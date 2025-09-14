#ifndef UE4SS_SDK_CommunityTracksSelectionPage_HPP
#define UE4SS_SDK_CommunityTracksSelectionPage_HPP

class UCommunityTracksSelectionPage_C : public UTrackSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UNavigationButtonSlot* Slot_Filters;                                        // 0x0338 (size: 0x8)
    class UNavigationButtonSlot* Slot_SplitScreenFilters;                             // 0x0340 (size: 0x8)
    class UNavigationButtonSlot* Slot_SwitchFilter;                                   // 0x0348 (size: 0x8)
    class UWB_TrackSelectionContentWidget_C* WB_TrackSelectionContentWidget;          // 0x0350 (size: 0x8)
    class UWB_VoiceButtonNavLeftWidget_C* WB_VoiceButtonNavLeftWidget;                // 0x0358 (size: 0x8)
    FName EnvironmentPreviewLibraryKey;                                               // 0x0360 (size: 0x8)

    void SequenceEvent__ENTRYPOINTCommunityTracksSelectionPage_0(class UWB_TrackSelectionContentWidget_C* WB_TrackSelectionContentWidget);
    void WB_TrackSelectionContentWidget_Event_0(class UWB_TrackSelectionContentWidget_C* WB_TrackSelectionContentWidget);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void OnPurchaseSucceeded();
    void OnSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    void SetupAllElementsCounter(bool bInShow, int32 InAllElementsCount, int32 InMaxElementsCount, const FText& AlternativeText);
    void OnSelectionModelRefreshed(const class UItemModel* InRefreshedModel, bool bInIsCurrentSelection);
    void ExecuteUbergraph_CommunityTracksSelectionPage(int32 EntryPoint);
}; // Size: 0x368

#endif
