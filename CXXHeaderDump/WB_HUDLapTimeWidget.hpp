#ifndef UE4SS_SDK_WB_HUDLapTimeWidget_HPP
#define UE4SS_SDK_WB_HUDLapTimeWidget_HPP

class UWB_HUDLapTimeWidget_C : public UHUDLapTimeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02B8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02C0 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDLapTimeWidget(int32 EntryPoint);
}; // Size: 0x2C8

#endif
