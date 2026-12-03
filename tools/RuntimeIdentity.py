"""Separate the compiled APO ABI/build identity from runtime package contents.
No device/COM activation. Existing native broker identity checks remain intact.
"""
from pathlib import Path
import configparser,ctypes as C,hashlib,json
def content_identity(files):
    return hashlib.sha256(('nabu-runtime-content-v1\n'+''.join(name+' '+files[name]+'\n' for name in sorted(files))).encode()).hexdigest()
def verify(root,manifest_sha):
    root=Path(root);raw=(root/'Manifest.json').read_bytes()
    assert hashlib.sha256(raw).hexdigest()==manifest_sha,'Manifest identity changed'
    m=json.loads(raw)
    for name,sha in m['Files'].items():
        file=(root/name).resolve();assert file.is_relative_to(root.resolve()),'Manifest path escaped runtime'
        assert hashlib.sha256(file.read_bytes()).hexdigest()==sha,'Content mismatch: '+name
    cfg=configparser.ConfigParser();cfg.read(root/'Runtime.ini')
    assert cfg['Runtime']['SourceFingerprint']==m['SourceFingerprint'],'INI/native manifest identity mismatch'
    assert m['RuntimeContentFingerprint']==content_identity(m['Files']),'Package content identity mismatch'
    lib=C.WinDLL(str(root/'NabuDolbyBridge.dll'));lib.NabuApoBuildFingerprint.restype=C.c_wchar_p
    assert lib.NabuApoBuildFingerprint()==m['SourceFingerprint'],'Runtime does not match compiled APO identity'
    return dict(ManifestSha256=manifest_sha,NativeIdentity=m['SourceFingerprint'],RuntimeContentFingerprint=m['RuntimeContentFingerprint'],Files=len(m['Files']))
