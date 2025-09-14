#ifndef UE4SS_SDK_WB_CareerMapPage_HPP
#define UE4SS_SDK_WB_CareerMapPage_HPP

class UWB_CareerMapPage_C : public UCareerMapPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* Fade_Out;                                                 // 0x0378 (size: 0x8)
    class UWidgetAnimation* Fade_In;                                                  // 0x0380 (size: 0x8)
    class UImage* BkgProgressbarCareerProgression;                                    // 0x0388 (size: 0x8)
    class UCanvasPanel* Canvas_Panel_Full_OBJ;                                        // 0x0390 (size: 0x8)
    class UCanvasPanel* Canvas_Panel_Part_OBJ;                                        // 0x0398 (size: 0x8)
    class UCanvasPanel* CanvasPanelReward;                                            // 0x03A0 (size: 0x8)
    class UImage* Career_BkgGrandRace;                                                // 0x03A8 (size: 0x8)
    class UImage* Career_BkgGrandRaceUnconnected;                                     // 0x03B0 (size: 0x8)
    class UImage* Career_BkgReward;                                                   // 0x03B8 (size: 0x8)
    class UImage* Career_BkgRewardUnconnected;                                        // 0x03C0 (size: 0x8)
    class UImage* Career_BkgSecretRace_1;                                             // 0x03C8 (size: 0x8)
    class UImage* Career_BkgSecretRaceUnconnected;                                    // 0x03D0 (size: 0x8)
    class UImage* Career_BkgSingleRace;                                               // 0x03D8 (size: 0x8)
    class UImage* Career_BkgSingleRaceUnconnected;                                    // 0x03E0 (size: 0x8)
    class UImage* Career_BkgTimeAttackRace;                                           // 0x03E8 (size: 0x8)
    class UImage* Career_BkgTimeAttackRaceUnconnected;                                // 0x03F0 (size: 0x8)
    class UDynamicImage* CheckBoxFlagged1;                                            // 0x03F8 (size: 0x8)
    class UDynamicImage* CheckBoxFlagged2;                                            // 0x0400 (size: 0x8)
    class UImage* DLC17LOGO;                                                          // 0x0408 (size: 0x8)
    class UImage* DLC39LOGO;                                                          // 0x0410 (size: 0x8)
    class UImage* DLC54LOGO;                                                          // 0x0418 (size: 0x8)
    class UDynamicImage* EventTypeIcon;                                               // 0x0420 (size: 0x8)
    class UDynamicImage* EventTypeRewardIcon;                                         // 0x0428 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBosses;                                        // 0x0430 (size: 0x8)
    class UHorizontalBox* HorizontalBoxSecrets;                                       // 0x0438 (size: 0x8)
    class UIgnitionTextBlock* HWCR_INFO_REWARD_TITLE;                                 // 0x0440 (size: 0x8)
    class UCanvasPanel* NavBarVertical;                                               // 0x0448 (size: 0x8)
    class UIgnitionTextBlock* TextCareerCompletedTitle;                               // 0x0450 (size: 0x8)
    class UIgnitionTextBlock* TextCareerCompletedValue;                               // 0x0458 (size: 0x8)
    class UIgnitionTextBlock* TextEventName;                                          // 0x0460 (size: 0x8)
    class UIgnitionTextBlock* TextGrandRace;                                          // 0x0468 (size: 0x8)
    class UIgnitionTextBlock* TextGrandRaceValue;                                     // 0x0470 (size: 0x8)
    class UIgnitionTextBlock* TextObjective;                                          // 0x0478 (size: 0x8)
    class UIgnitionTextBlock* TextObjective2;                                         // 0x0480 (size: 0x8)
    class UIgnitionTextBlock* TextRaceTime;                                           // 0x0488 (size: 0x8)
    class UIgnitionTextBlock* TextRaceTimeValue;                                      // 0x0490 (size: 0x8)
    class UIgnitionTextBlock* TextRequirements;                                       // 0x0498 (size: 0x8)
    class UIgnitionTextBlock* TextSecretDescription;                                  // 0x04A0 (size: 0x8)
    class UIgnitionTextBlock* TextSecretsUncovered;                                   // 0x04A8 (size: 0x8)
    class UIgnitionTextBlock* TextSecretsUncoveredValue;                              // 0x04B0 (size: 0x8)
    class UIgnitionTextBlock* TextSingleRace;                                         // 0x04B8 (size: 0x8)
    class UIgnitionTextBlock* TextSingleRaceValue;                                    // 0x04C0 (size: 0x8)
    class UIgnitionTextBlock* TextTrackKey;                                           // 0x04C8 (size: 0x8)
    class UDynamicImage* TrackIcon;                                                   // 0x04D0 (size: 0x8)
    class UWB_CareerPreviewRewardWidget_C* WB_CareerPreviewRewardWidget;              // 0x04D8 (size: 0x8)
    class UWB_CareerPreviewRewardWidget_C* WB_CareerPreviewRewardWidget2;             // 0x04E0 (size: 0x8)
    class UWB_NavBarVerticalWidget_C* WB_NavBarVerticalWidget;                        // 0x04E8 (size: 0x8)
    class UWB_NewIconAnimationBigWidget_C* WB_NewIconAnimationBigWidget;              // 0x04F0 (size: 0x8)
    class UCareerPadItemModel* Item;                                                  // 0x04F8 (size: 0x8)
    int32 TotEvents;                                                                  // 0x0500 (size: 0x4)
    int32 CurrEvents;                                                                 // 0x0504 (size: 0x4)

    void RefreshReward();
    void ManageUnconnected(class UCareerPadItemModel* ItemModel);
    void ManageHidden(bool IsHidden);
    void Update from Model(class UCareerPadItemModel* CareerItemModel);
    void ShowPadDetailWidget(class UCareerPadItemModel* InFocusedItem);
    void ShowCareerProgressWidget(const FCareerProgressStruct& InProgressData, class UCareerPadItemModel* InFocusedItem);
    void LeftReleased(class UIgnitionButtonUserWidget* Button);
    void RightReleased(class UIgnitionButtonUserWidget* Button);
    void BindAndSetup();
    void FadeIn();
    void FadeOut();
    void ExecuteUbergraph_WB_CareerMapPage(int32 EntryPoint);
}; // Size: 0x508

#endif
