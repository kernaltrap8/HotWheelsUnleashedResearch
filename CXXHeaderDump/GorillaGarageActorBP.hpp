#ifndef UE4SS_SDK_GorillaGarageActorBP_HPP
#define UE4SS_SDK_GorillaGarageActorBP_HPP

class AGorillaGarageActorBP_C : public AGorillaGarageActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0290 (size: 0x8)
    class UBoxComponent* SnapShape;                                                   // 0x0298 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x02A0 (size: 0x8)
    class UGameRespawnBox* GameRespawnBox;                                            // 0x02A8 (size: 0x8)
    class UStaticMeshComponent* SM_GorillaGarage_Body;                                // 0x02B0 (size: 0x8)
    class UChildActorComponent* PassBy_Stereo;                                        // 0x02B8 (size: 0x8)
    class UIgnitionAkComponent* IdleSound;                                            // 0x02C0 (size: 0x8)
    class UIgnitionSkeletalMeshComponent* Gorilla skeletal;                           // 0x02C8 (size: 0x8)
    class UParticleSystemComponent* RightDoorVFX;                                     // 0x02D0 (size: 0x8)
    class UParticleSystemComponent* LeftDoorVFX;                                      // 0x02D8 (size: 0x8)
    class UIgnitionAkComponent* RightDoorSound;                                       // 0x02E0 (size: 0x8)
    class UIgnitionAkComponent* LeftDoorSound;                                        // 0x02E8 (size: 0x8)
    class UIgnitionAkComponent* RightPunchSound;                                      // 0x02F0 (size: 0x8)
    class UIgnitionAkComponent* LeftPunchSound;                                       // 0x02F8 (size: 0x8)
    class UParticleSystemComponent* RightPunchVFX;                                    // 0x0300 (size: 0x8)
    class UParticleSystemComponent* LeftPunchVFX;                                     // 0x0308 (size: 0x8)
    class UIgnitionStaticMeshComponent* Gorilla;                                      // 0x0310 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK;                                 // 0x0318 (size: 0x8)
    class UIgnitionStaticMeshComponent* Garage_Structure;                             // 0x0320 (size: 0x8)

    void OnGorillaPunch(bool bIsLeftDoor);
    void OnDoorClosed(bool bIsLeftDoor);
    void SetIdleRTPCValue(float RTPCValue);
    void ExecuteUbergraph_GorillaGarageActorBP(int32 EntryPoint);
}; // Size: 0x328

#endif
