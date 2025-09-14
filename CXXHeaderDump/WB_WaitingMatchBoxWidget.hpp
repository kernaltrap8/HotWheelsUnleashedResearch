#ifndef UE4SS_SDK_WB_WaitingMatchBoxWidget_HPP
#define UE4SS_SDK_WB_WaitingMatchBoxWidget_HPP

class UWB_WaitingMatchBoxWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* Animation;                                                // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* Point1;                                                 // 0x0298 (size: 0x8)
    class UIgnitionTextBlock* Point2;                                                 // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* Point3;                                                 // 0x02A8 (size: 0x8)
    class UIgnitionTextBlock* TxtNotification;                                        // 0x02B0 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_WB_WaitingMatchBoxWidget(int32 EntryPoint);
}; // Size: 0x2B8

#endif
