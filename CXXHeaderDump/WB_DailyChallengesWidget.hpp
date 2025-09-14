#ifndef UE4SS_SDK_WB_DailyChallengesWidget_HPP
#define UE4SS_SDK_WB_DailyChallengesWidget_HPP

class UWB_DailyChallengesWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0290 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0298 (size: 0x8)
    class UCanvasPanel* CanvasPanelTimeRemaining;                                     // 0x02A0 (size: 0x8)
    class UWB_DailyChallengesInfoWidget_C* EasyQuest;                                 // 0x02A8 (size: 0x8)
    class UWB_DailyChallengesInfoWidget_C* HardQuest;                                 // 0x02B0 (size: 0x8)
    class UWB_DailyChallengesInfoWidget_C* MediumQuest;                               // 0x02B8 (size: 0x8)
    class UIgnitionTextBlock* TextQuestTimer;                                         // 0x02C0 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_DailyChallengesWidget(int32 EntryPoint);
}; // Size: 0x2C8

#endif
