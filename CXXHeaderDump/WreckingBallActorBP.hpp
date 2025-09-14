#ifndef UE4SS_SDK_WreckingBallActorBP_HPP
#define UE4SS_SDK_WreckingBallActorBP_HPP

class AWreckingBallActorBP_C : public AWreckingBallActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UIgnitionStaticMeshComponent* MovingRopes;                                  // 0x0290 (size: 0x8)
    class UIgnitionStaticMeshComponent* CollisionMesh;                                // 0x0298 (size: 0x8)
    class UIgnitionAkComponent* SwooshSound;                                          // 0x02A0 (size: 0x8)
    class UAkComponent* CollisionEffect;                                              // 0x02A8 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x02B0 (size: 0x8)
    class UIgnitionStaticMeshComponent* SM_WreckingBall_Ball;                         // 0x02B8 (size: 0x8)
    class UIgnitionStaticMeshComponent* SM_WreckingBall_Support;                      // 0x02C0 (size: 0x8)

    void ReceiveTick(float DeltaSeconds);
    void OnHitVehicleEvent(class UPrimitiveComponent* BallPrimitiveCompo, FVector InHitPoint);
    void ExecuteUbergraph_WreckingBallActorBP(int32 EntryPoint);
}; // Size: 0x2C8

#endif
