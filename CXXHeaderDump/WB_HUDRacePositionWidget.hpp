#ifndef UE4SS_SDK_WB_HUDRacePositionWidget_HPP
#define UE4SS_SDK_WB_HUDRacePositionWidget_HPP

class UWB_HUDRacePositionWidget_C : public UHUDLeaderboardRowWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0338 (size: 0x8)
    class UWidgetAnimation* OvertakingPlayerAnimation;                                // 0x0340 (size: 0x8)
    class UWidgetAnimation* OvertakingDefaultAnimation;                               // 0x0348 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0350 (size: 0x8)
    class UDynamicImage* DynamicImage_64;                                             // 0x0358 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDRacePositionWidget(int32 EntryPoint);
}; // Size: 0x360

#endif
