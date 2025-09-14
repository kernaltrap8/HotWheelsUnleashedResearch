#ifndef UE4SS_SDK_WB_ButtonSliderWidget_HPP
#define UE4SS_SDK_WB_ButtonSliderWidget_HPP

class UWB_ButtonSliderWidget_C : public UOptionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0408 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x0410 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0418 (size: 0x8)
    class USpacer* SpacerRight;                                                       // 0x0420 (size: 0x8)
    class UIgnitionTextBlock* ValueText;                                              // 0x0428 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x0430 (size: 0x8)
    class UWB_ProgressWidget_C* WB_ProgressWidget;                                    // 0x0438 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ButtonSliderWidget_3(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonSliderWidget_2(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonSliderWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonSliderWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetFamilyFont_value(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void SetFamilyFont_text(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void InitializeWidget();
    void InitConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void ExecuteUbergraph_WB_ButtonSliderWidget(int32 EntryPoint);
}; // Size: 0x440

#endif
