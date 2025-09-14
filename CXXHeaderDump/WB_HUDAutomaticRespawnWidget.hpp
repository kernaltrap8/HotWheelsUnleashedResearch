#ifndef UE4SS_SDK_WB_HUDAutomaticRespawnWidget_HPP
#define UE4SS_SDK_WB_HUDAutomaticRespawnWidget_HPP

class UWB_HUDAutomaticRespawnWidget_C : public UHUDAutomaticRespawnWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02C8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02D0 (size: 0x8)
    class UIgnitionTextBlock* TextRespawn;                                            // 0x02D8 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDAutomaticRespawnWidget(int32 EntryPoint);
}; // Size: 0x2E0

#endif
