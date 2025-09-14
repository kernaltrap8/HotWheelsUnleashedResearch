#ifndef UE4SS_SDK_WB_DialogFiltersPage_HPP
#define UE4SS_SDK_WB_DialogFiltersPage_HPP

class UWB_DialogFiltersPage_C : public UFiltersOptionListDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0488 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0490 (size: 0x8)
    class UCanvasPanel* CanvasPanel_120;                                              // 0x0498 (size: 0x8)
    class UConfigurableHorizontalBox* HorizontalButtonListBox;                        // 0x04A0 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_DialogFiltersPage_0(class UWB_ButtonSwitchListWidget_C* OptionsListWidget);
    void OnInitialized();
    void Construct();
    void Play nested animation(class UWB_ButtonSwitchListWidget_C* OptionsListWidget);
    void ExecuteUbergraph_WB_DialogFiltersPage(int32 EntryPoint);
}; // Size: 0x4A8

#endif
