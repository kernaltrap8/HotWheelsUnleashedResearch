#ifndef UE4SS_SDK_WB_HUDBestTimeWidget_HPP
#define UE4SS_SDK_WB_HUDBestTimeWidget_HPP

class UWB_HUDBestTimeWidget_C : public UHUDLapTimeBestWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02C8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02D0 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDBestTimeWidget(int32 EntryPoint);
}; // Size: 0x2D8

#endif
