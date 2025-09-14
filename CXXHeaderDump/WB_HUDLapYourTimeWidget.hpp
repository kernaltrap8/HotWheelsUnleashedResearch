#ifndef UE4SS_SDK_WB_HUDLapYourTimeWidget_HPP
#define UE4SS_SDK_WB_HUDLapYourTimeWidget_HPP

class UWB_HUDLapYourTimeWidget_C : public UHUDLastLapTimeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02D0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02D8 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDLapYourTimeWidget(int32 EntryPoint);
}; // Size: 0x2E0

#endif
