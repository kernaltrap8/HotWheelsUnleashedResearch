#ifndef UE4SS_SDK_WB_VehicleInfoOnlineWidget_HPP
#define UE4SS_SDK_WB_VehicleInfoOnlineWidget_HPP

class UWB_VehicleInfoOnlineWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* TextVehicleDate;                                        // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* TextVehicleInfo;                                        // 0x0298 (size: 0x8)
    class UIgnitionTextBlock* TextVehicleName;                                        // 0x02A0 (size: 0x8)
    class UWB_SplitScreenPlayerTagWidget_C* WB_SplitScreenPlayerTagWidget;            // 0x02A8 (size: 0x8)
    class UWB_VehicleRarityWidget_C* WB_VehicleRarityWidget;                          // 0x02B0 (size: 0x8)
    FText VehicleNameText;                                                            // 0x02B8 (size: 0x18)
    int32 RarityIndex;                                                                // 0x02D0 (size: 0x4)
    int32 SerialNumber;                                                               // 0x02D4 (size: 0x4)
    TArray<class UTexture2D*> RarityMaterialTextures;                                 // 0x02D8 (size: 0x10)
    FText VehicleYearText;                                                            // 0x02E8 (size: 0x18)
    FText VehicleSeriesText;                                                          // 0x0300 (size: 0x18)

    void SetRarityWidgetVisibility(bool bInRarityWidgetVisible);
    void RefreshUI();
    void SetupUI(FText InVehicleNameText, int32 InRarityIndex, int32 InSerialNumber, FText InVehicleYearText, FText InVehicleSeriesText);
    void Construct();
    void ExecuteUbergraph_WB_VehicleInfoOnlineWidget(int32 EntryPoint);
}; // Size: 0x318

#endif
