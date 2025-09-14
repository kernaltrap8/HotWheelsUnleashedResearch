#ifndef UE4SS_SDK_WB_ButtonInputWidget_HPP
#define UE4SS_SDK_WB_ButtonInputWidget_HPP

class UWB_ButtonInputWidget_C : public UEditableTextOptionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x07D8 (size: 0x8)
    class UImage* EditTextBkg;                                                        // 0x07E0 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x07E8 (size: 0x8)
    class UEditableTextBox* TxtEditable;                                              // 0x07F0 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x07F8 (size: 0x8)
    FUIOptionConfiguration OptionConfig;                                              // 0x0800 (size: 0x70)

    void SequenceEvent__ENTRYPOINTWB_ButtonInputWidget_3(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonInputWidget_2(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonInputWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonInputWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void ButtonText_Event_0(class UIgnitionTextBlock* ButtonText, FSlateFontInfo InFontInfo);
    void OnInitialized();
    void OnTextEntryModeChange(bool IsInEditMode);
    void ExecuteUbergraph_WB_ButtonInputWidget(int32 EntryPoint);
}; // Size: 0x870

#endif
