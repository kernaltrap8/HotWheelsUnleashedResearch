#ifndef UE4SS_SDK_WB_PackCountdownWidget_HPP
#define UE4SS_SDK_WB_PackCountdownWidget_HPP

class UWB_PackCountdownWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* TxtHour;                                                // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* TxtHourUnit;                                            // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* TxtMinutes;                                             // 0x0298 (size: 0x8)
    class UIgnitionTextBlock* TxtMinutesUnit;                                         // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* TxtSeconds;                                             // 0x02A8 (size: 0x8)
    class UIgnitionTextBlock* TxtSecondsUnit;                                         // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* TxtVictories;                                           // 0x02B8 (size: 0x8)

    void UpdateUI(float Time);
}; // Size: 0x2C0

#endif
