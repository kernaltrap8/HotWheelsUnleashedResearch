#ifndef UE4SS_SDK_WB_LiveryContestButtonMenuWidget_HPP
#define UE4SS_SDK_WB_LiveryContestButtonMenuWidget_HPP

class UWB_LiveryContestButtonMenuWidget_C : public UContestButtonMenuWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0808 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x0810 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0818 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0820 (size: 0x8)
    class USpacer* SpacerRight;                                                       // 0x0828 (size: 0x8)
    class UWB_ContestTimerWidget_C* WB_ContestTimerWidget;                            // 0x0830 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x0838 (size: 0x8)
    class UWB_NewIconMenuAnimationWidget_C* WB_NewIconMenuAnimationWidget;            // 0x0840 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_LiveryContestButtonMenuWidget_3(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_LiveryContestButtonMenuWidget_2(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_LiveryContestButtonMenuWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_LiveryContestButtonMenuWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void FocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void RefreshHoldStateUI(bool bInIsHoldButton);
    void RefreshUI();
    void OnTimerTextChanged(const FText& InText);
    void ExecuteUbergraph_WB_LiveryContestButtonMenuWidget(int32 EntryPoint);
}; // Size: 0x848

#endif
