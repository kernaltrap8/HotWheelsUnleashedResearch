#ifndef UE4SS_SDK_JokerSplitActorBP_HPP
#define UE4SS_SDK_JokerSplitActorBP_HPP

class AJokerSplitActorBP_C : public AActor
{
    class UIgnitionStaticMeshComponent* IgnitionStaticMesh;                           // 0x0220 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK_DX;                              // 0x0228 (size: 0x8)
    class UIgnitionSplineComponentBase* SPLINE_TRACK_SX;                              // 0x0230 (size: 0x8)
    class UIgnitionStaticMeshComponent* Split_Track;                                  // 0x0238 (size: 0x8)
    class UIgnitionStaticMeshComponent* Split_Walls;                                  // 0x0240 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0248 (size: 0x8)

}; // Size: 0x250

#endif
