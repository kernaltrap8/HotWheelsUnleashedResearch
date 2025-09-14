#ifndef UE4SS_SDK_WB_EnviromentSelectionPage_HPP
#define UE4SS_SDK_WB_EnviromentSelectionPage_HPP

class UWB_EnviromentSelectionPage_C : public USimpleSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UWidgetAnimation* UpdateAnimation;                                          // 0x0310 (size: 0x8)
    class UImage* EnviromentPic;                                                      // 0x0318 (size: 0x8)
    class UDynamicImage* Logo;                                                        // 0x0320 (size: 0x8)
    class UIgnitionTextBlock* TextTrackName;                                          // 0x0328 (size: 0x8)
    class UWB_DownloadableContentWidget_C* WB_DownloadableContentWidget;              // 0x0330 (size: 0x8)
    class UWB_GiftedVehicleWidget_C* WB_GiftedVehicleWidget;                          // 0x0338 (size: 0x8)
    FName BackgroundLibraryName;                                                      // 0x0340 (size: 0x8)
    FName LogoLibraryName;                                                            // 0x0348 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_EnviromentSelectionPage_0(class UWB_ScrollListWidget_C* Target Widget);
    void RefreshPageOnSelectionChanged(class UEnvironmentSelectionItemModel* InEnvironmentSelectionItemModel);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void Play nested animation(class UWB_ScrollListWidget_C* Target Widget);
    void Eent Update Pic();
    void ExecuteUbergraph_WB_EnviromentSelectionPage(int32 EntryPoint);
}; // Size: 0x350

#endif
