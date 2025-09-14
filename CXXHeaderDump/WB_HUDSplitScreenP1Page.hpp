#ifndef UE4SS_SDK_WB_HUDSplitScreenP1Page_HPP
#define UE4SS_SDK_WB_HUDSplitScreenP1Page_HPP

class UWB_HUDSplitScreenP1Page_C : public UHUDRacePage
{
    class UWB_HUDCountdownGOWidget_C* HUDCountdownGOWidget;                           // 0x02E8 (size: 0x8)
    class UWB_HUDLastLapWidget_C* WB_HUDLastLapWidget;                                // 0x02F0 (size: 0x8)
    class UWB_HUDSplitScreenPositionsP1Widget_C* WB_HUDPlayerPositionsWidget;         // 0x02F8 (size: 0x8)
    class UWB_WrongWayWidget_C* WB_WrongWayWidget;                                    // 0x0300 (size: 0x8)

}; // Size: 0x308

#endif
