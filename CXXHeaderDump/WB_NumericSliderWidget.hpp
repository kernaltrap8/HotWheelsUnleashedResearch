#ifndef UE4SS_SDK_WB_NumericSliderWidget_HPP
#define UE4SS_SDK_WB_NumericSliderWidget_HPP

class UWB_NumericSliderWidget_C : public UNumericSliderWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0390 (size: 0x8)
    class UWidgetAnimation* LockedUnfocusAnimation;                                   // 0x0398 (size: 0x8)
    class UWidgetAnimation* LockedFocusAnimation;                                     // 0x03A0 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x03A8 (size: 0x8)
    class UIgnitionTextBlock* ValueText;                                              // 0x03B0 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x03B8 (size: 0x8)
    class UWB_ProgressWidget_C* WB_ProgressWidget;                                    // 0x03C0 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_NumericSliderWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_NumericSliderWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetFamilyFont_value(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void SetFamilyFont_text(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void InitializeWidget();
    void UpdateUIPercentage(float NewPercentage);
    void UpdateUIText(const FText& Text);
    void ExecuteUbergraph_WB_NumericSliderWidget(int32 EntryPoint);
}; // Size: 0x3C8

#endif
