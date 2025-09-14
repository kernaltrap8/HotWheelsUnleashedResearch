#ifndef UE4SS_SDK_HotwheelsCityBP_HPP
#define UE4SS_SDK_HotwheelsCityBP_HPP

class AHotwheelsCityBP_C : public ATowersActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0488 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape3;                     // 0x0490 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape2;                     // 0x0498 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape1;                     // 0x04A0 (size: 0x8)
    class UIgnitionAkComponent* MovingDownAk9;                                        // 0x04A8 (size: 0x8)
    class UIgnitionAkComponent* MovingDownAk8;                                        // 0x04B0 (size: 0x8)
    class UIgnitionAkComponent* MovingDownAk7;                                        // 0x04B8 (size: 0x8)
    class UIgnitionAkComponent* MovingDownAk6;                                        // 0x04C0 (size: 0x8)
    class UIgnitionAkComponent* MovingDownAk5;                                        // 0x04C8 (size: 0x8)
    class UIgnitionAkComponent* MovingDownAk4;                                        // 0x04D0 (size: 0x8)
    class UIgnitionAkComponent* MovingDownAk3;                                        // 0x04D8 (size: 0x8)
    class UIgnitionAkComponent* MovingDownAk2;                                        // 0x04E0 (size: 0x8)
    class UIgnitionAkComponent* MovingDownAk1;                                        // 0x04E8 (size: 0x8)
    class UIgnitionAkComponent* MovingUpAk9;                                          // 0x04F0 (size: 0x8)
    class UIgnitionAkComponent* MovingUpAk8;                                          // 0x04F8 (size: 0x8)
    class UIgnitionAkComponent* MovingUpAk7;                                          // 0x0500 (size: 0x8)
    class UIgnitionAkComponent* MovingUpAk6;                                          // 0x0508 (size: 0x8)
    class UIgnitionAkComponent* MovingUpAk5;                                          // 0x0510 (size: 0x8)
    class UIgnitionAkComponent* MovingUpAk4;                                          // 0x0518 (size: 0x8)
    class UIgnitionAkComponent* MovingUpAk3;                                          // 0x0520 (size: 0x8)
    class UIgnitionAkComponent* MovingUpAk2;                                          // 0x0528 (size: 0x8)
    class UIgnitionAkComponent* MovingUpAk1;                                          // 0x0530 (size: 0x8)
    class UIgnitionAkComponent* WarningAk9;                                           // 0x0538 (size: 0x8)
    class UIgnitionAkComponent* WarningAK8;                                           // 0x0540 (size: 0x8)
    class UIgnitionAkComponent* WarningAk7;                                           // 0x0548 (size: 0x8)
    class UIgnitionAkComponent* WarningAk6;                                           // 0x0550 (size: 0x8)
    class UIgnitionAkComponent* WarningAk5;                                           // 0x0558 (size: 0x8)
    class UIgnitionAkComponent* WarningAk4;                                           // 0x0560 (size: 0x8)
    class UIgnitionAkComponent* WarningAK3;                                           // 0x0568 (size: 0x8)
    class UIgnitionAkComponent* WarningAk2;                                           // 0x0570 (size: 0x8)
    class UIgnitionAkComponent* WarningAK1;                                           // 0x0578 (size: 0x8)
    TArray<class UIgnitionAkComponent*> WarningAks;                                   // 0x0580 (size: 0x10)
    TArray<class UIgnitionAkComponent*> MovingUpAKs;                                  // 0x0590 (size: 0x10)
    TArray<class UIgnitionAkComponent*> MovingDownAks;                                // 0x05A0 (size: 0x10)

    void ReceiveBeginPlay();
    void OnTowerStatusChanged(int32 TowerIndex, const FTowerState& InNewStatus, const FTowerState& InOldStatus);
    void ExecuteUbergraph_HotwheelsCityBP(int32 EntryPoint);
}; // Size: 0x5B0

#endif
