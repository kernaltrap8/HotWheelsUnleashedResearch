#ifndef UE4SS_SDK_WB_LootBoxPriceWidget_HPP
#define UE4SS_SDK_WB_LootBoxPriceWidget_HPP

class UWB_LootBoxPriceWidget_C : public UIgnitionWidget
{
    class UWidgetAnimation* ImpossibleAnimation;                                      // 0x0288 (size: 0x8)
    class UCanvasPanel* CanvasPanelHold;                                              // 0x0290 (size: 0x8)
    class UDynamicImage* HoldIcon;                                                    // 0x0298 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBackgroundGold_1;                              // 0x02A0 (size: 0x8)
    class UHorizontalBox* HorizontalBoxText;                                          // 0x02A8 (size: 0x8)
    class UImage* IconAlreadyPurchased;                                               // 0x02B0 (size: 0x8)
    class UImage* MI_LoadingBar;                                                      // 0x02B8 (size: 0x8)
    class UIgnitionTextBlock* TxtVictories;                                           // 0x02C0 (size: 0x8)

    void PlayImpossibleAnimation();
    void SetHoldProgressVisibility(bool SetHoldProgressVisibility);
    void SetHoldProgress(float InPercentageValue);
    void UpdateUI(int32 Price, bool bPurchased);
}; // Size: 0x2C8

#endif
