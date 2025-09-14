#ifndef UE4SS_SDK_WB_InvalidIntentOverlay_HPP
#define UE4SS_SDK_WB_InvalidIntentOverlay_HPP

class UWB_InvalidIntentOverlay_C : public UInstallationOverlayWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02B0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02B8 (size: 0x8)
    class UImage* BkgColor;                                                           // 0x02C0 (size: 0x8)
    class UIgnitionTextBlock* Text;                                                   // 0x02C8 (size: 0x8)
    FString ShortGameNameArgument;                                                    // 0x02D0 (size: 0x10)
    FString GameTitleLocalizedId;                                                     // 0x02E0 (size: 0x10)
    FString GameNameArgument;                                                         // 0x02F0 (size: 0x10)
    float TimeBeforeExit;                                                             // 0x0300 (size: 0x4)

    void RefreshUI();
    void ExecuteUbergraph_WB_InvalidIntentOverlay(int32 EntryPoint);
}; // Size: 0x304

#endif
