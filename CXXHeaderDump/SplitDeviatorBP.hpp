#ifndef UE4SS_SDK_SplitDeviatorBP_HPP
#define UE4SS_SDK_SplitDeviatorBP_HPP

class ASplitDeviatorBP_C : public ASplitDeviatorActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0280 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK_DX;                              // 0x0288 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK_SX;                              // 0x0290 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape2;                     // 0x0298 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape1;                     // 0x02A0 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x02A8 (size: 0x8)
    class UAkComponent* Ak_Move;                                                      // 0x02B0 (size: 0x8)
    class UIgnitionStaticMeshComponent* Cap_Front;                                    // 0x02B8 (size: 0x8)
    class UIgnitionStaticMeshComponent* Cap_SX;                                       // 0x02C0 (size: 0x8)
    class UIgnitionStaticMeshComponent* Cap_DX;                                       // 0x02C8 (size: 0x8)
    class UStaticMeshComponent* Support;                                              // 0x02D0 (size: 0x8)
    class UStaticMeshComponent* M_Split_02_Grp_M_Split_02_Track;                      // 0x02D8 (size: 0x8)

    void StartMove();
    void ExecuteUbergraph_SplitDeviatorBP(int32 EntryPoint);
}; // Size: 0x2E0

#endif
