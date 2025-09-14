#ifndef UE4SS_SDK_ignitionpathobjects_HPP
#define UE4SS_SDK_ignitionpathobjects_HPP

class IIgnitionPathPosableInterface : public IInterface
{
}; // Size: 0x28

class UIgnitionPathSpecialObjects : public Uignitionpathobjects
{
    TArray<class UStaticMeshComponent*> CapMeshes;                                    // 0x0030 (size: 0x10)
    TArray<class UStaticMeshComponent*> PillarMeshes;                                 // 0x0050 (size: 0x10)
    TArray<class UIgnitionSplineMeshComponent*> PillarMiddleMeshes;                   // 0x0060 (size: 0x10)
    TArray<class UIgnitionSplineMeshComponent*> TrackJunctionsMeshes;                 // 0x0070 (size: 0x10)
    TArray<class UInstancedStaticMeshComponent*> SpecialMeshes;                       // 0x0080 (size: 0x10)
    TMap<class TSubclassOf<AActor>, class FCustomActors> SpecialActors;               // 0x0090 (size: 0x50)
    TArray<class UInstancedStaticMeshComponent*> PosedMeshes;                         // 0x00E0 (size: 0x10)
    TMap<class TSubclassOf<AActor>, class FCustomActors> PosedActors;                 // 0x00F0 (size: 0x50)
    TMap<class TSubclassOf<AActor>, class FCustomActors> SpecialCustomActors;         // 0x0140 (size: 0x50)
    TMap<class TSubclassOf<AActor>, class FCustomActors> SpecialHiddenCustomActors;   // 0x0190 (size: 0x50)
    TArray<class UIgnitionSplineMeshComponent*> Deformables;                          // 0x01E0 (size: 0x10)
    class UIgnitionPathInstanceMesh* JunctionsInstanceMesh;                           // 0x01F0 (size: 0x8)
    class UIgnitionPathInstanceMesh* DeformableOIInstanceMesh;                        // 0x01F8 (size: 0x8)

}; // Size: 0x220

#endif
