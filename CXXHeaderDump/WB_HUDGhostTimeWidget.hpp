#ifndef UE4SS_SDK_WB_HUDGhostTimeWidget_HPP
#define UE4SS_SDK_WB_HUDGhostTimeWidget_HPP

class UWB_HUDGhostTimeWidget_C : public UHUDGhostBestTimeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02A8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02B0 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDGhostTimeWidget(int32 EntryPoint);
}; // Size: 0x2B8

#endif
