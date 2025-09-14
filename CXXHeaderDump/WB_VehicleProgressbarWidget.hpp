#ifndef UE4SS_SDK_WB_VehicleProgressbarWidget_HPP
#define UE4SS_SDK_WB_VehicleProgressbarWidget_HPP

class UWB_VehicleProgressbarWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UImage* IconUpgrade;                                                        // 0x0290 (size: 0x8)
    class UHorizontalBox* Notches;                                                    // 0x0298 (size: 0x8)
    class UHorizontalBox* ProgressbarSteps;                                           // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* TextProgressbarTitle;                                   // 0x02A8 (size: 0x8)
    FText TitleText;                                                                  // 0x02B0 (size: 0x18)
    bool LocalizeTitleText;                                                           // 0x02C8 (size: 0x1)
    int32 MaxLevel;                                                                   // 0x02CC (size: 0x4)
    int32 CurrentLevel;                                                               // 0x02D0 (size: 0x4)
    int32 UpgradedLevel;                                                              // 0x02D4 (size: 0x4)
    bool bDisplayUpgradedLevel;                                                       // 0x02D8 (size: 0x1)

    void RefreshUpgradeIcon();
    void SetUpgradedLevel(int32 InLevel);
    void RefreshMaxLevel();
    void RefreshCurrentLevel();
    void SetCurrentLevel(int32 InLevel);
    void RefreshTitleText();
    void SetTitleText(FText InText, bool InLocalizeText);
    void Construct();
    void OnRefreshNotch(class UWidget* TargetWidget, bool CurrentOrUpgrade);
    void ExecuteUbergraph_WB_VehicleProgressbarWidget(int32 EntryPoint);
}; // Size: 0x2D9

#endif
