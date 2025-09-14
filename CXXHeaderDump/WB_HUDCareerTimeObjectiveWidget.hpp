#ifndef UE4SS_SDK_WB_HUDCareerTimeObjectiveWidget_HPP
#define UE4SS_SDK_WB_HUDCareerTimeObjectiveWidget_HPP

class UWB_HUDCareerTimeObjectiveWidget_C : public UHUDTargetLapTimeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F8 (size: 0x8)
    class UWidgetAnimation* ObjectiveAchievedAnimation;                               // 0x0300 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0308 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0310 (size: 0x8)
    class UIgnitionTextBlock* DoubleDot;                                              // 0x0318 (size: 0x8)
    class UCanvasPanel* ObjectiveCheckbox;                                            // 0x0320 (size: 0x8)
    class UIgnitionTextBlock* SecText_1;                                              // 0x0328 (size: 0x8)

    void Construct();
    void Destruct();
    void OnAchieved();
    void ExecuteUbergraph_WB_HUDCareerTimeObjectiveWidget(int32 EntryPoint);
}; // Size: 0x330

#endif
