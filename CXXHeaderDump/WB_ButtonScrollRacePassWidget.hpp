#ifndef UE4SS_SDK_WB_ButtonScrollRacePassWidget_HPP
#define UE4SS_SDK_WB_ButtonScrollRacePassWidget_HPP

class UWB_ButtonScrollRacePassWidget_C : public UScrollListButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0828 (size: 0x8)
    class UImage* BkgNum;                                                             // 0x0830 (size: 0x8)
    class UImage* BkgNumReached;                                                      // 0x0838 (size: 0x8)
    class UImage* BkgProgressBarLong;                                                 // 0x0840 (size: 0x8)
    class UImage* BkgProgressBarReachedLong;                                          // 0x0848 (size: 0x8)
    class UImage* BkgProgressBarReachedShort;                                         // 0x0850 (size: 0x8)
    class UImage* BkgProgressBarShort;                                                // 0x0858 (size: 0x8)
    class UCanvasPanel* CanvasPanelFree;                                              // 0x0860 (size: 0x8)
    class UCanvasPanel* CanvasPanelPremium;                                           // 0x0868 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0870 (size: 0x8)
    class UDynamicImage* ImageIcon;                                                   // 0x0878 (size: 0x8)
    class UIgnitionTextBlock* LevelNum;                                               // 0x0880 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0888 (size: 0x8)
    class UScaleBox* PremiumBox;                                                      // 0x0890 (size: 0x8)
    class UProgressBar* ProgressBarLong;                                              // 0x0898 (size: 0x8)
    class UProgressBar* ProgressBarShort;                                             // 0x08A0 (size: 0x8)
    class UImage* ScrollListButtonFocused_Free;                                       // 0x08A8 (size: 0x8)
    class UImage* ScrollListButtonFocused_Premium;                                    // 0x08B0 (size: 0x8)
    class UImage* ScrollListButtonUnfocused_Free;                                     // 0x08B8 (size: 0x8)
    class UImage* ScrollListButtonUnfocused_Premium;                                  // 0x08C0 (size: 0x8)
    class UScaleBox* TagBox;                                                          // 0x08C8 (size: 0x8)
    class UIgnitionTextBlock* TextPlayerTag;                                          // 0x08D0 (size: 0x8)
    class UIgnitionTextBlock* TextPremiumTag;                                         // 0x08D8 (size: 0x8)
    class UWB_GiftIconAnimationWidget_C* WB_GiftIconAnimationWidget;                  // 0x08E0 (size: 0x8)
    class UWB_NewIconAnimationWidget_C* WB_NewIconAnimationWidget;                    // 0x08E8 (size: 0x8)
    TArray<class UTexture2D*> RarityTextures;                                         // 0x08F0 (size: 0x10)
    TSoftObjectPtr<UTexture2D> UnknownVehicleSnapshot;                                // 0x0900 (size: 0x28)
    FName OfficialTrackLibraryName;                                                   // 0x0928 (size: 0x8)
    FName OfficialTrackEditorModuleLibraryName;                                       // 0x0930 (size: 0x8)
    FName OfficialTrackEditorIOLibraryName;                                           // 0x0938 (size: 0x8)
    FName EnvironmentLibraryName;                                                     // 0x0940 (size: 0x8)
    FName SlotLibraryName;                                                            // 0x0948 (size: 0x8)
    FName VariantLibraryName;                                                         // 0x0950 (size: 0x8)
    FName ProfileIconLibraryName;                                                     // 0x0958 (size: 0x8)
    FName ProfileBigBackgroundLibraryName;                                            // 0x0960 (size: 0x8)
    FName ProfileCardBackgroundLibraryName;                                           // 0x0968 (size: 0x8)
    FName DLCPreviewLibraryName;                                                      // 0x0970 (size: 0x8)
    FName CurrencyLibraryName;                                                        // 0x0978 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ButtonScrollRacePassWidget_3(class UIgnitionTextBlock* TextPlayerTag);
    void SequenceEvent__ENTRYPOINTWB_ButtonScrollRacePassWidget_2(class UIgnitionTextBlock* TextPlayerTag);
    void SequenceEvent__ENTRYPOINTWB_ButtonScrollRacePassWidget_1(class UIgnitionTextBlock* TextPlayerTag);
    void SequenceEvent__ENTRYPOINTWB_ButtonScrollRacePassWidget_0(class UIgnitionTextBlock* TextPlayerTag);
    void RefreshPremiumLockedIcon(class URacingSeasonItemModel* InRacingSeasonItemModel);
    void RefreshFreeRewardUI(class URacingSeasonItemModel* InRacingSeasonItemModel);
    void RefreshUIForRacingSeason(class URacingSeasonItemModel* InItem);
    void RefreshUIForDebug(class UItemModel* InModel);
    void ClearButtonUI();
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
    void AfterModelRefresh();
    void RefreshOnlyUIText();
    void ExecuteUbergraph_WB_ButtonScrollRacePassWidget(int32 EntryPoint);
}; // Size: 0x980

#endif
