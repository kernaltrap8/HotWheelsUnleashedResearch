#ifndef UE4SS_SDK_WB_DailyChallengesInfoWidget_HPP
#define UE4SS_SDK_WB_DailyChallengesInfoWidget_HPP

class UWB_DailyChallengesInfoWidget_C : public URacingSeasonQuestWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0290 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0298 (size: 0x8)
    class UImage* CheckBoxFlagged;                                                    // 0x02A0 (size: 0x8)
    class UImage* ProgressBar;                                                        // 0x02A8 (size: 0x8)
    class UIgnitionTextBlock* TextChallengesDescription;                              // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* TextChallengesDescriptionXP;                            // 0x02B8 (size: 0x8)

    void FormatQuestText(FName QuestName, int32 ProgressParam, FText& Result);
    void Construct();
    void InitWidget(FRacingSeasonQuestData InRacingSeasonQuestData);
    void ExecuteUbergraph_WB_DailyChallengesInfoWidget(int32 EntryPoint);
}; // Size: 0x2C0

#endif
