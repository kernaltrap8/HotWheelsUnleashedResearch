#ifndef UE4SS_SDK_WB_DialogReportButtonListPage_HPP
#define UE4SS_SDK_WB_DialogReportButtonListPage_HPP

class UWB_DialogReportButtonListPage_C : public UReportPlayerDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04C8 (size: 0x8)
    class UIgnitionTextBlock* DialogDescriptionText;                                  // 0x04D0 (size: 0x8)
    class UConfigurableHorizontalBox* HorizontalButtonListBox;                        // 0x04D8 (size: 0x8)
    class UImage* ImgDevice;                                                          // 0x04E0 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_DialogReportButtonListPage_0(class UWB_ButtonListCenteredWidget_C* ButtonListWidget);
    void SetupPlatformIcon();
    void ButtonListWidget_Event_0(class UWB_ButtonListCenteredWidget_C* ButtonListWidget);
    void Construct();
    void OnInitialized();
    void RefreshUI();
    void ExecuteUbergraph_WB_DialogReportButtonListPage(int32 EntryPoint);
}; // Size: 0x4E8

#endif
