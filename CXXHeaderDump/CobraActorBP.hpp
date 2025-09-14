#ifndef UE4SS_SDK_CobraActorBP_HPP
#define UE4SS_SDK_CobraActorBP_HPP

class ACobraActorBP_C : public ACobraActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape13;                    // 0x02F8 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape12;                    // 0x0300 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape11;                    // 0x0308 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape10;                    // 0x0310 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape9;                     // 0x0318 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape8;                     // 0x0320 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape7;                     // 0x0328 (size: 0x8)
    class UBoxComponent* SnapShape;                                                   // 0x0330 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape6;                     // 0x0338 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK;                                 // 0x0340 (size: 0x8)
    class UIgnitionStaticMeshComponent* SM_Maw;                                       // 0x0348 (size: 0x8)
    class UIgnitionStaticMeshComponent* SM_Head;                                      // 0x0350 (size: 0x8)
    class UIgnitionStaticMeshComponent* SM_PivotedBridge;                             // 0x0358 (size: 0x8)
    class UAkComponent* Ak_Closing;                                                   // 0x0360 (size: 0x8)
    class UAkComponent* Ak_Opening;                                                   // 0x0368 (size: 0x8)

    void OnStatusChanged(ECobraHeadActorStatus NewStatus, ECobraHeadActorStatus OldStatus);
    void ExecuteUbergraph_CobraActorBP(int32 EntryPoint);
}; // Size: 0x370

#endif
