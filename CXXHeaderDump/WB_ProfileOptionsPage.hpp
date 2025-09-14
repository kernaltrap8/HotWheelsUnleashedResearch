#ifndef UE4SS_SDK_WB_ProfileOptionsPage_HPP
#define UE4SS_SDK_WB_ProfileOptionsPage_HPP

class UWB_ProfileOptionsPage_C : public UGameSpecificPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ProfileOptionsPage_0(class UWB_ButtonListWidget_C* Target Widget);
    void Play nested animation(class UWB_ButtonListWidget_C* Target Widget);
    void ExecuteUbergraph_WB_ProfileOptionsPage(int32 EntryPoint);
}; // Size: 0x2E0

#endif
