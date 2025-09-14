#ifndef UE4SS_SDK_WB_DLCGoldPage_HPP
#define UE4SS_SDK_WB_DLCGoldPage_HPP

class UWB_DLCGoldPage_C : public USimpleSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UWidgetAnimation* UpdateAnimation;                                          // 0x0310 (size: 0x8)
    class UCanvasPanel* CanvasPanelBuyButton;                                         // 0x0318 (size: 0x8)
    class UCanvasPanel* CanvasPanelDiscountedPrice;                                   // 0x0320 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcAvailable;                                      // 0x0328 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcCorrupted;                                      // 0x0330 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcDownload;                                       // 0x0338 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcInstall;                                        // 0x0340 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcInstalled;                                      // 0x0348 (size: 0x8)
    class UCanvasPanel* CanvasPanelDlcStatus;                                         // 0x0350 (size: 0x8)
    class UImage* DLCPic;                                                             // 0x0358 (size: 0x8)
    class UNavigationButtonSlot* NavigationButtonSlot_129;                            // 0x0360 (size: 0x8)
    class UIgnitionTextBlock* TextDlcDescription;                                     // 0x0368 (size: 0x8)
    class UIgnitionTextBlock* TextDlcDiscountedPrice;                                 // 0x0370 (size: 0x8)
    class UIgnitionTextBlock* TextDlcName;                                            // 0x0378 (size: 0x8)
    class UIgnitionTextBlock* TextDlcOriginalPrice;                                   // 0x0380 (size: 0x8)
    class UIgnitionTextBlock* TextDlcPrice;                                           // 0x0388 (size: 0x8)
    FName BackgroundLibraryName;                                                      // 0x0390 (size: 0x8)
    FName LogoLibraryName;                                                            // 0x0398 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_DLCGoldPage_0(class UWB_ScrollListWidget_C* Target Widget);
    void HideAllDLCStatusTexts();
    void Play nested animation(class UWB_ScrollListWidget_C* Target Widget);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void ExecuteUbergraph_WB_DLCGoldPage(int32 EntryPoint);
}; // Size: 0x3A0

#endif
