#ifndef UE4SS_SDK_WB_ButtonTabWidget_HPP
#define UE4SS_SDK_WB_ButtonTabWidget_HPP

class UWB_ButtonTabWidget_C : public UTabButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0818 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x0820 (size: 0x8)
    class UIgnitionTextBlock* ButtonTextSizeBold;                                     // 0x0828 (size: 0x8)
    class UIgnitionTextBlock* ButtonTextSizeNormal;                                   // 0x0830 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0838 (size: 0x8)
    class UWB_NewIconMenuAnimationWidget_C* WB_NewIconMenuAnimationWidget;            // 0x0840 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ButtonTabWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonTabWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshUI();
    void ExecuteUbergraph_WB_ButtonTabWidget(int32 EntryPoint);
}; // Size: 0x848

#endif
