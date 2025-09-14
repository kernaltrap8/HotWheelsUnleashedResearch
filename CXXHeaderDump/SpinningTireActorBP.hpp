#ifndef UE4SS_SDK_SpinningTireActorBP_HPP
#define UE4SS_SDK_SpinningTireActorBP_HPP

class ASpinningTireActorBP_C : public ASpinningTireActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UIgnitionAkComponent* IgnitionAk;                                           // 0x0250 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem3;                                  // 0x0258 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem2;                                  // 0x0260 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem;                                   // 0x0268 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem1;                                  // 0x0270 (size: 0x8)
    class USplineComponent* CircleSpline2;                                            // 0x0278 (size: 0x8)
    class USplineComponent* CircleSpline1;                                            // 0x0280 (size: 0x8)
    class UIgnitionStaticMeshComponent* IgnitionStaticMesh;                           // 0x0288 (size: 0x8)
    class UBoxComponent* Snap Shape;                                                  // 0x0290 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x0298 (size: 0x8)
    class UIgnitionStaticMeshComponent* SpinWheel;                                    // 0x02A0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02A8 (size: 0x8)
    float Velocity;                                                                   // 0x02B0 (size: 0x4)
    float Spline Param 1;                                                             // 0x02B4 (size: 0x4)
    float Spline Param 2;                                                             // 0x02B8 (size: 0x4)
    float Velocity2;                                                                  // 0x02BC (size: 0x4)
    float Velocity3;                                                                  // 0x02C0 (size: 0x4)
    float Velocity4;                                                                  // 0x02C4 (size: 0x4)
    float Spline Param 3;                                                             // 0x02C8 (size: 0x4)
    float Spline Param 4;                                                             // 0x02CC (size: 0x4)

    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_SpinningTireActorBP(int32 EntryPoint);
}; // Size: 0x2D0

#endif
