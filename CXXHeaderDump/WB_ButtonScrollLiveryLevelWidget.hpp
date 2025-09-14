#ifndef UE4SS_SDK_WB_ButtonScrollLiveryLevelWidget_HPP
#define UE4SS_SDK_WB_ButtonScrollLiveryLevelWidget_HPP

class UWB_ButtonScrollLiveryLevelWidget_C : public ULayerButtonScroll
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0948 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x0950 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0958 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0960 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x0968 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ButtonScrollLiveryLevelWidget_3(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonScrollLiveryLevelWidget_2(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonScrollLiveryLevelWidget_1(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonScrollLiveryLevelWidget_0(class UIgnitionTextBlock* ButtonText);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedEvent(class UIgnitionTextBlock* ButtonText);
    void FocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void OnInitialized();
    void RefreshLockingStateUI_1(EButtonGraphicLockingState InLockingState);
    void ExecuteUbergraph_WB_ButtonScrollLiveryLevelWidget(int32 EntryPoint);
}; // Size: 0x970

#endif
