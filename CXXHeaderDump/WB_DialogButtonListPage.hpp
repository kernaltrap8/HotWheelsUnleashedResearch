#ifndef UE4SS_SDK_WB_DialogButtonListPage_HPP
#define UE4SS_SDK_WB_DialogButtonListPage_HPP

class UWB_DialogButtonListPage_C : public UProfileOptionsDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x09A0 (size: 0x8)
    class UConfigurableHorizontalBox* HorizontalButtonListBox;                        // 0x09A8 (size: 0x8)
    class UImage* ImgDevice;                                                          // 0x09B0 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_DialogButtonListPage_0(class UWB_ButtonListCenteredWidget_C* ButtonListWidget);
    void SetupPlatformIcon();
    void ButtonListWidget_Event_0(class UWB_ButtonListCenteredWidget_C* ButtonListWidget);
    void Construct();
    void OnInitialized();
    void RefreshUI();
    void ExecuteUbergraph_WB_DialogButtonListPage(int32 EntryPoint);
}; // Size: 0x9B8

#endif
