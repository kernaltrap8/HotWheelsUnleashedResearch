#ifndef UE4SS_SDK_WB_DialogSplitScreenReadyPage_HPP
#define UE4SS_SDK_WB_DialogSplitScreenReadyPage_HPP

class UWB_DialogSplitScreenReadyPage_C : public UGameSpecificDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0458 (size: 0x8)
    class UIgnitionTextBlock* DialogText;                                             // 0x0460 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_WB_DialogSplitScreenReadyPage(int32 EntryPoint);
}; // Size: 0x468

#endif
