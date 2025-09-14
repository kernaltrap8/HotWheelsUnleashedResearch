#ifndef UE4SS_SDK_WB_HUDTimeAttackPage_HPP
#define UE4SS_SDK_WB_HUDTimeAttackPage_HPP

class UWB_HUDTimeAttackPage_C : public UHUDTimeAttackPage
{
    class UImage* HUDMiniMap;                                                         // 0x02F8 (size: 0x8)
    class UWB_HUDLapYourTimeWidget_C* WB_HUDLapYourTimeWidget;                        // 0x0300 (size: 0x8)
    class UWB_HUDLastLapWidget_C* WB_HUDLastLapWidget;                                // 0x0308 (size: 0x8)
    class UWB_WrongWayWidget_C* WB_WrongWayWidget;                                    // 0x0310 (size: 0x8)

}; // Size: 0x318

#endif
