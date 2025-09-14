#ifndef UE4SS_SDK_WB_ButtonScrollWidget_HPP
#define UE4SS_SDK_WB_ButtonScrollWidget_HPP

class UWB_ButtonScrollWidget_C : public UScrollListButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0828 (size: 0x8)
    class UImage* DLCIcon;                                                            // 0x0830 (size: 0x8)
    class UScaleBox* DlcnameBox;                                                      // 0x0838 (size: 0x8)
    class UImage* FavouriteIcon;                                                      // 0x0840 (size: 0x8)
    class UImage* IconCoin;                                                           // 0x0848 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0850 (size: 0x8)
    class UDynamicImage* ImageIcon;                                                   // 0x0858 (size: 0x8)
    class UDynamicImage* ImageIconDlc;                                                // 0x0860 (size: 0x8)
    class UImage* InstalledIcon;                                                      // 0x0868 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0870 (size: 0x8)
    class UImage* RarityImage;                                                        // 0x0878 (size: 0x8)
    class UImage* ScrollListButtonFocused;                                            // 0x0880 (size: 0x8)
    class UImage* ScrollListButtonFocusedLocked;                                      // 0x0888 (size: 0x8)
    class UImage* ScrollListButtonUnfocused;                                          // 0x0890 (size: 0x8)
    class UScaleBox* TagBox;                                                          // 0x0898 (size: 0x8)
    class UIgnitionTextBlock* TextDlcName;                                            // 0x08A0 (size: 0x8)
    class UIgnitionTextBlock* TextPlayerTag;                                          // 0x08A8 (size: 0x8)
    class UImage* UGCBannedIcon;                                                      // 0x08B0 (size: 0x8)
    class UImage* UGCTrackNotValidatedIcon;                                           // 0x08B8 (size: 0x8)
    class UImage* UGCTrackValidatedIcon;                                              // 0x08C0 (size: 0x8)
    class UImage* UpgradeIcon;                                                        // 0x08C8 (size: 0x8)
    class UWB_GlowBkgButtonScrollLockedWidget_C* WB_GlowBkgButtonScrollLockedWidget;  // 0x08D0 (size: 0x8)
    class UWB_GlowBkgButtonScrollWidget_C* WB_GlowBkgButtonScrollWidget;              // 0x08D8 (size: 0x8)
    class UWB_NewIconAnimationWidget_C* WB_NewIconAnimationWidget;                    // 0x08E0 (size: 0x8)
    TArray<class UTexture2D*> RarityTextures;                                         // 0x08E8 (size: 0x10)
    TSoftObjectPtr<UTexture2D> UnknownVehicleSnapshot;                                // 0x08F8 (size: 0x28)
    FName OfficialTrackLibraryName;                                                   // 0x0920 (size: 0x8)
    FName OfficialTrackEditorModuleLibraryName;                                       // 0x0928 (size: 0x8)
    FName OfficialTrackEditorIOLibraryName;                                           // 0x0930 (size: 0x8)
    FName EnvironmentLibraryName;                                                     // 0x0938 (size: 0x8)
    FName SlotLibraryName;                                                            // 0x0940 (size: 0x8)
    FName VariantLibraryName;                                                         // 0x0948 (size: 0x8)
    FName ProfileIconLibraryName;                                                     // 0x0950 (size: 0x8)
    FName ProfileBigBackgroundLibraryName;                                            // 0x0958 (size: 0x8)
    FName ProfileCardBackgroundLibraryName;                                           // 0x0960 (size: 0x8)
    FName DLCPreviewLibraryName;                                                      // 0x0968 (size: 0x8)
    TSoftObjectPtr<UTexture2D> CreateLiverySnapshot;                                  // 0x0970 (size: 0x28)
    class UMaterialInstanceDynamic* CompositeTextureMI;                               // 0x0998 (size: 0x8)
    FName VehicleLibraryName;                                                         // 0x09A0 (size: 0x8)
    bool HasFavouriteOverriddenNew;                                                   // 0x09A8 (size: 0x1)

    void SequenceEvent__ENTRYPOINTWB_ButtonScrollWidget_3(class UIgnitionTextBlock* TextPlayerTag);
    void SequenceEvent__ENTRYPOINTWB_ButtonScrollWidget_2(class UIgnitionTextBlock* TextPlayerTag);
    void SequenceEvent__ENTRYPOINTWB_ButtonScrollWidget_1(class UIgnitionTextBlock* TextPlayerTag);
    void SequenceEvent__ENTRYPOINTWB_ButtonScrollWidget_0(class UIgnitionTextBlock* TextPlayerTag);
    void HandleFavouriteVisibility(ESlateVisibility InVisibility);
    void HandleNewIconVisibility(class USelectionItemModel* ItemModel);
    void RetrieveDLCDetailIcon(class UDLCDetailSelectionItemModel* DLCDetailItemModel, TSoftObjectPtr<UTexture2D>& OutTexture);
    void UpdateVehicleUIIcon(bool HasCustomLivery, class UTexture2D* Screenshot, FName VehicleKey);
    void RefreshLiveryUI(class ULiverySelectionItemModel* LiveryItemModel);
    void RefreshUIForDebug(class UItemModel* InModel);
    void RefreshDLCDetailUI(class UDLCDetailSelectionItemModel* DLCDetailItemModel);
    void RefreshDLCUI(class UDLCSelectionItemModel* DLC Item);
    void ClearButtonUI();
    void RefreshProfileCardBackgroundUI(class UProfileCardItemModel* ProfileTagItemModel);
    void RefreshProfileBackgroundUI(class UProfileBackgroundItemModel* ProfileTagItemModel);
    void RefreshProfileIconUI(class UProfileIconItemModel* ProfileTagItemModel);
    void RefreshProfileTagUI(class UProfileTagItemModel* ProfileTagItemModel);
    void RefreshBasementVariantUI(class UVariantSlotSelectionItemModel* VariantItemModel);
    void RefreshBasementSlotUI(class UAreaSlotSelectionItemModel* SlotItemModel);
    void RefreshEnvironmentUI(class UEnvironmentSelectionItemModel* EnvironmentItemModel);
    void RefreshTrackEditorIOUI(class UTrackEditorInteractiveObjectSelectionItemModel* ModuleItemModel);
    void RefreshTrackEditorCustomItemUI(class UTrackEditorEditingSelectionItemModel* ModuleItemModel);
    void RefreshTrackEditorModuleUI(class UTrackEditorModuleSelectionItemModel* ModuleItemModel);
    void RefreshTrackUI(class UTrackSelectionItemModel* TrackItemModel);
    void RefreshVehicleUI(class UVehicleSelectionItemModel* VehicleItemModel);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void TextPlayerTagFocused(class UIgnitionTextBlock* TextPlayerTag);
    void TextPlayerTagUnfocused(class UIgnitionTextBlock* TextPlayerTag);
    void TextPlayerTagInstantFocus(class UIgnitionTextBlock* TextPlayerTag);
    void TextPlayerTagInstantUnfocus(class UIgnitionTextBlock* TextPlayerTag);
    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshUI();
    void RefreshOnlyUIText();
    void ExecuteUbergraph_WB_ButtonScrollWidget(int32 EntryPoint);
}; // Size: 0x9A9

#endif
