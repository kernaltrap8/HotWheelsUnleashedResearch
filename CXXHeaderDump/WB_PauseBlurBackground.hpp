#ifndef UE4SS_SDK_WB_PauseBlurBackground_HPP
#define UE4SS_SDK_WB_PauseBlurBackground_HPP

class UWB_PauseBlurBackground_C : public UIgnitionBackground
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0290 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_PauseBlurBackground(int32 EntryPoint);
}; // Size: 0x298

#endif
