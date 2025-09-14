#ifndef UE4SS_SDK_StuntBridgeActorBP_HPP
#define UE4SS_SDK_StuntBridgeActorBP_HPP

class AStuntBridgeActorBP_C : public AStuntBridgeActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0340 (size: 0x8)
    class UBoxComponent* SnapShape;                                                   // 0x0348 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x0350 (size: 0x8)
    class UAkComponent* Ak_MoveDown;                                                  // 0x0358 (size: 0x8)
    class UAkComponent* Ak_MoveUp;                                                    // 0x0360 (size: 0x8)
    class UStaticMeshComponent* Moveable;                                             // 0x0368 (size: 0x8)
    class UStaticMeshComponent* BottomCap;                                            // 0x0370 (size: 0x8)
    class UStaticMeshComponent* Structure;                                            // 0x0378 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK_DX;                              // 0x0380 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK_SX;                              // 0x0388 (size: 0x8)

    void StartMoveUp();
    void StartMoveDown();
    void ExecuteUbergraph_StuntBridgeActorBP(int32 EntryPoint);
}; // Size: 0x390

#endif
