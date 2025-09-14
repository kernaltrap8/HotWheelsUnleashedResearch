#ifndef UE4SS_SDK_WB_ControlsOptionsPage_HPP
#define UE4SS_SDK_WB_ControlsOptionsPage_HPP

class UWB_ControlsOptionsPage_C : public UGameSpecificControllerOptionsLogicPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0578 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_ControlsOptionsPage_0();
    void Play nested animation();
    void OnInitialized();
    void ExecuteUbergraph_WB_ControlsOptionsPage(int32 EntryPoint);
}; // Size: 0x580

#endif
