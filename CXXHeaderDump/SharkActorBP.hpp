#ifndef UE4SS_SDK_SharkActorBP_HPP
#define UE4SS_SDK_SharkActorBP_HPP

class ASharkActorBP_C : public ASharkActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UGameRespawnBox* GameRespawnGarage_1;                                       // 0x0290 (size: 0x8)
    class UBoxComponent* SnapShape;                                                   // 0x0298 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x02A0 (size: 0x8)
    class UParticleSystemComponent* CloseParticleSystem_02;                           // 0x02A8 (size: 0x8)
    class UAkComponent* MouthOpeningSound;                                            // 0x02B0 (size: 0x8)
    class UParticleSystemComponent* CloseParticleSystem_01;                           // 0x02B8 (size: 0x8)
    class UIgnitionStaticMeshComponent* WoodenModule;                                 // 0x02C0 (size: 0x8)
    class UAkComponent* MouthClosedSound;                                             // 0x02C8 (size: 0x8)
    class USceneComponent* ParticleTansf_08;                                          // 0x02D0 (size: 0x8)
    class USceneComponent* ParticleTansf_06;                                          // 0x02D8 (size: 0x8)
    class USceneComponent* Scene5;                                                    // 0x02E0 (size: 0x8)
    class USceneComponent* ParticleTansf_07;                                          // 0x02E8 (size: 0x8)
    class USceneComponent* ParticleTansf_05;                                          // 0x02F0 (size: 0x8)
    class USceneComponent* ParticleTansf_04;                                          // 0x02F8 (size: 0x8)
    class USceneComponent* ParticleTansf_03;                                          // 0x0300 (size: 0x8)
    class USceneComponent* ParticleTansf_02;                                          // 0x0308 (size: 0x8)
    class USceneComponent* ParticleTansf_16;                                          // 0x0310 (size: 0x8)
    class USceneComponent* ParticleTansf_15;                                          // 0x0318 (size: 0x8)
    class USceneComponent* ParticleTansf_14;                                          // 0x0320 (size: 0x8)
    class USceneComponent* ParticleTansf_13;                                          // 0x0328 (size: 0x8)
    class USceneComponent* ParticleTansf_12;                                          // 0x0330 (size: 0x8)
    class USceneComponent* ParticleTansf_11;                                          // 0x0338 (size: 0x8)
    class USceneComponent* ParticleTansf_10;                                          // 0x0340 (size: 0x8)
    class USceneComponent* ParticleTansf_09;                                          // 0x0348 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_016;                              // 0x0350 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_015;                              // 0x0358 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_014;                              // 0x0360 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_013;                              // 0x0368 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_012;                              // 0x0370 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_011;                              // 0x0378 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_010;                              // 0x0380 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_01;                               // 0x0388 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_08;                               // 0x0390 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_07;                               // 0x0398 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_06;                               // 0x03A0 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_05;                               // 0x03A8 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_04;                               // 0x03B0 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_03;                               // 0x03B8 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_02;                               // 0x03C0 (size: 0x8)
    class UIgnitionStaticMeshComponent* Shark_Tooth_09;                               // 0x03C8 (size: 0x8)
    class UIgnitionStaticMeshComponent* Base;                                         // 0x03D0 (size: 0x8)
    class UAkComponent* BrokenSound;                                                  // 0x03D8 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK;                                 // 0x03E0 (size: 0x8)

    void OnToothBrokenEvent(const FTransform& InHitTranf, class UStaticMeshComponent* InToothMesh);
    void OnMouthClosedEvent();
    void OnMouthStartOpeningEvent();
    void ExecuteUbergraph_SharkActorBP(int32 EntryPoint);
}; // Size: 0x3E8

#endif
