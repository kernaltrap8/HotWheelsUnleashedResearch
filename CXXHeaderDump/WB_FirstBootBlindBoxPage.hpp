#ifndef UE4SS_SDK_WB_FirstBootBlindBoxPage_HPP
#define UE4SS_SDK_WB_FirstBootBlindBoxPage_HPP

class UWB_FirstBootBlindBoxPage_C : public UBlindBoxPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0358 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_FirstBootBlindBoxPage_0(class UWB_ButtonMenuWidget_C* OpenBoxButton);
    void OpenBoxButton_Event_0(class UWB_ButtonMenuWidget_C* OpenBoxButton);
    void ExecuteUbergraph_WB_FirstBootBlindBoxPage(int32 EntryPoint);
}; // Size: 0x360

#endif
