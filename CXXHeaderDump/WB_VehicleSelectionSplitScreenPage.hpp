#ifndef UE4SS_SDK_WB_VehicleSelectionSplitScreenPage_HPP
#define UE4SS_SDK_WB_VehicleSelectionSplitScreenPage_HPP

class UWB_VehicleSelectionSplitScreenPage_C : public USplitScreenCarSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0318 (size: 0x8)
    class UCanvasPanel* CanvasPanelLiverySelection;                                   // 0x0320 (size: 0x8)
    class UCanvasPanel* CanvasPanelVehiclePerformance;                                // 0x0328 (size: 0x8)
    class UHorizontalBox* HorizontalBoxVictories;                                     // 0x0330 (size: 0x8)
    class UImage* ImgCup;                                                             // 0x0338 (size: 0x8)
    class UImage* ImgProd;                                                            // 0x0340 (size: 0x8)
    class UNavigationButtonSlot* Slot_Filters;                                        // 0x0348 (size: 0x8)
    class UWB_CalendarWidget_C* WB_CalendarWidget;                                    // 0x0350 (size: 0x8)
    class UWB_DownloadableContentWidget_C* WB_DownloadableContentWidget;              // 0x0358 (size: 0x8)
    class UWB_GiftedVehicleWidget_C* WB_GiftedVehicleWidget;                          // 0x0360 (size: 0x8)
    class UWB_LikeWidget_C* WB_LikeWidget;                                            // 0x0368 (size: 0x8)
    class UWB_PlayerProfileWidget_C* WB_PlayerProfileWidget;                          // 0x0370 (size: 0x8)
    class UWB_PlayerWinsNumWidget_C* WB_PlayerWinsNumWidget;                          // 0x0378 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarAcceleration;                 // 0x0380 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarBrake;                        // 0x0388 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarManeuverability;              // 0x0390 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarSpeed;                        // 0x0398 (size: 0x8)
    class UWB_UGCTagGroupWidget_C* WB_TrackTagGroupWidget;                            // 0x03A0 (size: 0x8)
    class UWB_VehicleInfoWidget_C* WB_VehicleInfoWidget;                              // 0x03A8 (size: 0x8)
    class UWB_VehiclePopupInfoWidget_C* WB_VehiclePopupInfoWidget;                    // 0x03B0 (size: 0x8)
    class UWB_VehicleProgressbarBoostWidget_C* WB_VehicleProgressbarBoostWidget;      // 0x03B8 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_VehicleSelectionSplitScreenPage_0(class UWB_ScrollListWidget_C* Target Widget);
    void RefreshVehicleImmunitiesInfoBox(class UVehicleSelectionItemModel* InVehicleSelectionItemModel);
    void RefreshGiftedVehicleWidget(class UVehicleSelectionItemModel* InVehicleSelectionItemModel);
    void DecorateVehicleName(const FName& InVehicleName, ECarSuffixType InCarSuffix, FString& VehicleName);
    void SetupVictoryCounter();
    void RefreshPageOnSelectionChanged(class UVehicleSelectionItemModel* SelectedVehicleModel);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void Play nested animation(class UWB_ScrollListWidget_C* Target Widget);
    void Construct();
    void ExecuteUbergraph_WB_VehicleSelectionSplitScreenPage(int32 EntryPoint);
}; // Size: 0x3C0

#endif
