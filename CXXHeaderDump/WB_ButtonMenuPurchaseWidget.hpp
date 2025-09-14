#ifndef UE4SS_SDK_WB_ButtonMenuPurchaseWidget_HPP
#define UE4SS_SDK_WB_ButtonMenuPurchaseWidget_HPP

class UWB_ButtonMenuPurchaseWidget_C : public USelectionButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0820 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x0828 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBackgroundGold_1;                              // 0x0830 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0838 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x0840 (size: 0x8)
    class UWB_LootBoxPriceWidget_C* WB_LootBoxPriceWidget;                            // 0x0848 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ButtonMenuPurchaseWidget_3(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonMenuPurchaseWidget_2(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonMenuPurchaseWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonMenuPurchaseWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    FString DecorateVehicleName(const FName& InVehicleName, ECarSuffixType InCarSuffixType);
    void UpdateVehicleUI(class UTimeShopVehicleItemModel* Vehicle Item Model);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void FocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void OnInitialized();
    void RefreshUI();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshHoldStateUI(bool bInIsHoldButton);
    void ExecuteUbergraph_WB_ButtonMenuPurchaseWidget(int32 EntryPoint);
}; // Size: 0x850

#endif
