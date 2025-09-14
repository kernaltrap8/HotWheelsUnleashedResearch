#ifndef UE4SS_SDK_WB_SimpleOptionsPage_HPP
#define UE4SS_SDK_WB_SimpleOptionsPage_HPP

class UWB_SimpleOptionsPage_C : public UBaseOptionsPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_SimpleOptionsPage_0(class UWB_OptionsWidgetList_C* Target Widget);
    void SetElements(class UOptionsListWidget*& InOptionsListWidget, class UWidget*& InNavbarSpacer);
    void Play nested animation(class UWB_OptionsWidgetList_C* Target Widget);
    void ExecuteUbergraph_WB_SimpleOptionsPage(int32 EntryPoint);
}; // Size: 0x338

#endif
