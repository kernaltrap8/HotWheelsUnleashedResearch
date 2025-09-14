#ifndef UE4SS_SDK_WB_ButtonSwitchWidget_HPP
#define UE4SS_SDK_WB_ButtonSwitchWidget_HPP

class UWB_ButtonSwitchWidget_C : public UOptionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0408 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x0410 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0418 (size: 0x8)
    class USpacer* SpacerRight;                                                       // 0x0420 (size: 0x8)
    class UIgnitionTextBlock* ValueText;                                              // 0x0428 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x0430 (size: 0x8)
    FUIOptionConfiguration OptionConfig;                                              // 0x0438 (size: 0x70)

    void SequenceEvent__ENTRYPOINTWB_ButtonSwitchWidget_3(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonSwitchWidget_2(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonSwitchWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonSwitchWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetFamilyFont_value(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void SetFamilyFont_text(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void InitConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void ExecuteUbergraph_WB_ButtonSwitchWidget(int32 EntryPoint);
}; // Size: 0x4A8

#endif
