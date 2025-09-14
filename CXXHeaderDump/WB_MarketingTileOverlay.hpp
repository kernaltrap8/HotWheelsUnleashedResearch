#ifndef UE4SS_SDK_WB_MarketingTileOverlay_HPP
#define UE4SS_SDK_WB_MarketingTileOverlay_HPP

class UWB_MarketingTileOverlay_C : public UTileMarketingOverlay
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UWB_ButtonNavLeftWidget_C* OpenTileMarketingContentNavButton;               // 0x02D8 (size: 0x8)

    void SetAutomaticSwitchWidgetUIState(bool bIsEnabled);
    void SetNavButtonUIState(bool bIsEnabled);
    void RefreshWithSelectionItemModel(const class UItemModel* ItemModel);
    void ExecuteUbergraph_WB_MarketingTileOverlay(int32 EntryPoint);
}; // Size: 0x2E0

#endif
