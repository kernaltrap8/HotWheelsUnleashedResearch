#ifndef UE4SS_SDK_WB_ButtonListPage_HPP
#define UE4SS_SDK_WB_ButtonListPage_HPP

class UWB_ButtonListPage_C : public UGameSpecificPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ButtonListPage_0(class UWB_ButtonListWidget_C* Target Widget);
    void Play nested animation(class UWB_ButtonListWidget_C* Target Widget);
    void ExecuteUbergraph_WB_ButtonListPage(int32 EntryPoint);
}; // Size: 0x2E0

#endif
