#ifndef UE4SS_SDK_HWCity_RoadBP_HPP
#define UE4SS_SDK_HWCity_RoadBP_HPP

class AHWCity_RoadBP_C : public AActor
{
    class UTrackEditorCollisionShape* TrackEditorCollisionShape3;                     // 0x0220 (size: 0x8)
    class UIgnitionSplineComponentBase* Spline;                                       // 0x0228 (size: 0x8)
    class UIgnitionStaticMeshComponent* Road1;                                        // 0x0230 (size: 0x8)
    class UIgnitionStaticMeshComponent* Road;                                         // 0x0238 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0240 (size: 0x8)

}; // Size: 0x248

#endif
