#ifndef UE4SS_SDK_WB_SaveTrackPage_HPP
#define UE4SS_SDK_WB_SaveTrackPage_HPP

class UWB_SaveTrackPage_C : public USaveCustomTrackPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03F0 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_SaveTrackPage_3(class UWB_ButtonSwitchWidget_C* Tag2OptionWidget);
    void SequenceEvent__ENTRYPOINTWB_SaveTrackPage_2(class UWB_ButtonSwitchWidget_C* Tag1OptionWidget);
    void SequenceEvent__ENTRYPOINTWB_SaveTrackPage_1(class UWB_ButtonInputWidget_C* TrackNameTextEntryButton);
    void SequenceEvent__ENTRYPOINTWB_SaveTrackPage_0(class UWB_ButtonListWidget_C* ButtonsListWidget);
    void ButtonsListWidget_Event_0(class UWB_ButtonListWidget_C* ButtonsListWidget);
    void TrackNameTextEntryButton_Event_0(class UWB_ButtonInputWidget_C* TrackNameTextEntryButton);
    void Tag1OptionWidget_Event_0(class UWB_ButtonSwitchWidget_C* Tag1OptionWidget);
    void Tag2OptionWidget_Event_0(class UWB_ButtonSwitchWidget_C* Tag2OptionWidget);
    void ExecuteUbergraph_WB_SaveTrackPage(int32 EntryPoint);
}; // Size: 0x3F8

#endif
