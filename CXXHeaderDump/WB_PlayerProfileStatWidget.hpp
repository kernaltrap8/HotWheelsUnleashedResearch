#ifndef UE4SS_SDK_WB_PlayerProfileStatWidget_HPP
#define UE4SS_SDK_WB_PlayerProfileStatWidget_HPP

class UWB_PlayerProfileStatWidget_C : public UIgnitionWidget
{
    class UImage* ImgStat;                                                            // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* TxtStat;                                                // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* TxtStatValue;                                           // 0x0298 (size: 0x8)

    void UpdateStatUI(FText InStatId, FText InStatValue, TSoftObjectPtr<UTexture2D> InStatImg);
}; // Size: 0x2A0

#endif
