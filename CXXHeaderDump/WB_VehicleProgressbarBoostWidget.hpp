#ifndef UE4SS_SDK_WB_VehicleProgressbarBoostWidget_HPP
#define UE4SS_SDK_WB_VehicleProgressbarBoostWidget_HPP

class UWB_VehicleProgressbarBoostWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UImage* ArrowNotches;                                                       // 0x0290 (size: 0x8)
    class UHorizontalBox* Notches;                                                    // 0x0298 (size: 0x8)
    class UHorizontalBox* Notches_1;                                                  // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* TextProgressbarTitle;                                   // 0x02A8 (size: 0x8)
    class UWB_LinearBoostVehicleSelectionWidget_C* WB_LinearBoostVehicleSelectionWidget1; // 0x02B0 (size: 0x8)
    class UWB_LinearBoostVehicleSelectionWidget_C* WB_LinearBoostVehicleSelectionWidget2; // 0x02B8 (size: 0x8)
    FText TitleText;                                                                  // 0x02C0 (size: 0x18)
    bool LocalizeTitleText;                                                           // 0x02D8 (size: 0x1)
    int32 MaxFuelBoostLevel;                                                          // 0x02DC (size: 0x4)
    int32 CurrentLevel;                                                               // 0x02E0 (size: 0x4)
    bool CurrentFuelBoost;                                                            // 0x02E4 (size: 0x1)
    int32 UpgradedLevel;                                                              // 0x02E8 (size: 0x4)
    bool UpgradedFuelBoost;                                                           // 0x02EC (size: 0x1)
    bool bUpgradeEnabled;                                                             // 0x02ED (size: 0x1)

    void ShouldDisplayUpgradedBoost(bool& OutDisplayBoost);
    void RefreshNotches(class UPanelWidget* InPanelWidget, int32 InLevel);
    void RefreshFuelProgressBar(class UImage* InProgressBar, int32 InLevel);
    void SetUpgradedLevel(int32 InLevel, bool InIsFuelBoost);
    void SetCurrentLevel(int32 InLevel, bool InIsFuelBoost);
    void SetTitleText(FText InText, bool InLocalizeText);
    void RefreshTitleText();
    void RefreshCurrentLevel();
    void Construct();
    void ExecuteUbergraph_WB_VehicleProgressbarBoostWidget(int32 EntryPoint);
}; // Size: 0x2EE

#endif
