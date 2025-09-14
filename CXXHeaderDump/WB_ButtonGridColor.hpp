#ifndef UE4SS_SDK_WB_ButtonGridColor_HPP
#define UE4SS_SDK_WB_ButtonGridColor_HPP

class UWB_ButtonGridColor_C : public USelectionButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0820 (size: 0x8)
    class UWidgetAnimation* AlreadySavedColor;                                        // 0x0828 (size: 0x8)
    class UWidgetAnimation* Pulse;                                                    // 0x0830 (size: 0x8)
    class UImage* AddImage;                                                           // 0x0838 (size: 0x8)
    class UImage* ColorImage;                                                         // 0x0840 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0848 (size: 0x8)
    class UImage* NoColorImage;                                                       // 0x0850 (size: 0x8)

    void RefreshEmptyColorUI(class UEmptyColorItemModel* EmptyColorItemModel);
    void RefreshSavedColorUI(class USavedColorItemModel* SavedColorItemModel);
    void RefreshSelectionColorUI(class USelectionColorItemModel* ColorItemModel);
    void OnInitialized();
    void RefreshUI();
    void OnFocusReceivedEvent(bool WidgetInitialized);
    void ExecuteUbergraph_WB_ButtonGridColor(int32 EntryPoint);
}; // Size: 0x858

#endif
