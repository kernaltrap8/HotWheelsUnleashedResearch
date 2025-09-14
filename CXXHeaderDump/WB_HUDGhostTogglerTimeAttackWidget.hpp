#ifndef UE4SS_SDK_WB_HUDGhostTogglerTimeAttackWidget_HPP
#define UE4SS_SDK_WB_HUDGhostTogglerTimeAttackWidget_HPP

class UWB_HUDGhostTogglerTimeAttackWidget_C : public UHUDGhostVisibilitySwitchWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02B0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02B8 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDGhostTogglerTimeAttackWidget(int32 EntryPoint);
}; // Size: 0x2C0

#endif
