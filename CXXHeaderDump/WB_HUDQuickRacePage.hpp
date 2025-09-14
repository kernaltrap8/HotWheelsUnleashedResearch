#ifndef UE4SS_SDK_WB_HUDQuickRacePage_HPP
#define UE4SS_SDK_WB_HUDQuickRacePage_HPP

class UWB_HUDQuickRacePage_C : public UHUDRacePage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWB_HUDCountdownGOWidget_C* HUDCountdownGOWidget;                           // 0x02F0 (size: 0x8)
    class UImage* HUDMiniMap;                                                         // 0x02F8 (size: 0x8)
    class UWB_HUDLastLapWidget_C* WB_HUDLastLapWidget;                                // 0x0300 (size: 0x8)
    class UWB_HUDRaceLeaderboardWidget_C* WB_HUDRaceLeaderboardWidget;                // 0x0308 (size: 0x8)
    class UWB_WrongWayWidget_C* WB_WrongWayWidget;                                    // 0x0310 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDQuickRacePage(int32 EntryPoint);
}; // Size: 0x318

#endif
