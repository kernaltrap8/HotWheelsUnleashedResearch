#ifndef UE4SS_SDK_ignitionpathmesh_HPP
#define UE4SS_SDK_ignitionpathmesh_HPP

class UIgnitionPathSplineMesh : public UIgnitionPathGeometry
{
}; // Size: 0x70

class UIgnitionPathSplineMeshCollisions : public UIgnitionPathCollisions
{
    TArray<class UTrackEditorBoxComponent*> EditingCollisionBoxes;                    // 0x0038 (size: 0x10)
    int32 UsedCollisionBoxes;                                                         // 0x0048 (size: 0x4)

    void OnBeginOverlapTrack(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void OnBeginOverlapBox(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0xF0

class UTrackEditorBoxComponent : public UBoxComponent
{
}; // Size: 0x570

class UTrackEditorCollisionShape : public UBoxComponent
{
}; // Size: 0x480

#endif
