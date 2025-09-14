#ifndef UE4SS_SDK_WB_DownloadableContentWidget_HPP
#define UE4SS_SDK_WB_DownloadableContentWidget_HPP

class UWB_DownloadableContentWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* TxtVictories;                                           // 0x0288 (size: 0x8)
    FName DLCLibraryName;                                                             // 0x0290 (size: 0x8)
    FString RacingSeasonFreeID;                                                       // 0x0298 (size: 0x10)
    FString RacingSeasonPremiumID;                                                    // 0x02A8 (size: 0x10)

    void SetDLCName(FName DLCKey, FRacingSeasonItemModelData RacingSeasonInfo);
}; // Size: 0x2B8

#endif
