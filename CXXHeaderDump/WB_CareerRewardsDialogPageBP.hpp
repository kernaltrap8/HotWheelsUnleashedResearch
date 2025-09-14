#ifndef UE4SS_SDK_WB_CareerRewardsDialogPageBP_HPP
#define UE4SS_SDK_WB_CareerRewardsDialogPageBP_HPP

class UWB_CareerRewardsDialogPageBP_C : public UCareerRewardsDialogPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0480 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0488 (size: 0x8)
    class UIgnitionTextBlock* DialogText;                                             // 0x0490 (size: 0x8)

    void OnInitialized();
    void Construct();
    void ExecuteUbergraph_WB_CareerRewardsDialogPageBP(int32 EntryPoint);
}; // Size: 0x498

#endif
