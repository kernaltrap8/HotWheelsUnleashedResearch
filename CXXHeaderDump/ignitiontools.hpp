#ifndef UE4SS_SDK_ignitiontools_HPP
#define UE4SS_SDK_ignitiontools_HPP

#include "ignitiontools_enums.hpp"

struct FArrayFloatWrapper
{
    TArray<float> Values;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FDynamicReplayFloatTrackConfig
{
    FString PropertyName;                                                             // 0x0000 (size: 0x10)
    FVector2D FloatStartEndValues;                                                    // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FDynamicReplaySequenceConfig
{
    TWeakObjectPtr<class AIgnitionTrackSplineInterface> SplineReference;              // 0x0000 (size: 0x8)
    TWeakObjectPtr<class UIgnitionSplineInterface> SplineComponentReference;          // 0x0008 (size: 0x8)
    FName SplineTag;                                                                  // 0x0010 (size: 0x8)
    FName ReplaySequenceName;                                                         // 0x0018 (size: 0x8)
    FName ReplaySequenceTag;                                                          // 0x0020 (size: 0x8)
    float DeltaSplineDistance;                                                        // 0x0028 (size: 0x4)

}; // Size: 0x2C

struct FIgnitionPhantomTelemetryColors
{
    FColor BrakeColor;                                                                // 0x0000 (size: 0x4)
    FColor ThrottleColor;                                                             // 0x0004 (size: 0x4)
    FColor IdleColor;                                                                 // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FIgnitionPhantomTelemetryEntry
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FPhantomTelemetryRecordedData
{
    TArray<FVector> Positions;                                                        // 0x0000 (size: 0x10)
    TMap<class FName, class FArrayFloatWrapper> Map;                                  // 0x0010 (size: 0x50)

}; // Size: 0x68

struct FSplineBrushAssetReference
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FString PathName;                                                                 // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FSplineBrushMassSpringInstanceRefData
{
    FTransform Transform;                                                             // 0x0000 (size: 0x30)
    int32 IndexFromRepetitionPattern;                                                 // 0x0030 (size: 0x4)
    FIntPoint IndexFromPreviewBuffer;                                                 // 0x0034 (size: 0x8)

}; // Size: 0x40

struct FSplineBrushMassSpringPlacementData
{
    TArray<FSplineBrushSocketLocationsList> SocketLocalPos;                           // 0x0000 (size: 0x10)
    TArray<FSplineBrushMassSpringInstanceRefData> InstancesData;                      // 0x0010 (size: 0x10)
    TArray<FIntPoint> StartingPlacedInstanceOwnerhip;                                 // 0x0020 (size: 0x10)
    TArray<FIntPoint> EndingPlacedInstanceOwnerhip;                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FSplineBrushSocketLocationsList
{
    TArray<FVector> SimpleSockets;                                                    // 0x0000 (size: 0x10)
    TArray<FVector> PrevSockets;                                                      // 0x0010 (size: 0x10)
    TArray<FVector> NextSockets;                                                      // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FSplineMeshInstanceBackup
{
    TArray<FTransform> instTransform;                                                 // 0x0000 (size: 0x10)
    TArray<FVector> startPos;                                                         // 0x0010 (size: 0x10)
    TArray<FVector> endPos;                                                           // 0x0020 (size: 0x10)
    TArray<FVector> startTan;                                                         // 0x0030 (size: 0x10)
    TArray<FVector> endTan;                                                           // 0x0040 (size: 0x10)
    TArray<FVector2D> startScale;                                                     // 0x0050 (size: 0x10)
    TArray<FVector2D> endScale;                                                       // 0x0060 (size: 0x10)
    TArray<float> startRoll;                                                          // 0x0070 (size: 0x10)
    TArray<float> endRoll;                                                            // 0x0080 (size: 0x10)

}; // Size: 0x90

class AAssetPerformanceGameMode : public AGameModeBase
{
}; // Size: 0x2C0

class AAssetPerformanceTool : public AActor
{
    TArray<class UStaticMesh*> MeshToPofile;                                          // 0x0228 (size: 0x10)
    bool UseInstancedMesh;                                                            // 0x0238 (size: 0x1)
    int32 MaxInstances;                                                               // 0x023C (size: 0x4)
    float OverlapPercentage;                                                          // 0x0240 (size: 0x4)
    bool VariableInstancesNumber;                                                     // 0x0244 (size: 0x1)
    bool RandomRotationZ;                                                             // 0x0245 (size: 0x1)

}; // Size: 0x290

class AFoliagePerformanceTool : public AActor
{
}; // Size: 0x280

class AIgnitionPhantomTelemetryGameMode : public AGameMode
{
    TArray<FName> AdditionalLevelsToLoad;                                             // 0x0308 (size: 0x10)
    TArray<FIgnitionPhantomTelemetryColors> ColorDataContainer;                       // 0x0318 (size: 0x10)

    void VisDrawLapData(FString Filename, const FName& ID);
}; // Size: 0x328

class AIgnitionSplineOverlayerActor : public AActor
{
    class UProceduralMeshComponent* OverlayProceduralMeshComponent;                   // 0x0220 (size: 0x8)
    FName ActivitySplineTag;                                                          // 0x0228 (size: 0x8)
    class AActor* StartMarker;                                                        // 0x0230 (size: 0x8)
    class AActor* EndMarker;                                                          // 0x0238 (size: 0x8)
    int32 SplineSamples;                                                              // 0x0240 (size: 0x4)
    class UMaterialInstance* OverlayMaterial;                                         // 0x0248 (size: 0x8)
    float UVRotation;                                                                 // 0x0250 (size: 0x4)
    float UScale;                                                                     // 0x0254 (size: 0x4)
    float VScale;                                                                     // 0x0258 (size: 0x4)

    void GenerateOverlay();
}; // Size: 0x260

class AScreenshotGameMode : public AGameModeBase
{
    FScreenshotGameModeOnScreenshotCapturedCalled OnScreenshotCapturedCalled;         // 0x02C0 (size: 0x10)
    void OnScreenshotCapturedCalledDelegate(int32 Width, int32 Height, const TArray<FColor>& Colors);

    void OnScreenshotCaptured(int32 Width, int32 Height, const TArray<FColor>& Colors);
}; // Size: 0x2D0

class UFoliageDeformableInstancedStaticMeshComponent : public UFoliageInstancedStaticMeshComponent
{
}; // Size: 0x6F0

class UIgnitionDeformableFoliageType : public UFoliageType_InstancedStaticMesh
{
}; // Size: 0x3D0

class UIgnitionDynamicReplaySequenceCreatorComponent : public UActorComponent
{
    TArray<FDynamicReplaySequenceConfig> DynamicReplaySequencesConfigs;               // 0x00B8 (size: 0x10)
    TArray<FDynamicReplayFloatTrackConfig> DynamicReplayFloatTracksConfigs;           // 0x00C8 (size: 0x10)
    FVector ReplayCamerasLocationOffset;                                              // 0x00D8 (size: 0xC)
    TArray<class ALevelSequenceActor*> GeneratedLevelSequenceActors;                  // 0x00E8 (size: 0x10)

}; // Size: 0xF8

class UIgnitionMassSpringComponent : public UMeshComponent
{
    float Elasticity;                                                                 // 0x0478 (size: 0x4)
    float GravityScale;                                                               // 0x047C (size: 0x4)
    float Damping;                                                                    // 0x0480 (size: 0x4)
    float PreHeatDuration;                                                            // 0x0484 (size: 0x4)
    int32 NumSpringsX;                                                                // 0x0488 (size: 0x4)
    int32 NumSpringsZ;                                                                // 0x048C (size: 0x4)
    float NetHeight;                                                                  // 0x0490 (size: 0x4)
    float CableDiameter;                                                              // 0x0494 (size: 0x4)
    int32 CableSides;                                                                 // 0x0498 (size: 0x4)
    float TextureScaleU;                                                              // 0x049C (size: 0x4)
    float TextureScaleV;                                                              // 0x04A0 (size: 0x4)
    bool EnablePhysicsSimultation;                                                    // 0x04A4 (size: 0x1)
    bool EnableEnvironmentCollisions;                                                 // 0x04A5 (size: 0x1)
    float MaxSimulationDistance;                                                      // 0x04A8 (size: 0x4)
    EMassSpringMode Shape;                                                            // 0x04AC (size: 0x1)
    float BreakThreshold;                                                             // 0x04B0 (size: 0x4)
    float BrokenNetPercentage;                                                        // 0x04B4 (size: 0x4)
    float BrokenSpringPercentage;                                                     // 0x04B8 (size: 0x4)
    float IntegrationTime;                                                            // 0x04BC (size: 0x4)
    class UMassSpringTuningDataAsset* Tuning;                                         // 0x04C0 (size: 0x8)
    TWeakObjectPtr<class UStaticMeshComponent> StartPoleComponent;                    // 0x04C8 (size: 0x8)
    FTransform StartPoleOffset;                                                       // 0x04D0 (size: 0x30)
    TWeakObjectPtr<class UStaticMeshComponent> EndPoleComponent;                      // 0x0500 (size: 0x8)
    FTransform EndPoleOffset;                                                         // 0x0510 (size: 0x30)
    TArray<FVector4> MassPosition;                                                    // 0x0540 (size: 0x10)
    TArray<bool> SpringBroken;                                                        // 0x0550 (size: 0x10)
    TArray<bool> MassDisabled;                                                        // 0x0560 (size: 0x10)
    TArray<int32> SpringConnectedMass1;                                               // 0x0570 (size: 0x10)
    TArray<int32> SpringConnectedMass2;                                               // 0x0580 (size: 0x10)
    TArray<float> SpringRestLength;                                                   // 0x0590 (size: 0x10)
    float RestLengthStructuralSpringsU;                                               // 0x05A0 (size: 0x4)
    float RestLengthStructuralSpringsV;                                               // 0x05A4 (size: 0x4)
    float RestLengthSheerSpring;                                                      // 0x05A8 (size: 0x4)
    FMatrix LocalToWorld;                                                             // 0x05B0 (size: 0x40)
    FMatrix WorldToLocal;                                                             // 0x05F0 (size: 0x40)
    FTransform StartPoleInitialTransform;                                             // 0x0630 (size: 0x30)
    FTransform EndPoleInitialTransform;                                               // 0x0660 (size: 0x30)
    FBoxSphereBounds LocalBounds;                                                     // 0x0690 (size: 0x1C)

    void SaveInitialState();
    void ResetInitialState();
    void OnEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void InitializeState();
    void DebugSimulation();
}; // Size: 0x870

class UIgnitionSplineBrushInfos : public USceneComponent
{
    bool bSplineBrushEnabled;                                                         // 0x01F8 (size: 0x1)
    TArray<class UStaticMesh*> SourceMeshList;                                        // 0x0200 (size: 0x10)
    TArray<int32> SourceMeshRepetitionList;                                           // 0x0210 (size: 0x10)
    TArray<bool> SourceMeshDeformableOverride;                                        // 0x0220 (size: 0x10)
    TArray<class UMaterialInterface*> OverrideMaterialList;                           // 0x0230 (size: 0x10)
    bool bRandomizeModelsOrder;                                                       // 0x0240 (size: 0x1)
    bool bSnapDownToCollidable;                                                       // 0x0241 (size: 0x1)
    bool bForceVertical;                                                              // 0x0242 (size: 0x1)
    bool bInstancedDeformableMeshes;                                                  // 0x0243 (size: 0x1)
    bool bMixedPlacingCorrelatedSpacing;                                              // 0x0244 (size: 0x1)
    bool bShowCapMeshes;                                                              // 0x0245 (size: 0x1)
    class UStaticMesh* DeformedStartMesh;                                             // 0x0248 (size: 0x8)
    class UStaticMesh* DeformedEndMesh;                                               // 0x0250 (size: 0x8)
    class UStaticMeshComponent* StartMeshComponentPreview;                            // 0x0258 (size: 0x8)
    class UStaticMeshComponent* EndCapMeshComponentPreview;                           // 0x0260 (size: 0x8)
    bool bPhysicSimulated;                                                            // 0x0268 (size: 0x1)
    bool bPhysicSimulated_Heuristic;                                                  // 0x0269 (size: 0x1)
    bool bApplyLinkages;                                                              // 0x026A (size: 0x1)
    bool bUseSpacing;                                                                 // 0x026B (size: 0x1)
    int32 Spacing_InstancesNum;                                                       // 0x026C (size: 0x4)
    float Spacing_SplineInstanceSpacing;                                              // 0x0270 (size: 0x4)
    float Spacing_SplineInstanceSpacing_StartCap;                                     // 0x0274 (size: 0x4)
    float Spacing_SplineInstanceSpacing_EndCap;                                       // 0x0278 (size: 0x4)
    bool Custom_StartCap_Rotation;                                                    // 0x027C (size: 0x1)
    FRotator StartCap_Rotator;                                                        // 0x0280 (size: 0xC)
    bool Custom_EndCap_Rotation;                                                      // 0x028C (size: 0x1)
    FRotator EndCap_Rotator;                                                          // 0x0290 (size: 0xC)
    float Spacing_InstanceSpacing;                                                    // 0x029C (size: 0x4)
    FTransform LocalTransform;                                                        // 0x02A0 (size: 0x30)
    FVector locationPerturbation;                                                     // 0x02D0 (size: 0xC)
    FVector scalePerturbationMin;                                                     // 0x02DC (size: 0xC)
    FVector scalePerturbationMax;                                                     // 0x02E8 (size: 0xC)
    FRotator rotationPerturbation;                                                    // 0x02F4 (size: 0xC)
    bool bAutoCreateFoliageType;                                                      // 0x0300 (size: 0x1)
    TArray<class UFoliageType*> TargetFoliageTypes;                                   // 0x0308 (size: 0x10)
    FString ActorsFolderName;                                                         // 0x0318 (size: 0x10)
    TArray<class UInstancedStaticMeshComponent*> PreviewInstanceBuffers;              // 0x0328 (size: 0x10)
    TArray<class UIgnitionMassSpringComponent*> PreviewMassSpringList;                // 0x0338 (size: 0x10)
    class UMassSpringTuningDataAsset* MassSpringConfigAsset;                          // 0x0348 (size: 0x8)
    class UMaterialInterface* LinkageMaterial;                                        // 0x0350 (size: 0x8)
    TMap<class UInstancedStaticMeshComponent*, class FSplineMeshInstanceBackup> SplineMeshesInstancesBackup; // 0x0358 (size: 0x50)

}; // Size: 0x3B0

class UInfiniteFallingSaviour : public UActorComponent
{
    float MaxVelocityZ;                                                               // 0x00B0 (size: 0x4)
    int32 MaxFailedChecks;                                                            // 0x00B4 (size: 0x4)

}; // Size: 0xF8

class UMassSpringTuningDataAsset : public UDataAsset
{
    float GravityScale;                                                               // 0x0030 (size: 0x4)
    float Elasticity;                                                                 // 0x0034 (size: 0x4)
    float Damping;                                                                    // 0x0038 (size: 0x4)
    float PreHeatDuration;                                                            // 0x003C (size: 0x4)
    int32 NumSpringsX;                                                                // 0x0040 (size: 0x4)
    int32 NumSpringsZ;                                                                // 0x0044 (size: 0x4)
    float NetHeight;                                                                  // 0x0048 (size: 0x4)
    float CableDiameter;                                                              // 0x004C (size: 0x4)
    int32 CableSides;                                                                 // 0x0050 (size: 0x4)
    float TextureScaleU;                                                              // 0x0054 (size: 0x4)
    float TextureScaleV;                                                              // 0x0058 (size: 0x4)
    float MaxSimulationDistance;                                                      // 0x005C (size: 0x4)
    EMassSpringMode Shape;                                                            // 0x0060 (size: 0x1)
    float BreakThreshold;                                                             // 0x0064 (size: 0x4)
    float BrokenNetPercentage;                                                        // 0x0068 (size: 0x4)
    float BrokenSpringPercentage;                                                     // 0x006C (size: 0x4)
    float IntegrationTime;                                                            // 0x0070 (size: 0x4)

}; // Size: 0x78

class UReplayFunctionLibrary : public UBlueprintFunctionLibrary
{

    void SaveEmptySequence(class AIgnitionTrackSplineInterface* Spline, class AActor* Actor, FString Filename, FString FilePath);
    void SaveActivationPoints(class ULevelSequence* LevelSequenceAsset, const class AIgnitionTrackSplineInterface* Spline);
}; // Size: 0x28

class USaveReplay : public UActorComponent
{
    FString Filename;                                                                 // 0x00B0 (size: 0x10)
    bool DoSave;                                                                      // 0x00C0 (size: 0x1)
    bool CineCamera;                                                                  // 0x00C1 (size: 0x1)
    float KeyDistance;                                                                // 0x00C4 (size: 0x4)

    void StartSave();
    void SetCameraPositionAndRotation(const FVector& Position, const FRotator& Rotator, const FVector& SplineReference);
    void EndSave(int32 Lap);
}; // Size: 0xF0

class USequencerFunctionLibrary : public UBlueprintFunctionLibrary
{

    void ResetSequenceOffset(class ULevelSequence* LevelSequenceAsset, class AActor* Offset);
}; // Size: 0x28

#endif
