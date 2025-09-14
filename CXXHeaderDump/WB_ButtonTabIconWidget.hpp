#ifndef UE4SS_SDK_WB_ButtonTabIconWidget_HPP
#define UE4SS_SDK_WB_ButtonTabIconWidget_HPP

class UWB_ButtonTabIconWidget_C : public UTabButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0818 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0820 (size: 0x8)
    class UDynamicImage* Pic;                                                         // 0x0828 (size: 0x8)
    class UDataTable* IconsDataTable;                                                 // 0x0830 (size: 0x8)
    TSoftObjectPtr<UTexture2D> DebugFallbackImage;                                    // 0x0838 (size: 0x28)

    void SequenceEvent__ENTRYPOINTWB_ButtonTabIconWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void GetIconAssetFromName(FName InName, TSoftObjectPtr<UTexture2D>& OutImage);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshUI();
    void SetValue(const FName& Value);
    void ExecuteUbergraph_WB_ButtonTabIconWidget(int32 EntryPoint);
}; // Size: 0x860

#endif
