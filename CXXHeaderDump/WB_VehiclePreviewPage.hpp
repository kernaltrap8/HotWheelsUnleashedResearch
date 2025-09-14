#ifndef UE4SS_SDK_WB_VehiclePreviewPage_HPP
#define UE4SS_SDK_WB_VehiclePreviewPage_HPP

class UWB_VehiclePreviewPage_C : public USimplePreviewPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02E0 (size: 0x8)
    class UCanvasPanel* CanvasPanelVehiclePerformance;                                // 0x02E8 (size: 0x8)
    class UImage* ImgProd;                                                            // 0x02F0 (size: 0x8)
    class UWB_AlreadyOwnedWidget_C* WB_AlreadyOwnedWidget;                            // 0x02F8 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarAcceleration;                 // 0x0300 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarBrake;                        // 0x0308 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarManeuverability;              // 0x0310 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarSpeed;                        // 0x0318 (size: 0x8)
    class UWB_VehicleInfoWidget_C* WB_VehicleInfoWidget;                              // 0x0320 (size: 0x8)
    class UWB_VehicleProgressbarBoostWidget_C* WB_VehicleProgressbarBoostWidget;      // 0x0328 (size: 0x8)

    void RefreshVehicleOwnedWidget(class UVehicleSelectionItemModel* InVehicleSelectionItemModel);
    FString DecorateVehicleName(const FName& Key, ECarSuffixType InCarSuffixType);
    void RefreshPageOnSelectionChanged(class UVehicleSelectionItemModel* SelectedVehicleModel);
    void OnItemModelSelected(const class UItemModel* InModel);
    void ExecuteUbergraph_WB_VehiclePreviewPage(int32 EntryPoint);
}; // Size: 0x330

#endif
