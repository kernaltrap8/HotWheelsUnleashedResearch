#ifndef UE4SS_SDK_WB_ProgressWidget_HPP
#define UE4SS_SDK_WB_ProgressWidget_HPP

class UWB_ProgressWidget_C : public UIgnitionWidget
{
    class UImage* ProgressbarIncrease;                                                // 0x0288 (size: 0x8)

    void SetProgressBarPercentage(float Percentage);
}; // Size: 0x290

#endif
