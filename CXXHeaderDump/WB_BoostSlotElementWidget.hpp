#ifndef UE4SS_SDK_WB_BoostSlotElementWidget_HPP
#define UE4SS_SDK_WB_BoostSlotElementWidget_HPP

class UWB_BoostSlotElementWidget_C : public UIgnitionWidget
{
    class UImage* Center;                                                             // 0x0288 (size: 0x8)
    class UImage* FireInUse;                                                          // 0x0290 (size: 0x8)
    class UImage* InUse;                                                              // 0x0298 (size: 0x8)
    class UImage* Progress;                                                           // 0x02A0 (size: 0x8)
    bool bLastActive;                                                                 // 0x02A8 (size: 0x1)

    void SetBoostActive(bool bActive);
    void Update Progress(float Progress, bool Active);
}; // Size: 0x2A9

#endif
