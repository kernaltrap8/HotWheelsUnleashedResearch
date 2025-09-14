#ifndef UE4SS_SDK_WB_MarketingTileWidget_HPP
#define UE4SS_SDK_WB_MarketingTileWidget_HPP

class UWB_MarketingTileWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* AnimationFadeIn;                                          // 0x0290 (size: 0x8)
    class UWidgetAnimation* AnimationFadeOut;                                         // 0x0298 (size: 0x8)
    class UCanvasPanel* CanvasPanelContentTile;                                       // 0x02A0 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcDate;                                           // 0x02A8 (size: 0x8)
    class UDynamicImage* DLCImage;                                                    // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* TextAvailableDate;                                      // 0x02B8 (size: 0x8)
    class UIgnitionTextBlock* TextDlcName;                                            // 0x02C0 (size: 0x8)
    TArray<class UWB_CareerScrollPointWidget_C*> PointWidgetArray;                    // 0x02C8 (size: 0x10)
    class UItemModel* ItemModel;                                                      // 0x02D8 (size: 0x8)

    class UItemModel* GetDataModel();
    void UpdateDateWidget(bool bIsDateAvailable, FText InReleaseDate);
    void UpdateTileMarketingUI(class UTileMarketingItemModel* InTileMarketingItemModel);
    void SetDataModel(class UItemModel* InDataModel);
    void OnDataModelRefreshed();
    void Construct();
    void ExecuteUbergraph_WB_MarketingTileWidget(int32 EntryPoint);
}; // Size: 0x2E0

#endif
