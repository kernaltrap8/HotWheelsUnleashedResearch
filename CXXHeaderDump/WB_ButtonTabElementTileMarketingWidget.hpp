#ifndef UE4SS_SDK_WB_ButtonTabElementTileMarketingWidget_HPP
#define UE4SS_SDK_WB_ButtonTabElementTileMarketingWidget_HPP

class UWB_ButtonTabElementTileMarketingWidget_C : public UTabButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0818 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0820 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ButtonTabElementTileMarketingWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonTabElementTileMarketingWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void ExecuteUbergraph_WB_ButtonTabElementTileMarketingWidget(int32 EntryPoint);
}; // Size: 0x828

#endif
