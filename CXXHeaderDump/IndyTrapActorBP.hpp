#ifndef UE4SS_SDK_IndyTrapActorBP_HPP
#define UE4SS_SDK_IndyTrapActorBP_HPP

class AIndyTrapActorBP_C : public AIndyTrapActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UParticleSystemComponent* P_BoulderPuff_03;                                 // 0x0270 (size: 0x8)
    class UParticleSystemComponent* P_BoulderPuff_02;                                 // 0x0278 (size: 0x8)
    class UParticleSystemComponent* P_BoulderPuff_01;                                 // 0x0280 (size: 0x8)
    class UStaticMeshComponent* SM_BoulderTrap_02;                                    // 0x0288 (size: 0x8)
    class UChildActorComponent* PassBy_Stereo;                                        // 0x0290 (size: 0x8)
    class UChildActorComponent* Trigger_Bridge_IndieTrap;                             // 0x0298 (size: 0x8)
    class UChildActorComponent* PassBy_Stereo1;                                       // 0x02A0 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x02A8 (size: 0x8)

    void SpawnDustVFX(int32 HoleIndex);
    void ExecuteUbergraph_IndyTrapActorBP(int32 EntryPoint);
}; // Size: 0x2B0

#endif
