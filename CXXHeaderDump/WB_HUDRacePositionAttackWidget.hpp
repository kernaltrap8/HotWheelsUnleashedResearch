#ifndef UE4SS_SDK_WB_HUDRacePositionAttackWidget_HPP
#define UE4SS_SDK_WB_HUDRacePositionAttackWidget_HPP

class UWB_HUDRacePositionAttackWidget_C : public UHUDGhostDetailsWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02B0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02B8 (size: 0x8)
    class UIgnitionAutomaticScrollBox* AutomaticScrollBox;                            // 0x02C0 (size: 0x8)
    class UDynamicImage* DynamicImage_64;                                             // 0x02C8 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDRacePositionAttackWidget(int32 EntryPoint);
}; // Size: 0x2D0

#endif
