#ifndef UE4SS_SDK_WB_LobbyHubPage_HPP
#define UE4SS_SDK_WB_LobbyHubPage_HPP

class UWB_LobbyHubPage_C : public ULobbyHubPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UCanvasPanel* CanvasPanelVehiclePerformance;                                // 0x02E0 (size: 0x8)
    class UImage* FavouriteIcon;                                                      // 0x02E8 (size: 0x8)
    class UImage* IconAcceleration;                                                   // 0x02F0 (size: 0x8)
    class UImage* IconBrake;                                                          // 0x02F8 (size: 0x8)
    class UImage* IconHandling;                                                       // 0x0300 (size: 0x8)
    class UImage* IconSpeed;                                                          // 0x0308 (size: 0x8)
    class UWB_DownloadableContentWidget_C* WB_DownloadableContentWidget;              // 0x0310 (size: 0x8)
    class UWB_GiftedVehicleWidget_C* WB_GiftedVehicleWidget_155;                      // 0x0318 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarAcceleration;                 // 0x0320 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarBrake;                        // 0x0328 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarManeuverability;              // 0x0330 (size: 0x8)
    class UWB_VehicleProgressbarWidget_C* WB_ProgressbarSpeed;                        // 0x0338 (size: 0x8)
    class UWB_VehicleInfoOnlineWidget_C* WB_VehicleInfoOnlineWidget;                  // 0x0340 (size: 0x8)
    class UWB_VehicleProgressbarBoostWidget_C* WB_VehicleProgressbarBoostWidget;      // 0x0348 (size: 0x8)
    bool bShowDLCName;                                                                // 0x0350 (size: 0x1)

    void SequenceEvent__ENTRYPOINTWB_LobbyHubPage_0(class UWB_ButtonListWidget_C* Target Widget);
    void RefreshDLCData(FVehicleModelUIData VehicleUIData, FName DLCId);
    void DecorateVehicleName(const FName& InVehicleName, ECarSuffixType InCarSuffixName, FString& VehicleName);
    void RefreshVehicleName(FVehicleModelUIData VehicleData);
    void SetIconColorByUpgradeState(class UImage* InIcon, bool bUpgraded);
    void RefreshStatIcons();
    void SetupVehicleInfo(const FUIVehicleStatistics& SelectedVehicleStats, const FName& VehicleDLC, const FRacingSeasonItemModelData& RacingSeasonStats, const FVehicleModelUIData& VehicleUIData);
    void Play nested animation(class UWB_ButtonListWidget_C* Target Widget);
    void ExecuteUbergraph_WB_LobbyHubPage(int32 EntryPoint);
}; // Size: 0x351

#endif
