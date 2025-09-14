#ifndef UE4SS_SDK_WB_DLCStoreDLCSelectionPage_HPP
#define UE4SS_SDK_WB_DLCStoreDLCSelectionPage_HPP

class UWB_DLCStoreDLCSelectionPage_C : public UDLCSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0358 (size: 0x8)
    class UWidgetAnimation* UpdateAnimation;                                          // 0x0360 (size: 0x8)
    class UCanvasPanel* AvailableInSeasonPass;                                        // 0x0368 (size: 0x8)
    class UCanvasPanel* CanvasPanelBuyButton;                                         // 0x0370 (size: 0x8)
    class UCanvasPanel* CanvasPanelDiscountedPrice;                                   // 0x0378 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcAvailable;                                      // 0x0380 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcCorrupted;                                      // 0x0388 (size: 0x8)
    class UCanvasPanel* CanvasPanelDLCDetailName;                                     // 0x0390 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcDownload;                                       // 0x0398 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcInstall;                                        // 0x03A0 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcInstalled;                                      // 0x03A8 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcStatus;                                         // 0x03B0 (size: 0x8)
    class UCanvasPanel* CanvasPanelPlayerTag;                                         // 0x03B8 (size: 0x8)
    class UImage* DLCPic;                                                             // 0x03C0 (size: 0x8)
    class UNavigationButtonSlot* Slot_GoToDLCStore;                                   // 0x03C8 (size: 0x8)
    class UNavigationButtonSlot* Slot_InstallDLC;                                     // 0x03D0 (size: 0x8)
    class UIgnitionTextBlock* TextAvailableInSeasonPass;                              // 0x03D8 (size: 0x8)
    class UIgnitionTextBlock* TextDlcDescription;                                     // 0x03E0 (size: 0x8)
    class UIgnitionTextBlock* TextDlcDetailName;                                      // 0x03E8 (size: 0x8)
    class UIgnitionTextBlock* TextDlcDetailTagName;                                   // 0x03F0 (size: 0x8)
    class UIgnitionTextBlock* TextDlcDiscountedPrice;                                 // 0x03F8 (size: 0x8)
    class UIgnitionTextBlock* TextDlcName;                                            // 0x0400 (size: 0x8)
    class UIgnitionTextBlock* TextDlcOriginalPrice;                                   // 0x0408 (size: 0x8)
    class UIgnitionTextBlock* TextDlcPrice;                                           // 0x0410 (size: 0x8)
    class UHorizontalBox* VATIncluded;                                                // 0x0418 (size: 0x8)
    class UIgnitionTextBlock* VatInformation;                                         // 0x0420 (size: 0x8)
    class UIgnitionTextBlock* VatInformationAsterisk;                                 // 0x0428 (size: 0x8)
    FName BackgroundLibraryName;                                                      // 0x0430 (size: 0x8)
    FName LogoLibraryName;                                                            // 0x0438 (size: 0x8)
    FName EnvironmentVariantLibraryName;                                              // 0x0440 (size: 0x8)
    FName CarLibraryName;                                                             // 0x0448 (size: 0x8)
    FName EnvironmentLibraryName;                                                     // 0x0450 (size: 0x8)
    FName ProfileIconLibraryName;                                                     // 0x0458 (size: 0x8)
    FName TrackLibraryName;                                                           // 0x0460 (size: 0x8)
    FName TrackEditorModuleLibraryName;                                               // 0x0468 (size: 0x8)
    FName PlayerProfileBackgroundLibraryName;                                         // 0x0470 (size: 0x8)
    FName PlayerProfileCardBackgroundLibraryName;                                     // 0x0478 (size: 0x8)
    FString AvailableInLocalizationId;                                                // 0x0480 (size: 0x10)

    void SequenceEvent__ENTRYPOINTWB_DLCStoreDLCSelectionPage_0(class UWB_ScrollListWidget_C* Target Widget);
    void RefreshDLCPrice(class UDLCSelectionItemModel* DLCItem);
    void RetrieveDLCDetailLocalization(FName InItemKey, EDLCDetailType InDetailType, FString& OutLocalization);
    void RetrieveDLCDetailTexture(FName InItemKey, EDLCDetailType InItemType, TSoftObjectPtr<UTexture2D>& OutTexture);
    void RefreshDLCDetailSelectionItem(class UDLCDetailSelectionItemModel* InDLCDetailSelectionItemModel);
    void RefreshDLCSelectionItem(class UDLCSelectionItemModel* InDLCSelectionItemModel);
    void HideAllDLCStatusTexts();
    void Play nested animation(class UWB_ScrollListWidget_C* Target Widget);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void ExecuteUbergraph_WB_DLCStoreDLCSelectionPage(int32 EntryPoint);
}; // Size: 0x490

#endif
