#ifndef UE4SS_SDK_WB_SplitScreenReadyWidget_HPP
#define UE4SS_SDK_WB_SplitScreenReadyWidget_HPP

class UWB_SplitScreenReadyWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* DialogText;                                             // 0x0298 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_SplitScreenReadyWidget(int32 EntryPoint);
}; // Size: 0x2A0

#endif
