#ifndef UE4SS_SDK_WB_WelcomeWidget_HPP
#define UE4SS_SDK_WB_WelcomeWidget_HPP

class UWB_WelcomeWidget_C : public UWelcomeXboxOverlayWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02C8 (size: 0x8)
    class UIgnitionTextBlock* TextGamertag;                                           // 0x02D0 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_WelcomeWidget(int32 EntryPoint);
}; // Size: 0x2D8

#endif
