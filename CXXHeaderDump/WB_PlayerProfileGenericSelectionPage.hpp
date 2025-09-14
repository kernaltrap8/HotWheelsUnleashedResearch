#ifndef UE4SS_SDK_WB_PlayerProfileGenericSelectionPage_HPP
#define UE4SS_SDK_WB_PlayerProfileGenericSelectionPage_HPP

class UWB_PlayerProfileGenericSelectionPage_C : public UPlayerProfileGenericSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0338 (size: 0x8)
    class UWidgetAnimation* UpdateAnimation;                                          // 0x0340 (size: 0x8)
    class UCanvasPanel* CanvasPanelIconProfile;                                       // 0x0348 (size: 0x8)
    class UCanvasPanel* CanvasPanelPlayerName;                                        // 0x0350 (size: 0x8)
    class UCanvasPanel* CanvasPanelPlayerProfile;                                     // 0x0358 (size: 0x8)
    class UCanvasPanel* CanvasPanelPlayerTag;                                         // 0x0360 (size: 0x8)
    class UDynamicImage* PlayerProfileBackground;                                     // 0x0368 (size: 0x8)
    class UDynamicImage* PlayerProfileIcon;                                           // 0x0370 (size: 0x8)
    class UIgnitionTextBlock* TextPlayerName;                                         // 0x0378 (size: 0x8)
    class UIgnitionTextBlock* TextPlayerTag;                                          // 0x0380 (size: 0x8)
    class UWB_DownloadableContentWidget_C* WB_DownloadableContentWidget;              // 0x0388 (size: 0x8)
    class UWB_GiftedVehicleWidget_C* WB_GiftedVehicleWidget;                          // 0x0390 (size: 0x8)
    class UWB_SelectionTitleWidget_C* WB_SelectionTitleWidget;                        // 0x0398 (size: 0x8)
    FName BackgroundLibraryName;                                                      // 0x03A0 (size: 0x8)
    FName CardBackgroundLibraryName;                                                  // 0x03A8 (size: 0x8)
    FName IconLibraryName;                                                            // 0x03B0 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_PlayerProfileGenericSelectionPage_0(class UWB_ScrollListWidget_C* Target Widget);
    void RefreshDLCBundleWidget(FName DLCKey, FRacingSeasonItemModelData RacingSeasonData, bool IsBundledDLC);
    void RefreshProfileTag(class UProfileTagItemModel* InItem);
    void RefreshProfileIcon(class UProfileIconItemModel* InItem);
    void RefreshProfileCard(class UProfileCardItemModel* InItem);
    void RefreshProfileBackground(class UProfileBackgroundItemModel* InItem);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void Play nested animation(class UWB_ScrollListWidget_C* Target Widget);
    void InitializePage(EProfilePersonalizationType InPersonalizationType);
    void Construct();
    void ExecuteUbergraph_WB_PlayerProfileGenericSelectionPage(int32 EntryPoint);
}; // Size: 0x3B8

#endif
