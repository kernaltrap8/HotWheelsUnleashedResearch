#ifndef UE4SS_SDK_WB_CollectionWidget_HPP
#define UE4SS_SDK_WB_CollectionWidget_HPP

class UWB_CollectionWidget_C : public UIgnitionWidget
{
    class UWidgetAnimation* ImpossibleAnimation;                                      // 0x0288 (size: 0x8)
    class UWidgetAnimation* DisabledAnimation;                                        // 0x0290 (size: 0x8)
    class UWidgetAnimation* LockedAnimation;                                          // 0x0298 (size: 0x8)
    class UWidgetAnimation* EnabledAnimation;                                         // 0x02A0 (size: 0x8)
    class UImage* ImgCurrency;                                                        // 0x02A8 (size: 0x8)
    class UImage* ImgIcon;                                                            // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* TextCollection;                                         // 0x02B8 (size: 0x8)
    class UIgnitionTextBlock* TextDowngrade;                                          // 0x02C0 (size: 0x8)
    class UIgnitionTextBlock* TextUpgrade;                                            // 0x02C8 (size: 0x8)

    void StopImpossibleAction();
    void ImpossibleAction();
    void UpdateCurrency(int32 InCurrency);
    void SetupHoldButton(FText InText, TSoftObjectPtr<UTexture2D> InBigIcon, TSoftObjectPtr<UTexture2D> InSmallIcon);
}; // Size: 0x2D0

#endif
