#ifndef UE4SS_SDK_WB_HUDCareerTimeAttackPage_HPP
#define UE4SS_SDK_WB_HUDCareerTimeAttackPage_HPP

class UWB_HUDCareerTimeAttackPage_C : public UHUDTimeAttackPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F8 (size: 0x8)
    class UImage* HUDMiniMap;                                                         // 0x0300 (size: 0x8)
    class UWB_HUDLapYourTimeWidget_C* WB_HUDLapYourTimeWidget;                        // 0x0308 (size: 0x8)
    class UWB_HUDLastLapWidget_C* WB_HUDLastLapWidget;                                // 0x0310 (size: 0x8)
    class UWB_WrongWayWidget_C* WB_WrongWayWidget;                                    // 0x0318 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDCareerTimeAttackPage(int32 EntryPoint);
}; // Size: 0x320

#endif
