#ifndef UE4SS_SDK_WB_FinishLineWheelAnimationWidget_HPP
#define UE4SS_SDK_WB_FinishLineWheelAnimationWidget_HPP

class UWB_FinishLineWheelAnimationWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* LoopAnimation;                                            // 0x0290 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_FinishLineWheelAnimationWidget(int32 EntryPoint);
}; // Size: 0x298

#endif
