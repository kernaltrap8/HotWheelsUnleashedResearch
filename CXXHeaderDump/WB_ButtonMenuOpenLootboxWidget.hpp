#ifndef UE4SS_SDK_WB_ButtonMenuOpenLootboxWidget_HPP
#define UE4SS_SDK_WB_ButtonMenuOpenLootboxWidget_HPP

class UWB_ButtonMenuOpenLootboxWidget_C : public UGameSpecificButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x07D8 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x07E0 (size: 0x8)
    class USpacer* SpacerRight;                                                       // 0x07E8 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x07F0 (size: 0x8)
    class UWB_LootboxesNumWidget_C* WB_LootboxesNumWidget;                            // 0x07F8 (size: 0x8)
    FString NumBoxesLocalizationID;                                                   // 0x0800 (size: 0x10)

    void SequenceEvent__ENTRYPOINTWB_ButtonMenuOpenLootboxWidget_3(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonMenuOpenLootboxWidget_2(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_ButtonMenuOpenLootboxWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonMenuOpenLootboxWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetOwnedBoxText(FText localizedText);
    void SetBoxNum(int32 InNum);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void FocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedLockedEvent(class UIgnitionTextBlock* ButtonText);
    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshHoldStateUI(bool bInIsHoldButton);
    void ExecuteUbergraph_WB_ButtonMenuOpenLootboxWidget(int32 EntryPoint);
}; // Size: 0x810

#endif
