#ifndef UE4SS_SDK_WB_PlayerProfileStatsPage_HPP
#define UE4SS_SDK_WB_PlayerProfileStatsPage_HPP

class UWB_PlayerProfileStatsPage_C : public UPlayerProfileStatsPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0380 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0388 (size: 0x8)
    class UImage* FavouriteIcon;                                                      // 0x0390 (size: 0x8)
    class UIgnitionTextBlock* TxtHeader;                                              // 0x0398 (size: 0x8)
    class UWB_PlayerProfileStatsBoxWidget_C* WB_PlayerProfileStatsBox;                // 0x03A0 (size: 0x8)
    class UWB_VehicleInfoWidget_C* WB_VehicleInfoWidget;                              // 0x03A8 (size: 0x8)
    FName In Player Tag;                                                              // 0x03B0 (size: 0x8)
    FName In Background Name;                                                         // 0x03B8 (size: 0x8)
    FName In Profile Icon Name;                                                       // 0x03C0 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_PlayerProfileStatsPage_0(class UWB_ButtonListWidget_C* Target Widget);
    void DecorateVehicleName(const FName& InVehicleName, ECarSuffixType InCarSuffixType, FString& VehicleName);
    void Play nested animation(class UWB_ButtonListWidget_C* Target Widget);
    void Construct();
    void UpdateStatsUI(const EPlayerProfileStatType InStatType, const FProfileStatisticsServiceStruct& InStats, float CareerProgress, int32 TotalCareer, int32 CareerValue, FString PlayerName, const FName& InPlatformName, bool bShowUGCStats);
    void ExecuteUbergraph_WB_PlayerProfileStatsPage(int32 EntryPoint);
}; // Size: 0x3C8

#endif
