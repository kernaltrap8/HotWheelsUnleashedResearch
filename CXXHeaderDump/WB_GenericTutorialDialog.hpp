#ifndef UE4SS_SDK_WB_GenericTutorialDialog_HPP
#define UE4SS_SDK_WB_GenericTutorialDialog_HPP

class UWB_GenericTutorialDialog_C : public UGameSpecificDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0458 (size: 0x8)
    class UIgnitionTextBlock* DialogText;                                             // 0x0460 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_WB_GenericTutorialDialog(int32 EntryPoint);
}; // Size: 0x468

#endif
