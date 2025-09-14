#ifndef UE4SS_SDK_WB_GlowBkgButtonWidget_HPP
#define UE4SS_SDK_WB_GlowBkgButtonWidget_HPP

class UWB_GlowBkgButtonWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* BlinkingAnimation;                                        // 0x0290 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_GlowBkgButtonWidget(int32 EntryPoint);
}; // Size: 0x298

#endif
