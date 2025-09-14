#ifndef UE4SS_SDK_WB_RoomCustonizationPage_HPP
#define UE4SS_SDK_WB_RoomCustonizationPage_HPP

class UWB_RoomCustonizationPage_C : public UBasementSimpleSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0358 (size: 0x8)
    class UIgnitionTextBlock* CareerLockText;                                         // 0x0360 (size: 0x8)
    class UHorizontalBox* HorizontalBoxCost;                                          // 0x0368 (size: 0x8)
    class UIgnitionTextBlock* PriceTextBlock;                                         // 0x0370 (size: 0x8)
    class UIgnitionTextBlock* TextScrollTitle;                                        // 0x0378 (size: 0x8)
    class UWB_DownloadableContentWidget_C* WB_DownloadableContentWidget;              // 0x0380 (size: 0x8)
    class UWB_GiftedVehicleWidget_C* WB_GiftedVehicleWidget;                          // 0x0388 (size: 0x8)
    class UWB_TitleInfoWidget_C* WB_TitleInfoWidget;                                  // 0x0390 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_RoomCustonizationPage_0(class UWB_ScrollListWidget_C* SelectionWidget);
    void RefreshVariantInfo(class UVariantSlotSelectionItemModel* VariantItemModel);
    void RefreshSlotInfo(class UAreaSlotSelectionItemModel* SlotItemModel);
    void Play nested animation(class UWB_ScrollListWidget_C* Target Widget);
    void Construct();
    void HideCostWidget();
    void OnSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    void Play Animation inside ButtonScrollWidget(class UWB_ScrollListWidget_C* SelectionWidget);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void PaintVariantInfo(const class UVariantSlotSelectionItemModel* CurrentVariantInfo);
    void ExecuteUbergraph_WB_RoomCustonizationPage(int32 EntryPoint);
}; // Size: 0x398

#endif
