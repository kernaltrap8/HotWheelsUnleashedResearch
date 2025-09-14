#ifndef UE4SS_SDK_WB_CareerTutorialDialog_HPP
#define UE4SS_SDK_WB_CareerTutorialDialog_HPP

class UWB_CareerTutorialDialog_C : public UTutorialDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0460 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_WB_CareerTutorialDialog(int32 EntryPoint);
}; // Size: 0x468

#endif
