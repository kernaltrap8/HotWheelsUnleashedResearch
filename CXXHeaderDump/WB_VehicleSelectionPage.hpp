#ifndef UE4SS_SDK_WB_VehicleSelectionPage_HPP
#define UE4SS_SDK_WB_VehicleSelectionPage_HPP

class UWB_VehicleSelectionPage_C : public UCarSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0320 (size: 0x8)
    class UCanvasPanel* CanvasPanelCollection;                                        // 0x0328 (size: 0x8)
    class UCanvasPanel* CanvasPanelSlotNum;                                           // 0x0330 (size: 0x8)
    class UCanvasPanel* CanvasPanelVehiclePerformance;                                // 0x0338 (size: 0x8)
    class UImage* IconAcceleration;                                                   // 0x0340 (size: 0x8)
    class UImage* IconBrake;                                                          // 0x0348 (size: 0x8)
    class UImage* IconHandling;                                                       // 0x0350 (size: 0x8)
    class UImage* IconSpeed;                                                          // 0x0358 (size: 0x8)
    class UImage* ImgProd;                                                            // 0x0360 (size: 0x8)
    class UNavigationButtonSlot* Slot_Filters;                                        // 0x0368 (size: 0x8)
    class UIgnitionTextBlock* TextSlotMaxNumText;                                     // 0x0370 (size: 0x8)
    class UIgnitionTextBlock* TextSlotNumText;                                        // 0x0378 (size: 0x8)
    class UWB_CollectionWidget_C* WB_CollectionSellWidget;                            // 0x0380 (size: 0x8)
    class UWB_CollectionWidget_C* WB_CollectionStripWidget;                           // 0x0388 (size: 0x8)
    class UWB_CollectionWidget_C* WB_CollectionUpgradeWidget;                         // 0x0390 (size: 0x8)
    class UWB_DownloadableContentWidget_C* WB_DownloadableContentWidget;              // 0x0398 (size: 0x8)
    class UWB_GiftedVehicleWidget_C* WB_GiftedVehicleWidget;                          // 0x03A0 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarAcceleration;                 // 0x03A8 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarBrake;                        // 0x03B0 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarManeuverability;              // 0x03B8 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarSpeed;                        // 0x03C0 (size: 0x8)
    class UWB_VehicleInfoWidget_C* WB_VehicleInfoWidget;                              // 0x03C8 (size: 0x8)
    class UWB_VehiclePopupInfoWidget_C* WB_VehiclePopupInfoWidget;                    // 0x03D0 (size: 0x8)
    class UWB_VehicleProgressbarBoostWidget_C* WB_VehicleProgressbarBoostWidget;      // 0x03D8 (size: 0x8)
    class UWB_VoiceButtonNavLeftWidget_C* WB_VoiceButtonNavLeftWidget;                // 0x03E0 (size: 0x8)
    FLinearColor UpgradedIconColor;                                                   // 0x03E8 (size: 0x10)
    FLinearColor NormalIconColor;                                                     // 0x03F8 (size: 0x10)

    void SequenceEvent__ENTRYPOINTWB_VehicleSelectionPage_0(class UWB_ScrollListWidget_C* Target Widget);
    void RefreshVehicleImmunitiesInfoBox(class UVehicleSelectionItemModel* InVehicleSelectionItemModel);
    void RefreshGiftedVehicleWidget(class UVehicleSelectionItemModel* InVehicleSelectionItemModel);
    void SetupElementsCounter(bool bInShow, int32 InAllElementsCount, int32 InMaxElementsCount);
    void SetIconColorByUpgradeState(class UImage* InIcon, bool bUpgraded);
    void RefreshStatIcons(FUIVehicleStatistics CurrentStats, FUIVehicleStatistics UpgradedStats, bool bShowUpgrade);
    void RefreshVehicleStats(const FUIVehicleStatistics& CurrentStats, FUIVehicleStatistics UpgradedStats, bool bShowUpgrade);
    void DecorateVehicleName(const FName& InVehicleName, ECarSuffixType InCarSuffixName, FString& VehicleName);
    void RefreshPageOnSelectionChanged(class UVehicleSelectionItemModel* SelectedVehicleModel);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void Play nested animation(class UWB_ScrollListWidget_C* Target Widget);
    void SetupCollectionInfo();
    void OnUpgradeFailed();
    void SetupAllElementsCounter(bool bInShow, int32 InAllElementsCount, int32 InMaxElementsCount, const FText& AlternativeText);
    void ExecuteUbergraph_WB_VehicleSelectionPage(int32 EntryPoint);
}; // Size: 0x408

#endif
