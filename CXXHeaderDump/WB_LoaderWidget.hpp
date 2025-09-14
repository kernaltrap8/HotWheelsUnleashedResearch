#ifndef UE4SS_SDK_WB_LoaderWidget_HPP
#define UE4SS_SDK_WB_LoaderWidget_HPP

class UWB_LoaderWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* LoadingPerc;                                            // 0x0288 (size: 0x8)

    void SetPercentageVisibility(ESlateVisibility InVisibility);
    void SetPercentage(float InPercentage);
}; // Size: 0x290

#endif
