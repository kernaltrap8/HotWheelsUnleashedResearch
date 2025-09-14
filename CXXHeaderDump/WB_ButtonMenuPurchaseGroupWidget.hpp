#ifndef UE4SS_SDK_WB_ButtonMenuPurchaseGroupWidget_HPP
#define UE4SS_SDK_WB_ButtonMenuPurchaseGroupWidget_HPP

class UWB_ButtonMenuPurchaseGroupWidget_C : public UNumericSelectionButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0840 (size: 0x8)
    class UIgnitionTextBlock* BlindBoxAmountText;                                     // 0x0848 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x0850 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0858 (size: 0x8)
    class UWB_LootBoxPriceWidget_C* LootBoxPriceWidget;                               // 0x0860 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x0868 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ButtonMenuPurchaseGroupWidget_3(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonMenuPurchaseGroupWidget_2(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonMenuPurchaseGroupWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonMenuPurchaseGroupWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void PlayImpossibleAnimation();
    void SetTotalPrice(int32 InPrice);
    void SetBoxNum(int32 InNum);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void FocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void OnInitialized();
    void RefreshUI();
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnHoldProgressChanged(float InPercentageValue);
    void OnHoldCleared();
    void OnHoldStarted();
    void OnHoldAccepted();
    void RefreshHoldStateUI(bool bInIsHoldButton);
    void ExecuteUbergraph_WB_ButtonMenuPurchaseGroupWidget(int32 EntryPoint);
}; // Size: 0x870

#endif
