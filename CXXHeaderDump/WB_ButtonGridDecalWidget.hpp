#ifndef UE4SS_SDK_WB_ButtonGridDecalWidget_HPP
#define UE4SS_SDK_WB_ButtonGridDecalWidget_HPP

class UWB_ButtonGridDecalWidget_C : public USelectionButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0820 (size: 0x8)
    class UWidgetAnimation* Pulse;                                                    // 0x0828 (size: 0x8)
    class UImage* DecalBkgFocused;                                                    // 0x0830 (size: 0x8)
    class UImage* DecalImage;                                                         // 0x0838 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0840 (size: 0x8)
    class UImage* NotActive;                                                          // 0x0848 (size: 0x8)
    class UCanvasPanel* StatusLocked;                                                 // 0x0850 (size: 0x8)
    class UDataTable* IconsDataTable;                                                 // 0x0858 (size: 0x8)

    void RefreshDecalItemModel(class UDecalSelectionItemModel* InItemModel);
    void RefreshUI();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void OnInitialized();
    void OnButtonFocusReceive(class UIgnitionButton* Button);
    void OnButtonFocusLost(class UIgnitionButton* Button);
    void ExecuteUbergraph_WB_ButtonGridDecalWidget(int32 EntryPoint);
}; // Size: 0x860

#endif
