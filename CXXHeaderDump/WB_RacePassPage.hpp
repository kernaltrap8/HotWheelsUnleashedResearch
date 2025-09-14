#ifndef UE4SS_SDK_WB_RacePassPage_HPP
#define UE4SS_SDK_WB_RacePassPage_HPP

class UWB_RacePassPage_C : public URaceSeasonPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0340 (size: 0x8)
    class UWidgetAnimation* LevelUpAnimation;                                         // 0x0348 (size: 0x8)
    class UCanvasPanel* CanvasPanelBuyButton;                                         // 0x0350 (size: 0x8)
    class UCanvasPanel* CanvasPanelProgressbarLevel;                                  // 0x0358 (size: 0x8)
    class UCanvasPanel* CanvasPanelTimeRemaining;                                     // 0x0360 (size: 0x8)
    class UImage* IconLighting;                                                       // 0x0368 (size: 0x8)
    class UHorizontalBox* NavbarHBox;                                                 // 0x0370 (size: 0x8)
    class UImage* ProgressBar;                                                        // 0x0378 (size: 0x8)
    class URetainerBox* RetainerBox;                                                  // 0x0380 (size: 0x8)
    class UImage* RewardImage;                                                        // 0x0388 (size: 0x8)
    class UIgnitionTextBlock* TextCurrentLevel;                                       // 0x0390 (size: 0x8)
    class UIgnitionTextBlock* TextDlcTimer;                                           // 0x0398 (size: 0x8)
    class UIgnitionTextBlock* TextEarnedXp;                                           // 0x03A0 (size: 0x8)
    class UIgnitionTextBlock* TextLevelNum;                                           // 0x03A8 (size: 0x8)
    class UIgnitionTextBlock* TextNextLevel;                                          // 0x03B0 (size: 0x8)
    class UIgnitionTextBlock* TextNextLevel_1;                                        // 0x03B8 (size: 0x8)
    class UIgnitionTextBlock* TextRewardName;                                         // 0x03C0 (size: 0x8)
    class UIgnitionTextBlock* TextRewardTitle;                                        // 0x03C8 (size: 0x8)
    class UIgnitionTextBlock* TextSeasonName;                                         // 0x03D0 (size: 0x8)
    class UIgnitionTextBlock* TextSeasonTimer;                                        // 0x03D8 (size: 0x8)
    class UIgnitionTextBlock* TextTimeRemaining;                                      // 0x03E0 (size: 0x8)
    class UWB_ButtonNavIconWidget_C* WB_ButtonNavIconLeft;                            // 0x03E8 (size: 0x8)
    class UWB_ButtonNavIconWidget_C* WB_ButtonNavIconRight;                           // 0x03F0 (size: 0x8)
    class UWB_ButtonNavLeftWidget_C* WB_ButtonNavLeftWidget;                          // 0x03F8 (size: 0x8)
    class UWB_DownloadableContentWidget_C* WB_DownloadableContentWidget;              // 0x0400 (size: 0x8)
    class UWB_GiftedVehicleWidget_C* WB_GiftedVehicleWidget;                          // 0x0408 (size: 0x8)
    int32 LevelIndex;                                                                 // 0x0410 (size: 0x4)
    TArray<int32> NextLevels;                                                         // 0x0418 (size: 0x10)
    int32 GainedExperience;                                                           // 0x0428 (size: 0x4)
    bool bResultModeActivated;                                                        // 0x042C (size: 0x1)
    float IncrementSpeed;                                                             // 0x0430 (size: 0x4)
    float CurrentValue;                                                               // 0x0434 (size: 0x4)
    float OnlineSkipTimeSeconds;                                                      // 0x0438 (size: 0x4)
    FString Action;                                                                   // 0x0440 (size: 0x10)
    FString Parameter;                                                                // 0x0450 (size: 0x10)

    void RefreshFreeRewardsUI(class URacingSeasonItemModel* InRacingSeasonItemModel);
    void RefreshExperienceUI();
    void HandleLevelUpAnimationFinished();
    void _StartLevelAnimation(F_StartLevelAnimationDelegate Delegate);
    void DecorateVehicleName(const FName& InVehicleName, ECarSuffixType InCarSuffixName, FString& VehicleName);
    void RefreshRacingSeasonReward(class URacingSeasonItemModel* InItem);
    void Play nested animation(class UWB_ButtonListWidget_C* Target Widget);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnRacingSeasonExpired();
    void ToggleDLCVisibility(bool IsVisible);
    void ActivateResultsMode(int32 InResultExperience, const TArray<int32>& InNextLevels);
    void LevelAnimationFinished();
    void OnlineAutoSkipLogic(float SkipTimeSecs);
    void SkipProgressAnimation();
    void LevelAnimationFinishedOnSkip();
    void ExecuteUbergraph_WB_RacePassPage(int32 EntryPoint);
}; // Size: 0x460

#endif
