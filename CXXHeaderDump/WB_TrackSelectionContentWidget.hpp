#ifndef UE4SS_SDK_WB_TrackSelectionContentWidget_HPP
#define UE4SS_SDK_WB_TrackSelectionContentWidget_HPP

class UWB_TrackSelectionContentWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0290 (size: 0x8)
    class UWB_CalendarWidget_C* CreationDateWidget;                                   // 0x0298 (size: 0x8)
    class UWB_DownloadableContentWidget_C* DLC01Widget;                               // 0x02A0 (size: 0x8)
    class UWB_DownloadableContentWidget_C* DLC02Widget;                               // 0x02A8 (size: 0x8)
    class UWB_DownloadableContentWidget_C* DLC03Widget;                               // 0x02B0 (size: 0x8)
    class UWB_DownloadableContentWidget_C* DLC04Widget;                               // 0x02B8 (size: 0x8)
    class UDynamicImage* EnviromentPic;                                               // 0x02C0 (size: 0x8)
    class UNamedSlot* FilterButtonsSlot;                                              // 0x02C8 (size: 0x8)
    class UCanvasPanel* HiddenCanvasWhenEmptyList;                                    // 0x02D0 (size: 0x8)
    class UCanvasPanel* HiddenCanvasWhenEmptyList2;                                   // 0x02D8 (size: 0x8)
    class UIgnitionTextBlock* LiveryNameText;                                         // 0x02E0 (size: 0x8)
    class UCanvasPanel* LockedTrackPanel;                                             // 0x02E8 (size: 0x8)
    class UNamedSlot* NavigationBarSlot;                                              // 0x02F0 (size: 0x8)
    class UIgnitionTextBlock* PriceTextBlock;                                         // 0x02F8 (size: 0x8)
    class UNamedSlot* SelectionWidgetSlot;                                            // 0x0300 (size: 0x8)
    class UNavigationButtonSlot* Slot_ProfileOptionsSecondSelection;                  // 0x0308 (size: 0x8)
    class UCanvasPanel* SlotNumCanvas;                                                // 0x0310 (size: 0x8)
    class UNamedSlot* TabSelectionWidgetSlot;                                         // 0x0318 (size: 0x8)
    class UIgnitionTextBlock* TextCreatorName;                                        // 0x0320 (size: 0x8)
    class UIgnitionTextBlock* TextSlotMaxNumText;                                     // 0x0328 (size: 0x8)
    class UIgnitionTextBlock* TextSlotNumText;                                        // 0x0330 (size: 0x8)
    class UIgnitionTextBlock* TextSlotTitle;                                          // 0x0338 (size: 0x8)
    class UWB_PlayerProfileWidget_C* UGCCreatorWidget;                                // 0x0340 (size: 0x8)
    class UVerticalBox* UGCInfoPanel;                                                 // 0x0348 (size: 0x8)
    class UWB_DialogNoTracksPage_C* WB_DialogNoTracksPage;                            // 0x0350 (size: 0x8)
    class UWB_DownloadableContentWidget_C* WB_DownloadableContentWidget_200;          // 0x0358 (size: 0x8)
    class UWB_GiftedVehicleWidget_C* WB_GiftedVehicleWidget;                          // 0x0360 (size: 0x8)
    class UWB_LikeWidget_C* WB_LikeWidget;                                            // 0x0368 (size: 0x8)
    class UWB_SelectionTitleWidget_C* WB_SelectionTitleWidget;                        // 0x0370 (size: 0x8)
    class UWB_UGCTagGroupWidget_C* WB_TrackTagGroupWidget;                            // 0x0378 (size: 0x8)
    class UWB_VehicleInfoWidget_C* WB_VehicleInfoWidget;                              // 0x0380 (size: 0x8)
    FName EnvironmentPreviewLibraryKey;                                               // 0x0388 (size: 0x8)
    FText CommonCountTextId;                                                          // 0x0390 (size: 0x18)

    void SequenceEvent__ENTRYPOINTWB_TrackSelectionContentWidget_0(class UNamedSlot* SelectionWidgetSlot);
    void ShowNthDLCNameWidget(TArray<class UWB_DownloadableContentWidget_C*>& InWidgets, TArray<FName>& InDLCNames);
    void ShowDLCNamesWidgets(TArray<class UWB_DownloadableContentWidget_C*>& InWidgets, TArray<FName>& InDLCNames);
    void UpdateDLCCorner(FName PrimaryDLCKey, TArray<FName>& AdditionalMissingDLCs);
    void UpdateUGCInfo(FUGCModelUIData UGCData, bool ItemIsUGC);
    void OnLiverySelectionChanged(class ULiverySelectionItemModel* LiveryItemModel);
    void OnSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    void SetupAllElementsCounters(bool InShow, int32 InAllElementsCount, int32 InMaxElementsCount, FText AlternativeText);
    void OnPurchaseSuccedeed();
    void OnSelectionChanged(class UItemModel* OldSelectionModel, class UItemModel* NewSelectionModel);
    void InternalRefreshUIForDebug(class UItemModel* InModel);
    void IsModelPurchasable(class UTrackSelectionItemModel* InModel, bool& IsPurchasable);
    void InternalRefreshUI(class UTrackSelectionItemModel* InModel);
    void SelectionWidgetSlot_Event_0(class UNamedSlot* SelectionWidgetSlot);
    void Construct();
    void PlayEnterAnimation();
    void ExecuteUbergraph_WB_TrackSelectionContentWidget(int32 EntryPoint);
}; // Size: 0x3A8

#endif
