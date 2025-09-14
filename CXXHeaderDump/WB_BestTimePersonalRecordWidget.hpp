#ifndef UE4SS_SDK_WB_BestTimePersonalRecordWidget_HPP
#define UE4SS_SDK_WB_BestTimePersonalRecordWidget_HPP

class UWB_BestTimePersonalRecordWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* MillsecText;                                            // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* MinText;                                                // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* SecText;                                                // 0x0298 (size: 0x8)
    class UNamedSlot* SwitchSelectionNavButtonNamedSlot;                              // 0x02A0 (size: 0x8)
    class UNamedSlot* SwitchSelectionNavButtonNamedSlot_1;                            // 0x02A8 (size: 0x8)
    class UIgnitionTextBlock* TextGhost;                                              // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* TextPos;                                                // 0x02B8 (size: 0x8)
    class UIgnitionTextBlock* TextTime;                                               // 0x02C0 (size: 0x8)
    class UWB_SeparatorWidget_C* WB_SeparatorWidget;                                  // 0x02C8 (size: 0x8)

    void SetupUI(float BestTime, FText CurrentGhostSelection, int32 Position);
}; // Size: 0x2D0

#endif
