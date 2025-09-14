#ifndef UE4SS_SDK_WB_ButtonStartWidget_HPP
#define UE4SS_SDK_WB_ButtonStartWidget_HPP

class UWB_ButtonStartWidget_C : public UGameSpecificButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class UWidgetAnimation* LoopAnim;                                                 // 0x07D8 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x07E0 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x07E8 (size: 0x8)

    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void FocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void OnInitialized();
    void ExecuteUbergraph_WB_ButtonStartWidget(int32 EntryPoint);
}; // Size: 0x7F0

#endif
