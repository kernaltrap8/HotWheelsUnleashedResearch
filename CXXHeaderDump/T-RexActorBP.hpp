#ifndef UE4SS_SDK_T-RexActorBP_HPP
#define UE4SS_SDK_T-RexActorBP_HPP

class AT-RexActorBP_C : public ATRexActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0390 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape15;                    // 0x0398 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape14;                    // 0x03A0 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape13;                    // 0x03A8 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape12;                    // 0x03B0 (size: 0x8)
    class UTrackEditorCollisionShape* SafeBoxForCamera;                               // 0x03B8 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape_Head;                 // 0x03C0 (size: 0x8)
    class UChildActorComponent* Trex_Idle;                                            // 0x03C8 (size: 0x8)
    class UChildActorComponent* Trigger_BridgeTrexMouth;                              // 0x03D0 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape_Body;                 // 0x03D8 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape10;                    // 0x03E0 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape9;                     // 0x03E8 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape8;                     // 0x03F0 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape7;                     // 0x03F8 (size: 0x8)
    class UGameRespawnBox* GameRespawnRexBack;                                        // 0x0400 (size: 0x8)
    class UGameRespawnBox* GameRespawnRexHead3;                                       // 0x0408 (size: 0x8)
    class UGameRespawnBox* GameRespawnRexHead2;                                       // 0x0410 (size: 0x8)
    class UGameRespawnBox* GameRespawnRexHead1;                                       // 0x0418 (size: 0x8)
    class UGameRespawnBox* GameRespawnRexBody;                                        // 0x0420 (size: 0x8)
    class UIgnitionStaticMeshComponent* Rocks;                                        // 0x0428 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK;                                 // 0x0430 (size: 0x8)
    class UStaticMeshComponent* Head;                                                 // 0x0438 (size: 0x8)
    class UStaticMeshComponent* Body;                                                 // 0x0440 (size: 0x8)
    class USkeletalMeshComponent* SK_TRex;                                            // 0x0448 (size: 0x8)
    class UAkComponent* Ak_RoaringSound;                                              // 0x0450 (size: 0x8)
    class UBoxComponent* SnapShape;                                                   // 0x0458 (size: 0x8)
    class UStaticMeshComponent* Jaw;                                                  // 0x0460 (size: 0x8)
    class UStartingPointComponent* Starting_point_012;                                // 0x0468 (size: 0x8)
    class UStartingPointComponent* Starting_point_011;                                // 0x0470 (size: 0x8)
    class UStartingPointComponent* Starting_point_010;                                // 0x0478 (size: 0x8)
    class UStartingPointComponent* Starting_point_09;                                 // 0x0480 (size: 0x8)
    class UStartingPointComponent* Starting_point_08;                                 // 0x0488 (size: 0x8)
    class UStartingPointComponent* Starting_point_01;                                 // 0x0490 (size: 0x8)
    class UStartingPointComponent* Starting_point_06;                                 // 0x0498 (size: 0x8)
    class UStartingPointComponent* Starting_point_05;                                 // 0x04A0 (size: 0x8)
    class UStartingPointComponent* Starting_point_04;                                 // 0x04A8 (size: 0x8)
    class UStartingPointComponent* Starting_point_03;                                 // 0x04B0 (size: 0x8)
    class UStartingPointComponent* Starting_point_02;                                 // 0x04B8 (size: 0x8)
    class UStartingPointComponent* Starting_point_07;                                 // 0x04C0 (size: 0x8)

    void PlayRoaringSound();
    void ExecuteUbergraph_T-RexActorBP(int32 EntryPoint);
}; // Size: 0x4C8

#endif
