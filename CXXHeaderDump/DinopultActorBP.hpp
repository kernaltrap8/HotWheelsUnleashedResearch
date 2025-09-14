#ifndef UE4SS_SDK_DinopultActorBP_HPP
#define UE4SS_SDK_DinopultActorBP_HPP

class ADinopultActorBP_C : public ADinopultActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class UGameRespawnBox* GameRespawnBox2;                                           // 0x0258 (size: 0x8)
    class UGameRespawnBox* GameRespawnBox1;                                           // 0x0260 (size: 0x8)
    class UIgnitionAkComponent* IgnitionAk;                                           // 0x0268 (size: 0x8)
    class UGameRespawnBox* GameRespawnBox;                                            // 0x0270 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem_Nose_01;                           // 0x0278 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem_Nose_02;                           // 0x0280 (size: 0x8)
    class UIgnitionStaticMeshComponent* Base;                                         // 0x0288 (size: 0x8)
    class UIgnitionSkeletalMeshComponent* IgnitionSkeletalMesh;                       // 0x0290 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem_Piston_02;                         // 0x0298 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem_Piston_01;                         // 0x02A0 (size: 0x8)
    class UIgnitionStaticMeshComponent* Dinosaur;                                     // 0x02A8 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x02B0 (size: 0x8)
    class UBoxComponent* SnapShape;                                                   // 0x02B8 (size: 0x8)
    class UIgnitionStaticMeshComponent* Moveable;                                     // 0x02C0 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x02C8 (size: 0x8)
    class UIgnitionStaticMeshComponent* LeftWall1;                                    // 0x02D0 (size: 0x8)
    class UIgnitionStaticMeshComponent* RightWall1;                                   // 0x02D8 (size: 0x8)

    void StatusChanged(EDinopultStatus PrevStatus, EDinopultStatus CurrStatus, bool WasTimeJump);
    void ExecuteUbergraph_DinopultActorBP(int32 EntryPoint);
}; // Size: 0x2E0

#endif
