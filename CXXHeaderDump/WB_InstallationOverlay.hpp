#ifndef UE4SS_SDK_WB_InstallationOverlay_HPP
#define UE4SS_SDK_WB_InstallationOverlay_HPP

class UWB_InstallationOverlay_C : public UInstallationOverlayWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02B0 (size: 0x8)
    class UImage* BkgColorRight;                                                      // 0x02B8 (size: 0x8)
    class UImage* BkgColorTop;                                                        // 0x02C0 (size: 0x8)
    class UBorder* RightNotification;                                                 // 0x02C8 (size: 0x8)
    class UIgnitionTextBlock* TextRight;                                              // 0x02D0 (size: 0x8)
    class UIgnitionTextBlock* TextTop;                                                // 0x02D8 (size: 0x8)
    class UBorder* TopNotification;                                                   // 0x02E0 (size: 0x8)
    class UImage* WarningIconRight;                                                   // 0x02E8 (size: 0x8)
    class UImage* WarningIconTop;                                                     // 0x02F0 (size: 0x8)
    FString ShortGameNameArgument;                                                    // 0x02F8 (size: 0x10)
    FString GameTitleLocalizedId;                                                     // 0x0308 (size: 0x10)
    FString GameNameArgument;                                                         // 0x0318 (size: 0x10)
    FSlateColor WarningColor;                                                         // 0x0328 (size: 0x28)
    FSlateColor CompletedColor;                                                       // 0x0350 (size: 0x28)
    float OverlayDuration;                                                            // 0x0378 (size: 0x4)

    bool IsOverlayVisible();
    void SetWidgetState(bool bIsInstallationComplete);
    void Construct();
    void RefreshUI();
    void WidgetAnimationEvt_AutomaticEnterAnimation_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_ExitAnimation_K2Node_WidgetAnimationEvent_1();
    void ExecuteUbergraph_WB_InstallationOverlay(int32 EntryPoint);
}; // Size: 0x37C

#endif
