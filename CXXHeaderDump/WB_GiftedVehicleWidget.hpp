#ifndef UE4SS_SDK_WB_GiftedVehicleWidget_HPP
#define UE4SS_SDK_WB_GiftedVehicleWidget_HPP

class UWB_GiftedVehicleWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* TxtVictories;                                           // 0x0288 (size: 0x8)
    FName DLCLibraryName;                                                             // 0x0290 (size: 0x8)
    FString RacingSeasonFreeID;                                                       // 0x0298 (size: 0x10)
    FString RacingSeasonPremiumID;                                                    // 0x02A8 (size: 0x10)
    FText CollectionGiftTextID;                                                       // 0x02B8 (size: 0x18)
    FText BundledDLCTextID;                                                           // 0x02D0 (size: 0x18)

    void SetBundleDLC();
    void SetDefaultGiftedVehicle();
    void SetLocalizedText(FText InTextString);
    void SetDLCName(FName DLCKey, FRacingSeasonItemModelData RacingSeasonInfo);
}; // Size: 0x2E8

#endif
