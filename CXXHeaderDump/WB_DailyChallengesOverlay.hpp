#ifndef UE4SS_SDK_WB_DailyChallengesOverlay_HPP
#define UE4SS_SDK_WB_DailyChallengesOverlay_HPP

class UWB_DailyChallengesOverlay_C : public URacingSeasonQuestsOverlay
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UWB_DailyChallengesWidget_C* WB_DailyChallengesWidget;                      // 0x02B0 (size: 0x8)

    void OnInitialized();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WB_DailyChallengesOverlay(int32 EntryPoint);
}; // Size: 0x2B8

#endif
