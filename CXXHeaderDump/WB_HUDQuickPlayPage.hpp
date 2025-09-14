#ifndef UE4SS_SDK_WB_HUDQuickPlayPage_HPP
#define UE4SS_SDK_WB_HUDQuickPlayPage_HPP

class UWB_HUDQuickPlayPage_C : public UHUDRacePage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UImage* HUDMiniMap;                                                         // 0x02F0 (size: 0x8)
    class UWB_HUDLastLapWidget_C* WB_HUDLastLapWidget;                                // 0x02F8 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDQuickPlayPage(int32 EntryPoint);
}; // Size: 0x300

#endif
