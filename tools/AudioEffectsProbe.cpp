// Supported Windows API owns graph and effect-array lifetime. No proprietary GET.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <mmdeviceapi.h>
#include <audioclient.h>
#include <iostream>
template<class T> class ComPtr{
    T* pointer=nullptr;
public:
    ~ComPtr(){if(pointer)pointer->Release();}
    T** put(){return &pointer;}T* operator->()const{return pointer;}
};
template<class T> class TaskMem{
public:
    T* pointer=nullptr;~TaskMem(){if(pointer)CoTaskMemFree(pointer);}
};
static unsigned long code(HRESULT value){return static_cast<unsigned long>(value);}
int main(){
    HRESULT hr=CoInitializeEx(nullptr,COINIT_MULTITHREADED);if(FAILED(hr))return 1;
    {
        ComPtr<IMMDeviceEnumerator> enumerator;ComPtr<IMMDevice> device;
        ComPtr<IAudioClient> client;ComPtr<IAudioEffectsManager> effects;TaskMem<WAVEFORMATEX> format;
        hr=CoCreateInstance(__uuidof(MMDeviceEnumerator),nullptr,CLSCTX_ALL,IID_PPV_ARGS(enumerator.put()));
        if(SUCCEEDED(hr))hr=enumerator->GetDefaultAudioEndpoint(eRender,eConsole,device.put());
        if(SUCCEEDED(hr))hr=device->Activate(__uuidof(IAudioClient),CLSCTX_ALL,nullptr,reinterpret_cast<void**>(client.put()));
        if(SUCCEEDED(hr))hr=client->GetMixFormat(&format.pointer);
        std::cout<<"{\"ActivateAndMixHr\":"<<code(hr)<<",\"StreamStarted\":false,\"RenderedFrames\":0}\n";
        if(SUCCEEDED(hr)){
            std::cout<<"{\"Channels\":"<<format.pointer->nChannels<<",\"Rate\":"<<format.pointer->nSamplesPerSec<<",\"ContainerBits\":"<<format.pointer->wBitsPerSample<<"}\n";
            hr=client->Initialize(AUDCLNT_SHAREMODE_SHARED,0,1000000,0,format.pointer,nullptr);
            std::cout<<"{\"InitializeHr\":"<<code(hr)<<",\"StreamStarted\":false}\n";
            if(SUCCEEDED(hr)){
                hr=client->GetService(__uuidof(IAudioEffectsManager),reinterpret_cast<void**>(effects.put()));
                std::cout<<"{\"EffectsManagerHr\":"<<code(hr)<<"}\n";
                if(SUCCEEDED(hr)){
                    TaskMem<AUDIO_EFFECT> list;UINT32 count=0;hr=effects->GetAudioEffects(&list.pointer,&count);
                    std::cout<<"{\"GetEffectsHr\":"<<code(hr)<<",\"Count\":"<<count<<",\"Effects\":[";
                    if(SUCCEEDED(hr)&&count<=128&&(!count||list.pointer))for(UINT32 i=0;i<count;++i){
                        wchar_t guid[40]{};char ascii[40]{};StringFromGUID2(list.pointer[i].id,guid,40);
                        WideCharToMultiByte(CP_UTF8,0,guid,-1,ascii,40,nullptr,nullptr);
                        if(i)std::cout<<',';
                        std::cout<<"{\"Id\":\""<<ascii<<"\",\"State\":"<<static_cast<int>(list.pointer[i].state)<<",\"CanSetState\":"<<(list.pointer[i].canSetState?"true":"false")<<'}';
                    }
                    std::cout<<"],\"SetStateCalled\":false}\n";
                }
            }
        }
    }
    CoUninitialize();std::cout<<"{\"ProbeCompleted\":true,\"StreamStarted\":false,\"RenderedFrames\":0,\"VendorDspRequests\":0,\"DspAck\":false}\n";
    return 0;
}
