#ifndef UE4SS_SDK_WB_ButtonTabVerticalWidget_HPP
#define UE4SS_SDK_WB_ButtonTabVerticalWidget_HPP

class UWB_ButtonTabVerticalWidget_C : public UTabButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0818 (size: 0x8)
    class UWidgetAnimation* ExitFastAnimation;                                        // 0x0820 (size: 0x8)
    class UWidgetAnimation* EnterFastAnimation;                                       // 0x0828 (size: 0x8)
    class UWidgetAnimation* EnterSlowAnimation;                                       // 0x0830 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x0838 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0840 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0848 (size: 0x8)
    class USpacer* SpacerRight;                                                       // 0x0850 (size: 0x8)
    class UWB_GlowBkgButtonSmallWidget_C* WB_GlowBkgButtonSmallWidget;                // 0x0858 (size: 0x8)
    class UWB_NewIconMenuAnimationWidget_C* WB_NewIconMenuAnimationWidget;            // 0x0860 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ButtonTabVerticalWidget_1(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonTabVerticalWidget_0(class UIgnitionTextBlock* ButtonText);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedEvent(class UIgnitionTextBlock* ButtonText);
    void FocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void OnButtonFocusReceive(class UIgnitionButton* Button);
    void ExecuteUbergraph_WB_ButtonTabVerticalWidget(int32 EntryPoint);
}; // Size: 0x868

#endif
