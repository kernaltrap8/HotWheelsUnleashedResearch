#ifndef UE4SS_SDK_WB_BlindBoxPage_HPP
#define UE4SS_SDK_WB_BlindBoxPage_HPP

class UWB_BlindBoxPage_C : public UBlindBoxPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0358 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_BlindBoxPage_1(class UWB_ButtonMenuPurchaseGroupWidget_C* PurchaseBoxButton);
    void SequenceEvent__ENTRYPOINTWB_BlindBoxPage_0(class UWB_ButtonMenuOpenLootboxWidget_C* OpenBoxButton);
    void OpenBoxButton_Event_0(class UWB_ButtonMenuOpenLootboxWidget_C* OpenBoxButton);
    void PurchaseBoxButton_Event_0(class UWB_ButtonMenuPurchaseGroupWidget_C* PurchaseBoxButton);
    void OnTotalPriceChanged(int32 TotalPrice);
    void OnInnerOwnedTextChanged(const FText& localizedText);
    void OnPurchaseFailed();
    void ExecuteUbergraph_WB_BlindBoxPage(int32 EntryPoint);
}; // Size: 0x360

#endif
