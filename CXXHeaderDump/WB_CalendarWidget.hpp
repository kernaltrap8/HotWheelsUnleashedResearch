#ifndef UE4SS_SDK_WB_CalendarWidget_HPP
#define UE4SS_SDK_WB_CalendarWidget_HPP

class UWB_CalendarWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextDate;                                               // 0x0288 (size: 0x8)

    void SetDateText(FText InDateText);
}; // Size: 0x290

#endif
