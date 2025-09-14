#ifndef UE4SS_SDK_WB_PlayerProfileStatsBoxWidget_HPP
#define UE4SS_SDK_WB_PlayerProfileStatsBoxWidget_HPP

class UWB_PlayerProfileStatsBoxWidget_C : public UIgnitionWidget
{
    class UWidgetAnimation* UpdateAnimation;                                          // 0x0288 (size: 0x8)
    class UWB_PlayerProfileStatWidget_C* Stat1;                                       // 0x0290 (size: 0x8)
    class UWB_PlayerProfileStatWidget_C* Stat2;                                       // 0x0298 (size: 0x8)
    class UWB_PlayerProfileStatWidget_C* Stat3;                                       // 0x02A0 (size: 0x8)
    class UWB_PlayerProfileStatWidget_C* Stat4;                                       // 0x02A8 (size: 0x8)
    class UWB_PlayerProfileStatWidget_C* Stat5;                                       // 0x02B0 (size: 0x8)
    class UWB_PlayerProfileCareerCompletionWidget_C* WB_PlayerProfileCareerCompletionWidget; // 0x02B8 (size: 0x8)
    bool bShowUGCStats;                                                               // 0x02C0 (size: 0x1)

    void UpdateGeneralStats(FProfileStatisticsServiceStruct InStats);
    void UpdateCareerStats(FProfileStatisticsServiceStruct InStats, float InPercentage, int32 InTotalValue, int32 InCurrentValue);
}; // Size: 0x2C1

#endif
