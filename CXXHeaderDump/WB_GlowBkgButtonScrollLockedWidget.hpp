#ifndef UE4SS_SDK_WB_GlowBkgButtonScrollLockedWidget_HPP
#define UE4SS_SDK_WB_GlowBkgButtonScrollLockedWidget_HPP

class UWB_GlowBkgButtonScrollLockedWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* BlinkingAnimation;                                        // 0x0290 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_GlowBkgButtonScrollLockedWidget(int32 EntryPoint);
}; // Size: 0x298

#endif
