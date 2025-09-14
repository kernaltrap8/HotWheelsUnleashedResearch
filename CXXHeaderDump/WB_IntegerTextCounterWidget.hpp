#ifndef UE4SS_SDK_WB_IntegerTextCounterWidget_HPP
#define UE4SS_SDK_WB_IntegerTextCounterWidget_HPP

class UWB_IntegerTextCounterWidget_C : public UCounterWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B8 (size: 0x8)
    class UWidgetAnimation* ImpossibleAnimation;                                      // 0x02C0 (size: 0x8)
    class UIgnitionTextBlock* TextNum;                                                // 0x02C8 (size: 0x8)
    float DelayCounter;                                                               // 0x02D0 (size: 0x4)

    void OnUpdateCounter(float Value);
    void OnCounterStarted();
    void OnCounterFinished();
    void ExecuteUbergraph_WB_IntegerTextCounterWidget(int32 EntryPoint);
}; // Size: 0x2D4

#endif
