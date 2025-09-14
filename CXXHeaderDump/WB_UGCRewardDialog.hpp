#ifndef UE4SS_SDK_WB_UGCRewardDialog_HPP
#define UE4SS_SDK_WB_UGCRewardDialog_HPP

class UWB_UGCRewardDialog_C : public UUGCRewardDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0460 (size: 0x8)
    class UIgnitionTextBlock* CoinsNum;                                               // 0x0468 (size: 0x8)
    class UIgnitionTextBlock* DialogText;                                             // 0x0470 (size: 0x8)
    class UIgnitionTextBlock* DialogText_1;                                           // 0x0478 (size: 0x8)
    class UIgnitionTextBlock* GearsNum;                                               // 0x0480 (size: 0x8)

    void OnInitialized();
    void Construct();
    void ExecuteUbergraph_WB_UGCRewardDialog(int32 EntryPoint);
}; // Size: 0x488

#endif
