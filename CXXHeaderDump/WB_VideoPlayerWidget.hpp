#ifndef UE4SS_SDK_WB_VideoPlayerWidget_HPP
#define UE4SS_SDK_WB_VideoPlayerWidget_HPP

class UWB_VideoPlayerWidget_C : public UGamePlayCutsceneWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0350 (size: 0x8)
    class UImage* FadeImage;                                                          // 0x0358 (size: 0x8)
    class UImage* VideoImage;                                                         // 0x0360 (size: 0x8)

    void PreConstruct(bool IsDesignTime);
    void OnStopVideo();
    void ExecuteUbergraph_WB_VideoPlayerWidget(int32 EntryPoint);
}; // Size: 0x368

#endif
