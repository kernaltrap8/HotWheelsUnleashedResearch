#ifndef UE4SS_SDK_WB_PlayerCreditsWidget_HPP
#define UE4SS_SDK_WB_PlayerCreditsWidget_HPP

class UWB_PlayerCreditsWidget_C : public UIgnitionWidget
{
    class UImage* IconCoins;                                                          // 0x0288 (size: 0x8)
    class UImage* IconGears;                                                          // 0x0290 (size: 0x8)
    class UWB_IntegerTextCounterWidget_C* TextCreditsNum;                             // 0x0298 (size: 0x8)
    class UWB_IntegerTextCounterWidget_C* TextGearsNum;                               // 0x02A0 (size: 0x8)

    void SetGearsVisibility(bool bShowGears);
    void SetCoinsVisibility(bool bShowCoins);
    void UpdateUI(bool bShowCoins, bool bShowGears, int32 InPrevCoins, int32 InTotalCoins, int32 InPrevGears, int32 InTotalGears);
}; // Size: 0x2A8

#endif
