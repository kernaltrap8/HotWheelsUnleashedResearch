#ifndef UE4SS_SDK_WB_LinearBoostVehicleSelectionWidget_HPP
#define UE4SS_SDK_WB_LinearBoostVehicleSelectionWidget_HPP

class UWB_LinearBoostVehicleSelectionWidget_C : public UIgnitionWidget
{
    class UWidgetAnimation* ProgressAnimation;                                        // 0x0288 (size: 0x8)
    class UWidgetAnimation* BlinkAnimation_Reset;                                     // 0x0290 (size: 0x8)
    class UWidgetAnimation* BlinkAnimation;                                           // 0x0298 (size: 0x8)
    class UCanvasPanel* ProgressCanvasPanel;                                          // 0x02A0 (size: 0x8)
    class UWidgetSwitcher* ProgressSize;                                              // 0x02A8 (size: 0x8)
    TArray<class UWB_BoostSlotElementWidget_C*> BoostSlots;                           // 0x02B0 (size: 0x10)
    int32 MaxSlotsCount;                                                              // 0x02C0 (size: 0x4)
    int32 SlotsCount;                                                                 // 0x02C4 (size: 0x4)
    bool bCurrentBoostActive;                                                         // 0x02C8 (size: 0x1)

    void UpdateAnchorsMaxX(class UCanvasPanel* InPanel, float MaximumX);
    void SetCapacity(int32 NumSlots);
}; // Size: 0x2C9

#endif
