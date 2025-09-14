#ifndef UE4SS_SDK_WB_BestTimeRecordWidget_HPP
#define UE4SS_SDK_WB_BestTimeRecordWidget_HPP

class UWB_BestTimeRecordWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* MillsecText;                                            // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* MinText;                                                // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* SecText;                                                // 0x0298 (size: 0x8)
    class UIgnitionTextBlock* TextTime;                                               // 0x02A0 (size: 0x8)

    void SetupUI(float BestTime);
}; // Size: 0x2A8

#endif
