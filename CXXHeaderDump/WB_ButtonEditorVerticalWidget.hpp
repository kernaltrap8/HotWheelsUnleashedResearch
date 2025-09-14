#ifndef UE4SS_SDK_WB_ButtonEditorVerticalWidget_HPP
#define UE4SS_SDK_WB_ButtonEditorVerticalWidget_HPP

class UWB_ButtonEditorVerticalWidget_C : public UGameSpecificButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x07D8 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x07E0 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x07E8 (size: 0x8)
    class USpacer* SpacerRight;                                                       // 0x07F0 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x07F8 (size: 0x8)

    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void FocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void OnButtonClick(class UIgnitionButton* Button);
    void OnFocusReceivedEvent(bool WidgetInitialized);
    void ExecuteUbergraph_WB_ButtonEditorVerticalWidget(int32 EntryPoint);
}; // Size: 0x800

#endif
