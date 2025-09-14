#ifndef UE4SS_SDK_VolcanoJumpActorBP_HPP
#define UE4SS_SDK_VolcanoJumpActorBP_HPP

class AVolcanoJumpActorBP_C : public AVolcanoActor
{
    class UParticleSystemComponent* P_VolcanicLapilli;                                // 0x0238 (size: 0x8)
    class UStaticMeshComponent* SM_Volcano_Module;                                    // 0x0240 (size: 0x8)
    class UChildActorComponent* VolcanoJump_Lava;                                     // 0x0248 (size: 0x8)
    class UChildActorComponent* VolcanoJump_AMB_Box;                                  // 0x0250 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem5;                                  // 0x0258 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem4;                                  // 0x0260 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem3;                                  // 0x0268 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem2;                                  // 0x0270 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem1;                                  // 0x0278 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem;                                   // 0x0280 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape1;                     // 0x0288 (size: 0x8)
    class UBoxComponent* SnapShape;                                                   // 0x0290 (size: 0x8)
    class UIgnitionStaticMeshComponent* Finishline;                                   // 0x0298 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape2;                     // 0x02A0 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x02A8 (size: 0x8)
    class UGameRespawnBox* Caldera;                                                   // 0x02B0 (size: 0x8)
    class UStaticMeshComponent* SM_VolcanoJump;                                       // 0x02B8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02C0 (size: 0x8)

}; // Size: 0x2C8

#endif
