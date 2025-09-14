#ifndef UE4SS_SDK_WB_TimeShopPage_HPP
#define UE4SS_SDK_WB_TimeShopPage_HPP

class UWB_TimeShopPage_C : public UTimeShopPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0338 (size: 0x8)
    class UWB_AlreadyOwnedWidget_C* WB_AlreadyOwnedWidget;                            // 0x0340 (size: 0x8)

    void RefreshAlreadyOwnedVehicleWidget(class UTimeShopVehicleItemModel* InTimeShopVehicleItemModel);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void ExecuteUbergraph_WB_TimeShopPage(int32 EntryPoint);
}; // Size: 0x348

#endif
