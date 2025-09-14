#ifndef UE4SS_SDK_WB_VehicleRarityWidget_HPP
#define UE4SS_SDK_WB_VehicleRarityWidget_HPP

class UWB_VehicleRarityWidget_C : public UIgnitionWidget
{
    class UScaleBox* AllVehicles;                                                     // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* AllVehiclesText;                                        // 0x0290 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBackgroundCommon;                              // 0x0298 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBackgroundLeggendary;                          // 0x02A0 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBackgroundRare;                                // 0x02A8 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBackgroundSecret;                              // 0x02B0 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBackgroundSuperTreasureHunt;                   // 0x02B8 (size: 0x8)
    class UIgnitionTextBlock* TxtRarity;                                              // 0x02C0 (size: 0x8)

    void SelectRarityColor(int32 InRarityIndex, FName InRarityName);
}; // Size: 0x2C8

#endif
