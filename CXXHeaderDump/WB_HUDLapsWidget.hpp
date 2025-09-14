#ifndef UE4SS_SDK_WB_HUDLapsWidget_HPP
#define UE4SS_SDK_WB_HUDLapsWidget_HPP

class UWB_HUDLapsWidget_C : public UHUDLapWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02D8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02E0 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDLapsWidget(int32 EntryPoint);
}; // Size: 0x2E8

#endif
