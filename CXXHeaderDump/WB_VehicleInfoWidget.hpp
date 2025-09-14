#ifndef UE4SS_SDK_WB_VehicleInfoWidget_HPP
#define UE4SS_SDK_WB_VehicleInfoWidget_HPP

class UWB_VehicleInfoWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UImage* IconLighting;                                                       // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* TextVehicleDate;                                        // 0x0298 (size: 0x8)
    class UIgnitionTextBlock* TextVehicleInfo;                                        // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* TextVehicleName;                                        // 0x02A8 (size: 0x8)
    class UWB_SplitScreenPlayerTagWidget_C* WB_SplitScreenPlayerTagWidget;            // 0x02B0 (size: 0x8)
    class UWB_VehicleRarityWidget_C* WB_VehicleRarityWidget;                          // 0x02B8 (size: 0x8)
    FText VehicleNameText;                                                            // 0x02C0 (size: 0x18)
    int32 RarityIndex;                                                                // 0x02D8 (size: 0x4)
    int32 SerialNumber;                                                               // 0x02DC (size: 0x4)
    TArray<class UTexture2D*> RarityMaterialTextures;                                 // 0x02E0 (size: 0x10)
    FText VehicleYearText;                                                            // 0x02F0 (size: 0x18)
    FText VehicleSeriesText;                                                          // 0x0308 (size: 0x18)

    void SetRarityWidgetVisibility(bool bInRarityWidgetVisible);
    void RefreshUI();
    void SetupUI(FText InVehicleNameText, int32 InRarityIndex, int32 InSerialNumber, FText InVehicleYearText, FText InVehicleSeriesText);
    void Construct();
    void ExecuteUbergraph_WB_VehicleInfoWidget(int32 EntryPoint);
}; // Size: 0x320

#endif
