#ifndef UE4SS_SDK_WB_ButtonControl_HPP
#define UE4SS_SDK_WB_ButtonControl_HPP

class UWB_ButtonControl_C : public UGameSpecificButtonControllerLogic
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0770 (size: 0x8)
    class UWidgetAnimation* AssignKeyAnimation;                                       // 0x0778 (size: 0x8)
    class UImage* ControlIcon;                                                        // 0x0780 (size: 0x8)
    class UIgnitionTextBlock* ControlNameText;                                        // 0x0788 (size: 0x8)
    class UIgnitionTextBlock* ControlValueText;                                       // 0x0790 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0798 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x07A0 (size: 0x8)
    class USpacer* SpacerRight;                                                       // 0x07A8 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x07B0 (size: 0x8)
    FUIOptionConfiguration OptionConfig;                                              // 0x07B8 (size: 0x70)

    void SequenceEvent__ENTRYPOINTWB_ButtonControl_3(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonControl_2(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonControl_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonControl_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetFamilyFont_text(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void SetFamilyFont_value(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    class UImage* GetIcon();
    bool SetIgnitionInput(const FIgnitionInput& Input);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void OnInitialized();
    void UpdateIcon();
    void UpdateText();
    void OnBeginAssignKey();
    void OnEndAssignKey();
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void ExecuteUbergraph_WB_ButtonControl(int32 EntryPoint);
}; // Size: 0x828

#endif
