#ifndef UE4SS_SDK_WB_ButtonSwitchControllerWidget_HPP
#define UE4SS_SDK_WB_ButtonSwitchControllerWidget_HPP

class UWB_ButtonSwitchControllerWidget_C : public UGameSpecificToggleSwitchView
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03A0 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x03A8 (size: 0x8)
    class UWB_ButtonArrowWidget_C* DecrementButton;                                   // 0x03B0 (size: 0x8)
    class UWB_ButtonArrowWidget_C* IncrementButton;                                   // 0x03B8 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x03C0 (size: 0x8)
    class USpacer* SpacerRight;                                                       // 0x03C8 (size: 0x8)
    class UIgnitionTextBlock* ValueText;                                              // 0x03D0 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x03D8 (size: 0x8)
    FUIOptionConfiguration OptionConfig;                                              // 0x03E0 (size: 0x70)

    void SequenceEvent__ENTRYPOINTWB_ButtonSwitchControllerWidget_3(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonSwitchControllerWidget_2(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonSwitchControllerWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonSwitchControllerWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetFamilyFont_text(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void SetFamilyFont_value(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void GetScrollListAtomicItems(class UIgnitionButtonUserWidget*& InPreviousButton, class UIgnitionButtonUserWidget*& InNextButton);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void SetLabelName(const FName& InLabelName);
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void ExecuteUbergraph_WB_ButtonSwitchControllerWidget(int32 EntryPoint);
}; // Size: 0x450

#endif
