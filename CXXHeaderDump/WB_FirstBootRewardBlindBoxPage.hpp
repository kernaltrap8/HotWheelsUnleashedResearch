#ifndef UE4SS_SDK_WB_FirstBootRewardBlindBoxPage_HPP
#define UE4SS_SDK_WB_FirstBootRewardBlindBoxPage_HPP

class UWB_FirstBootRewardBlindBoxPage_C : public UGameSpecificPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02E0 (size: 0x8)
    class UIgnitionTextBlock* DialogText;                                             // 0x02E8 (size: 0x8)
    class UConfigurableHorizontalBox* HorizontalButtonListBox;                        // 0x02F0 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_FirstBootRewardBlindBoxPage(int32 EntryPoint);
}; // Size: 0x2F8

#endif
