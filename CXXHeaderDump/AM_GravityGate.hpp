#ifndef UE4SS_SDK_AM_GravityGate_HPP
#define UE4SS_SDK_AM_GravityGate_HPP

class AAM_GravityGate_C : public AGravityGateActor
{
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x0290 (size: 0x8)
    class UIgnitionStaticMeshComponent* Gate;                                         // 0x0298 (size: 0x8)
    class URespawnPointComponent* RespawnPoint;                                       // 0x02A0 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK;                                 // 0x02A8 (size: 0x8)

}; // Size: 0x2B0

#endif
