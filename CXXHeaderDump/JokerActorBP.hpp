#ifndef UE4SS_SDK_JokerActorBP_HPP
#define UE4SS_SDK_JokerActorBP_HPP

class AJokerActorBP_C : public AJokerActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape1;                     // 0x0258 (size: 0x8)
    class UGameRespawnBox* GameRespawnBox;                                            // 0x0260 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem3;                                  // 0x0268 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem2;                                  // 0x0270 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem1;                                  // 0x0278 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem;                                   // 0x0280 (size: 0x8)
    class UIgnitionAkComponent* IgnitionAk;                                           // 0x0288 (size: 0x8)
    class UIgnitionSkeletalMeshComponent* IgnitionSkeletalMesh;                       // 0x0290 (size: 0x8)
    class UBoxComponent* SnapShape;                                                   // 0x0298 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x02A0 (size: 0x8)
    class UIgnitionStaticMeshComponent* Hammer;                                       // 0x02A8 (size: 0x8)
    class UIgnitionStaticMeshComponent* Face;                                         // 0x02B0 (size: 0x8)
    class UIgnitionStaticMeshComponent* Base;                                         // 0x02B8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02C0 (size: 0x8)

    void TriggerMovingSound();
    void TriggerHitSound();
    void ExecuteUbergraph_JokerActorBP(int32 EntryPoint);
}; // Size: 0x2C8

#endif
