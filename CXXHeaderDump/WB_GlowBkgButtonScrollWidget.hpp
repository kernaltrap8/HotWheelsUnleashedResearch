#ifndef UE4SS_SDK_WB_GlowBkgButtonScrollWidget_HPP
#define UE4SS_SDK_WB_GlowBkgButtonScrollWidget_HPP

class UWB_GlowBkgButtonScrollWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* BlinkingAnimation;                                        // 0x0290 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_GlowBkgButtonScrollWidget(int32 EntryPoint);
}; // Size: 0x298

#endif
