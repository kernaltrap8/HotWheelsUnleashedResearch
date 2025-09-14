#ifndef UE4SS_SDK_WB_ResponsiveDialogButtonsPage_HPP
#define UE4SS_SDK_WB_ResponsiveDialogButtonsPage_HPP

class UWB_ResponsiveDialogButtonsPage_C : public UGameSpecificDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0458 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0460 (size: 0x8)
    class UIgnitionTextBlock* DialogText;                                             // 0x0468 (size: 0x8)
    class UConfigurableHorizontalBox* HorizontalButtonListBox;                        // 0x0470 (size: 0x8)

    void OnInitialized();
    void Construct();
    void ExecuteUbergraph_WB_ResponsiveDialogButtonsPage(int32 EntryPoint);
}; // Size: 0x478

#endif
