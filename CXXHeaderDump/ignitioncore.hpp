#ifndef UE4SS_SDK_ignitioncore_HPP
#define UE4SS_SDK_ignitioncore_HPP

#include "ignitioncore_enums.hpp"

struct FAsyncCollisionCreationHandle
{
    FGuid Guid;                                                                       // 0x0000 (size: 0x10)
    class UBodySetup* BodySetup;                                                      // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FCameraDependingVehicleQualitySlot
{
    int32 Animation_NumSkippedFrames;                                                 // 0x0000 (size: 0x4)
    bool Animation_SmoothFrameSkip;                                                   // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FComponentStateManipConfig
{
    uint8 bSetVisibility;                                                             // 0x0000 (size: 0x1)
    uint8 bVisible;                                                                   // 0x0000 (size: 0x1)
    uint8 bSetHiddenInGame;                                                           // 0x0000 (size: 0x1)
    uint8 bHiddenInGame;                                                              // 0x0000 (size: 0x1)
    uint8 bDetachFromRoot;                                                            // 0x0000 (size: 0x1)
    uint8 bDetachFromExternalComponent;                                               // 0x0000 (size: 0x1)
    uint8 bSetTickEnabled;                                                            // 0x0000 (size: 0x1)
    uint8 bTickEnabled;                                                               // 0x0000 (size: 0x1)
    uint8 bSetActivation;                                                             // 0x0001 (size: 0x1)
    uint8 bActivate;                                                                  // 0x0001 (size: 0x1)
    uint8 bUnregister;                                                                // 0x0001 (size: 0x1)
    uint8 bRemoveFromActorOwnedComponents;                                            // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FCurveTrackingData
{
    FVector TrackedPosition;                                                          // 0x0000 (size: 0xC)
    FVector PointOnCurve;                                                             // 0x000C (size: 0xC)
    FVector Tangent;                                                                  // 0x0018 (size: 0xC)
    FVector Side;                                                                     // 0x0024 (size: 0xC)
    float Distance;                                                                   // 0x0030 (size: 0x4)
    float SideDistance;                                                               // 0x0034 (size: 0x4)
    float CurveLength;                                                                // 0x0038 (size: 0x4)

}; // Size: 0x3C

struct FDataAssetTableRow : public FTableRowBase
{
    TSoftObjectPtr<UDataAsset> DataAsset;                                             // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FDataTableKeyStruct
{
    TSoftObjectPtr<UDataTable> DataTable;                                             // 0x0000 (size: 0x28)
    FName Key;                                                                        // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FDataTableStruct : public FTableRowBase
{
    TSoftObjectPtr<UDataTable> DataTable;                                             // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FDataTableTagStruct : public FTableRowBase
{
    TSoftObjectPtr<UDataTable> DataTable;                                             // 0x0008 (size: 0x28)
    FName AppendTag;                                                                  // 0x0030 (size: 0x8)
    TSoftObjectPtr<UIgnitionDataAsset> DefaultAsset;                                  // 0x0038 (size: 0x28)
    TSoftClassPtr<UIgnitionDataAssetTranslator> DataAssetsTranslatorClass;            // 0x0060 (size: 0x28)

}; // Size: 0x88

struct FDetonableComponent
{
    class USceneComponent* Component;                                                 // 0x0000 (size: 0x8)
    class USceneComponent* ParentComponent;                                           // 0x0008 (size: 0x8)

}; // Size: 0x20

struct FDetonableComponentGroup
{
    TArray<FDetonableComponent> Detonables;                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionActorCustomizationData
{
    TArray<class UIgnitionDataAsset*> AdditionalDataAssets;                           // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FIgnitionActorCustomizationDataBuilder
{
    FIgnitionActorCustomizationData BuildingObject;                                   // 0x0000 (size: 0x20)

}; // Size: 0x20

struct FIgnitionActorCustomizationRequest
{
    FIgnitionActorCustomizationData ActorCustomizationData;                           // 0x0010 (size: 0x20)

}; // Size: 0x38

struct FIgnitionAggregateTickFunction : public FTickFunction
{
    class UIgnitionTickAggregate* Target;                                             // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimFloatExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimFuzzyExpression : public FIgnitionAnimFloatExpression
{
}; // Size: 0x60

struct FIgnitionAnimFuzzyFloatRuleExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimFuzzyIntegerRuleExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimFuzzyRotatorRuleExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimFuzzyVectorRuleExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimIntegerExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimNameExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimRotatorExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimVectorExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAnimVoidExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionBlob
{
}; // Size: 0x18

struct FIgnitionClientPlatform
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FString SKU;                                                                      // 0x0008 (size: 0x10)
    bool Native;                                                                      // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FIgnitionCodingStandardBlueprintVarGroup
{
    TArray<int32> WidgetCameraLevels;                                                 // 0x0000 (size: 0x10)
    float CameraTraceVolumeWidth;                                                     // 0x0010 (size: 0x4)
    float CameraTraceVolumeHeight;                                                    // 0x0014 (size: 0x4)
    bool ShowCameraWidget;                                                            // 0x0018 (size: 0x1)
    bool ShowWeaponWidget;                                                            // 0x0019 (size: 0x1)

}; // Size: 0x20

struct FIgnitionCollisionTrackSplineBuildSettings
{
    float Inflate;                                                                    // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FIgnitionContactInfo
{
    class UPhysicalMaterial* PhysicalMaterial;                                        // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FIgnitionCustomizableEnvironmentActorsConfig
{
    TArray<FName> ActorsTags;                                                         // 0x0000 (size: 0x10)
    TSubclassOf<class UIgnitionCustomizationGraph> CustomizationGraphClass;           // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FIgnitionCustomizationCommandDebugParams
{
    bool bBreakOnConfigure;                                                           // 0x0000 (size: 0x1)
    bool bBreakOnCustomization;                                                       // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FIgnitionCustomizationCommandOptimizationParams
{
    bool bAlwaysInvalidate;                                                           // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FIgnitionCustomizationCommandParams
{
    TArray<FName> Tags;                                                               // 0x0000 (size: 0x10)
    FIgnitionReflector Reflector;                                                     // 0x0010 (size: 0x10)
    FIgnitionCustomizationCommandDebugParams Debug;                                   // 0x0020 (size: 0x2)
    FIgnitionCustomizationCommandOptimizationParams Optimization;                     // 0x0022 (size: 0x1)

}; // Size: 0x28

struct FIgnitionDataAssetDescriptor
{
}; // Size: 0x10

struct FIgnitionDataAssetTableRow : public FTableRowBase
{
    TSoftObjectPtr<UIgnitionDataAsset> DataAsset;                                     // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FIgnitionDynamicMulticastBinder
{
    TArray<class UIgnitionDynamicMulticastBinderWrapper*> Delegates;                  // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionExportParameters
{
    class UObject* Output;                                                            // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FIgnitionFloatArray
{
    TArray<float> Values;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionIntArray
{
    TArray<int32> Values;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionLandscapeComponentData
{
    FIntPoint Coords;                                                                 // 0x0000 (size: 0x8)
    FName RenderName;                                                                 // 0x0008 (size: 0x8)
    FName CollisionName;                                                              // 0x0010 (size: 0x8)
    FBox2D BBox;                                                                      // 0x0018 (size: 0x14)
    FIntPoint BufferOffset;                                                           // 0x002C (size: 0x8)
    FIntPoint BufferSize;                                                             // 0x0034 (size: 0x8)
    FIntPoint TextureOffset;                                                          // 0x003C (size: 0x8)
    FIntPoint TextureSize;                                                            // 0x0044 (size: 0x8)
    FIntPoint CollisionOffset;                                                        // 0x004C (size: 0x8)
    FIntPoint CollisionSize;                                                          // 0x0054 (size: 0x8)
    FIntPoint SimpleCollisionOffset;                                                  // 0x005C (size: 0x8)
    FIntPoint SimpleCollisionSize;                                                    // 0x0064 (size: 0x8)
    FIgnitionLandscapeComponentRuntime RuntimeData;                                   // 0x0070 (size: 0x20)

}; // Size: 0x90

struct FIgnitionLandscapeComponentRuntime
{
    class ULandscapeComponent* RenderComp;                                            // 0x0000 (size: 0x8)
    class ULandscapeHeightfieldCollisionComponent* CollisionComp;                     // 0x0008 (size: 0x8)
    class UTexture2D* Heightmap;                                                      // 0x0010 (size: 0x8)
    bool bValid;                                                                      // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FIgnitionLandscapeData
{
    bool bValidData;                                                                  // 0x0000 (size: 0x1)
    FBox2D LandscapeBBox;                                                             // 0x0004 (size: 0x14)
    FIntPoint LandscapeSize;                                                          // 0x0018 (size: 0x8)
    FVector2D LandscapeScale;                                                         // 0x0020 (size: 0x8)
    FVector2D HeightScaleOffset;                                                      // 0x0028 (size: 0x8)
    TArray<FIgnitionLandscapeTileData> LandscapeTiles;                                // 0x0030 (size: 0x10)
    FIntPoint ComponentsGrid;                                                         // 0x0040 (size: 0x8)
    TArray<int32> ComponentsMap;                                                      // 0x0048 (size: 0x10)
    TArray<FIgnitionLandscapeComponentData> LandscapeComponents;                      // 0x0058 (size: 0x10)
    FVector2D ComponentSize;                                                          // 0x0068 (size: 0x8)
    int32 ComponentSizeQuads;                                                         // 0x0070 (size: 0x4)
    int32 SubsectionSizeQuads;                                                        // 0x0074 (size: 0x4)
    int32 NumSubsections;                                                             // 0x0078 (size: 0x4)
    int32 CollisionSizeQuads;                                                         // 0x007C (size: 0x4)
    int32 CollisionMipLevel;                                                          // 0x0080 (size: 0x4)
    int32 SimpleCollisionSizeQuads;                                                   // 0x0084 (size: 0x4)
    int32 SimpleCollisionMipLevel;                                                    // 0x0088 (size: 0x4)
    FTransform LandscapeToLocal;                                                      // 0x0090 (size: 0x30)
    FTransform LocalToLandscape;                                                      // 0x00C0 (size: 0x30)
    FTransform LocalToWorld;                                                          // 0x00F0 (size: 0x30)
    FTransform WorldToLocal;                                                          // 0x0120 (size: 0x30)
    FTransform LandscapeToWorld;                                                      // 0x0150 (size: 0x30)
    FTransform WorldToLandscape;                                                      // 0x0180 (size: 0x30)

}; // Size: 0x1B0

struct FIgnitionLandscapeTileData
{
    FName LandscapeName;                                                              // 0x0000 (size: 0x8)
    FBox2D BBox;                                                                      // 0x0008 (size: 0x14)
    FIgnitionLandscapeTileRuntime RuntimeData;                                        // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FIgnitionLandscapeTileRuntime
{
    class ALandscapeProxy* LandscapeTile;                                             // 0x0000 (size: 0x8)
    bool bValid;                                                                      // 0x0008 (size: 0x1)

}; // Size: 0x10

struct FIgnitionMeta
{
}; // Size: 0x1

struct FIgnitionMetaPreload : public FIgnitionMeta
{
}; // Size: 0x1

struct FIgnitionMetaResolve : public FIgnitionMeta
{
}; // Size: 0x1

struct FIgnitionNameArray
{
    TArray<FName> Values;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionPilotInfo
{
    FVector Apex;                                                                     // 0x0000 (size: 0xC)
    FName ViewContext;                                                                // 0x000C (size: 0x8)
    float RaceTime;                                                                   // 0x0014 (size: 0x4)
    bool bIsDriving;                                                                  // 0x0018 (size: 0x1)
    bool bIsLookingToApex;                                                            // 0x0019 (size: 0x1)
    bool bIsLookingBack;                                                              // 0x001A (size: 0x1)
    FVector LookDirection;                                                            // 0x001C (size: 0xC)

}; // Size: 0x40

struct FIgnitionPropertyAlias
{
    FIgnitionReflectionPath TargetProperty;                                           // 0x0000 (size: 0x20)
    FName PropertyNameAlias;                                                          // 0x0020 (size: 0x8)
    TArray<FName> Tags;                                                               // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FIgnitionPropertySync
{
}; // Size: 0x38

struct FIgnitionReflectionPath
{
    FString Path;                                                                     // 0x0000 (size: 0x10)

}; // Size: 0x20

struct FIgnitionReflector
{
    TArray<FIgnitionPropertyAlias> PropertyAliases;                                   // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionRegex
{
}; // Size: 0x10

struct FIgnitionSampledSplineBuildSettings
{
    float SplineBuildMinStep;                                                         // 0x0000 (size: 0x4)
    float SplineBuildMaxStep;                                                         // 0x0004 (size: 0x4)
    float SplineBuildMaxDistanceError;                                                // 0x0008 (size: 0x4)
    float SplineBuildIndexDistance;                                                   // 0x000C (size: 0x4)

}; // Size: 0x10

struct FIgnitionSampledTrackSplineBuildSettings
{
    float RasterSplineIndexDistance;                                                  // 0x0000 (size: 0x4)
    float RasterSplineDistanceError;                                                  // 0x0004 (size: 0x4)
    float RasterSplineStepMin;                                                        // 0x0008 (size: 0x4)
    float RasterSplineStepMax;                                                        // 0x000C (size: 0x4)
    float SplinePairingGapMin;                                                        // 0x0010 (size: 0x4)
    float SplinePairingGapMax;                                                        // 0x0014 (size: 0x4)
    float SplineBuildTangentDegrees;                                                  // 0x0018 (size: 0x4)
    float SplineBuildTangentScore;                                                    // 0x001C (size: 0x4)
    float SplinePreciseTangentWeight;                                                 // 0x0020 (size: 0x4)
    float SplinePreciseDirectionWeight;                                               // 0x0024 (size: 0x4)
    float SplinePreciseDistanceWeight;                                                // 0x0028 (size: 0x4)
    float SplinePreciseCursorWeight;                                                  // 0x002C (size: 0x4)
    int32 SplinePreciseNumIterations;                                                 // 0x0030 (size: 0x4)
    float SplinePreciseMinStep;                                                       // 0x0034 (size: 0x4)
    bool SyncSplinesAtZero;                                                           // 0x0038 (size: 0x1)
    int32 CloserPointDescreasingSteps;                                                // 0x003C (size: 0x4)
    FIgnitionSampledTrackSplineBorderSelectionMode SplineRasterMode;                  // 0x0040 (size: 0x1)

}; // Size: 0x44

struct FIgnitionSerializedObject
{
    UClass* Class;                                                                    // 0x0000 (size: 0x8)
    FString Data;                                                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionSplineFork
{
    class UIgnitionSplineInterface* NextSpline;                                       // 0x0000 (size: 0x8)
    float ForkDistance;                                                               // 0x0008 (size: 0x4)
    float NextSplineForkDistance;                                                     // 0x000C (size: 0x4)
    bool IsEnd;                                                                       // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FIgnitionSplineMeshBuilder
{
    TArray<FVector2D> Positions;                                                      // 0x0000 (size: 0x10)
    TArray<FVector2D> Tangents;                                                       // 0x0010 (size: 0x10)
    TArray<FVector2D> Borders;                                                        // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FIgnitionStreamingTextureHelper
{
}; // Size: 0x10

struct FIgnitionStringArray
{
    TArray<FString> Values;                                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionTickGroup
{
    FName GroupName;                                                                  // 0x0000 (size: 0x8)
    int32 CycleDuration;                                                              // 0x0008 (size: 0x4)
    TArray<FIgnitionTickable> Tickables;                                              // 0x0010 (size: 0x10)

}; // Size: 0x28

struct FIgnitionTickable
{
}; // Size: 0xC

struct FIgnitionVehicleInfo
{
    FVector Velocity;                                                                 // 0x0000 (size: 0xC)
    FVector AngularVelocity;                                                          // 0x000C (size: 0xC)
    float Speed;                                                                      // 0x0018 (size: 0x4)
    float Acceleration;                                                               // 0x001C (size: 0x4)
    float Steer;                                                                      // 0x0020 (size: 0x4)
    float SteerAngle;                                                                 // 0x0024 (size: 0x4)
    float OriginalSteer;                                                              // 0x0028 (size: 0x4)
    float Clutch;                                                                     // 0x002C (size: 0x4)
    float ClutchTypeMultiplier;                                                       // 0x0030 (size: 0x4)
    float Throttle;                                                                   // 0x0034 (size: 0x4)
    float OriginalThrottle;                                                           // 0x0038 (size: 0x4)
    float Brake;                                                                      // 0x003C (size: 0x4)
    float HandBrake;                                                                  // 0x0040 (size: 0x4)
    float AirborneDistance;                                                           // 0x0044 (size: 0x4)
    int32 Gear;                                                                       // 0x0048 (size: 0x4)
    int32 DeltaGear;                                                                  // 0x004C (size: 0x4)
    int32 EngineRPM;                                                                  // 0x0050 (size: 0x4)
    bool bIsAirborne;                                                                 // 0x0054 (size: 0x1)
    bool bIsReverse;                                                                  // 0x0055 (size: 0x1)
    FVector BumpDirection;                                                            // 0x0058 (size: 0xC)
    float SplineSide;                                                                 // 0x0064 (size: 0x4)
    bool bIsReplica;                                                                  // 0x0068 (size: 0x1)
    float ForwardVelocityOffset;                                                      // 0x006C (size: 0x4)
    float CurvatureRadius;                                                            // 0x0070 (size: 0x4)

}; // Size: 0x110

struct FIgnitionVehicleRenderState
{
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0000 (size: 0x8)
    FVector ChassisForward;                                                           // 0x0008 (size: 0xC)
    FVector ChassisUp;                                                                // 0x0014 (size: 0xC)
    FVector ChassisSide;                                                              // 0x0020 (size: 0xC)
    FTransform ChassisWorldTransform;                                                 // 0x0030 (size: 0x30)
    bool bValidPhysicsState;                                                          // 0x0060 (size: 0x1)
    FVector Velocity;                                                                 // 0x0064 (size: 0xC)
    FVector AngularVelocity;                                                          // 0x0070 (size: 0xC)
    float Speed;                                                                      // 0x007C (size: 0x4)
    float ForwardSpeedKMH;                                                            // 0x0080 (size: 0x4)
    float SteerAngle;                                                                 // 0x0084 (size: 0x4)
    float LeanAngle;                                                                  // 0x0088 (size: 0x4)
    float EngineRPM;                                                                  // 0x008C (size: 0x4)
    float WaterHeight;                                                                // 0x0090 (size: 0x4)
    bool bIsDoingBurnout;                                                             // 0x0094 (size: 0x1)
    bool bIsFallen;                                                                   // 0x0095 (size: 0x1)
    bool bExhaustIsSmoking;                                                           // 0x0096 (size: 0x1)
    float BrakeAction;                                                                // 0x0098 (size: 0x4)
    float EngineMinRPM;                                                               // 0x009C (size: 0x4)
    float EngineMaxRPM;                                                               // 0x00A0 (size: 0x4)
    float ChassisWeightBalance;                                                       // 0x00A4 (size: 0x4)
    float TotalMass;                                                                  // 0x00A8 (size: 0x4)

}; // Size: 0xB0

struct FIgnitionWheelInfo
{
    FVector Location;                                                                 // 0x0000 (size: 0xC)
    float Rotation;                                                                   // 0x000C (size: 0x4)
    float AngularSpeed;                                                               // 0x0010 (size: 0x4)
    float SuspensionLoad;                                                             // 0x0014 (size: 0x4)
    float Slip;                                                                       // 0x0018 (size: 0x4)
    bool bContact;                                                                    // 0x001C (size: 0x1)
    float WetPercentage;                                                              // 0x0020 (size: 0x4)

}; // Size: 0x2C

struct FIgnitionWheelRenderState
{
    int32 WheelIndex;                                                                 // 0x0000 (size: 0x4)
    bool bIsFrontTyre;                                                                // 0x0004 (size: 0x1)
    float ShapeRadius;                                                                // 0x0008 (size: 0x4)
    float TrackSize;                                                                  // 0x000C (size: 0x4)
    FVector Location;                                                                 // 0x0010 (size: 0xC)
    FQuat LocalQuat;                                                                  // 0x0020 (size: 0x10)
    float RotationSpeed;                                                              // 0x0030 (size: 0x4)
    float AngularSpeed;                                                               // 0x0034 (size: 0x4)
    FVector AngularVelocity;                                                          // 0x0038 (size: 0xC)
    float LongSlip;                                                                   // 0x0044 (size: 0x4)
    float CombinedSlip;                                                               // 0x0048 (size: 0x4)
    float TireLoad;                                                                   // 0x004C (size: 0x4)
    float WetPercentage;                                                              // 0x0050 (size: 0x4)
    bool bIsInContact;                                                                // 0x0054 (size: 0x1)
    FVector ContactPoint;                                                             // 0x0058 (size: 0xC)
    FVector ContactPosition;                                                          // 0x0064 (size: 0xC)
    FVector ContactNormal;                                                            // 0x0070 (size: 0xC)
    FVector ContactVelocity;                                                          // 0x007C (size: 0xC)
    FVector ContactForward;                                                           // 0x0088 (size: 0xC)
    class UPhysicalMaterial* ContactPhysicalMaterial;                                 // 0x0098 (size: 0x8)

}; // Size: 0xA0

struct FKeyTextPairStruct
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    FText Text;                                                                       // 0x0008 (size: 0x18)

}; // Size: 0x20

struct FPerformanceQualitySettings
{
    FName GameContext;                                                                // 0x0000 (size: 0x8)
    TArray<int32> NumVehiclesPerQualitySlot;                                          // 0x0008 (size: 0x10)
    bool Blendables_Enabled;                                                          // 0x0018 (size: 0x1)
    float Blendables_TimeThreshold_Slow;                                              // 0x001C (size: 0x4)
    float Blendables_TimeThreshold_Fast;                                              // 0x0020 (size: 0x4)
    float Blendables_Speed;                                                           // 0x0024 (size: 0x4)
    TArray<class UMaterialInterface*> Blendables_Materials;                           // 0x0028 (size: 0x10)
    bool AmbientOcclusion_Enabled;                                                    // 0x0038 (size: 0x1)
    float AmbientOcclusion_TimeThreshold_Slow;                                        // 0x003C (size: 0x4)
    float AmbientOcclusion_IntensityScale_Speed;                                      // 0x0040 (size: 0x4)
    float AmbientOcclusion_RadiusScale_Speed;                                         // 0x0044 (size: 0x4)
    bool Shadows_Enabled;                                                             // 0x0048 (size: 0x1)
    float Shadows_TimeThreshold_Slow;                                                 // 0x004C (size: 0x4)
    float Shadows_DistanceScale_Speed;                                                // 0x0050 (size: 0x4)
    float Shadows_DistanceScale_Min;                                                  // 0x0054 (size: 0x4)
    float Shadows_NearCascades_Speed;                                                 // 0x0058 (size: 0x4)
    int32 Shadows_NearCascades_Min;                                                   // 0x005C (size: 0x4)
    float Shadows_FarCascades_Speed;                                                  // 0x0060 (size: 0x4)
    int32 Shadows_FarCascades_Min;                                                    // 0x0064 (size: 0x4)
    bool SkeletalMesh_LodBias_Enabled;                                                // 0x0068 (size: 0x1)
    float SkeletalMesh_LodBias_TimeThreshold_Slow;                                    // 0x006C (size: 0x4)
    float SkeletalMesh_LodBias_TimeThreshold_Fast;                                    // 0x0070 (size: 0x4)
    float SkeletalMesh_LodBias_Max;                                                   // 0x0074 (size: 0x4)
    float SkeletalMesh_LodBias_Min;                                                   // 0x0078 (size: 0x4)
    float SkeletalMesh_LodBias_Speed;                                                 // 0x007C (size: 0x4)
    bool StaticMesh_LodBias_Enabled;                                                  // 0x0080 (size: 0x1)
    float StaticMesh_LodBias_TimeThreshold_Slow;                                      // 0x0084 (size: 0x4)
    float StaticMesh_LodBias_TimeThreshold_Fast;                                      // 0x0088 (size: 0x4)
    float StaticMesh_LodBias_Max;                                                     // 0x008C (size: 0x4)
    float StaticMesh_LodBias_Min;                                                     // 0x0090 (size: 0x4)
    float StaticMesh_LodBias_Speed;                                                   // 0x0094 (size: 0x4)
    bool Landscape_LodBias_Enabled;                                                   // 0x0098 (size: 0x1)
    float Landscape_LodBias_TimeThreshold_Slow;                                       // 0x009C (size: 0x4)
    float Landscape_LodBias_TimeThreshold_Fast;                                       // 0x00A0 (size: 0x4)
    float Landscape_LodBias_Max;                                                      // 0x00A4 (size: 0x4)
    float Landscape_LodBias_Min;                                                      // 0x00A8 (size: 0x4)
    float Landscape_LodBias_Speed;                                                    // 0x00AC (size: 0x4)
    bool Mipmaps_LodBias_Enabled;                                                     // 0x00B0 (size: 0x1)
    float Mipmaps_LodBias_TimeThreshold_Slow;                                         // 0x00B4 (size: 0x4)
    float Mipmaps_LodBias_TimeThreshold_Fast;                                         // 0x00B8 (size: 0x4)
    float Mipmaps_LodBias_Max;                                                        // 0x00BC (size: 0x4)
    float Mipmaps_LodBias_Min;                                                        // 0x00C0 (size: 0x4)
    float Mipmaps_LodBias_Speed;                                                      // 0x00C4 (size: 0x4)
    bool Particles_Enabled;                                                           // 0x00C8 (size: 0x1)
    float Particles_TimeThreshold_Slow;                                               // 0x00CC (size: 0x4)
    float Particles_LodBias_Speed;                                                    // 0x00D0 (size: 0x4)
    float Particles_LodBias_Max;                                                      // 0x00D4 (size: 0x4)
    float Particles_SpawnScale_Speed;                                                 // 0x00D8 (size: 0x4)
    float Particles_SpawnScale_Min;                                                   // 0x00DC (size: 0x4)
    bool Decals_Enabled;                                                              // 0x00E0 (size: 0x1)
    float Decals_TimeThreshold_Slow;                                                  // 0x00E4 (size: 0x4)
    float Decals_ScreenSizeScale_Speed;                                               // 0x00E8 (size: 0x4)
    float Decals_ScreenSizeScale_Min;                                                 // 0x00EC (size: 0x4)

}; // Size: 0xF0

struct FRacelineOptiParams
{
    float MaxStepDistance;                                                            // 0x0000 (size: 0x4)
    int32 Iterations;                                                                 // 0x0004 (size: 0x4)
    float DeltaOffset;                                                                // 0x0008 (size: 0x4)
    float BankingCorrection;                                                          // 0x000C (size: 0x4)
    float FixIntMargin;                                                               // 0x0010 (size: 0x4)
    float FixExtMargin;                                                               // 0x0014 (size: 0x4)
    float DynMarginRefRadius;                                                         // 0x0018 (size: 0x4)
    float DynIntMargin;                                                               // 0x001C (size: 0x4)
    float DynExtMargin;                                                               // 0x0020 (size: 0x4)
    bool AssumeZeroCurv;                                                              // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FRespawnLocation
{
    FVector Position;                                                                 // 0x0000 (size: 0xC)
    FRotator Rotation;                                                                // 0x000C (size: 0xC)
    float SplineOffset;                                                               // 0x0018 (size: 0x4)
    float AISplineOffset;                                                             // 0x001C (size: 0x4)
    bool RespawnOnSpline;                                                             // 0x0020 (size: 0x1)

}; // Size: 0x24

struct FScalarParameterSetter
{
}; // Size: 0xC

struct FSplineFloatArray
{
    float Step;                                                                       // 0x0000 (size: 0x4)
    TArray<float> Values;                                                             // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FSplinePhysicalMaterialArray
{
    float Step;                                                                       // 0x0000 (size: 0x4)
    TArray<class UPhysicalMaterial*> Values;                                          // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FTextureAtlasCustomizationInfo
{
    FName MaterialSlotName;                                                           // 0x0000 (size: 0x8)
    TMap<class FName, class FName> MaterialColorParameterMap;                         // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FTextureAtlasInfo
{
    FName TextureType;                                                                // 0x0000 (size: 0x8)
    TArray<FName> MaterialTextureParameterList;                                       // 0x0008 (size: 0x10)
    FPerPlatformFloat AtlasSize;                                                      // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FTextureAtlasMergeInfo
{
}; // Size: 0x38

struct FTextureData
{
    int32 SizeX;                                                                      // 0x0000 (size: 0x4)
    int32 SizeY;                                                                      // 0x0004 (size: 0x4)
    int32 Format;                                                                     // 0x0008 (size: 0x4)
    int32 BitDepth;                                                                   // 0x000C (size: 0x4)
    ETextureCompressionType Compression;                                              // 0x0010 (size: 0x1)
    TArray<uint8> RawData;                                                            // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FUvAtlasUvSetup
{
    FName MaterialSlotName;                                                           // 0x0000 (size: 0x8)
    FVector2D UVMin;                                                                  // 0x0008 (size: 0x8)
    FVector2D UVMax;                                                                  // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FUvSetupPerMesh
{
    FName MeshName;                                                                   // 0x0000 (size: 0x8)
    TArray<FUvAtlasUvSetup> UvSetupList;                                              // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FUvSetupPerMeshPerTexcoord
{
    int32 Texcoord;                                                                   // 0x0000 (size: 0x4)
    TArray<FUvSetupPerMesh> UvSetupPerMeshList;                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FVectorParameterSetter
{
}; // Size: 0xC

struct FWeatherInfo : public FTableRowBase
{
    float TimeOfDay;                                                                  // 0x0008 (size: 0x4)
    float Clouds;                                                                     // 0x000C (size: 0x4)
    float Precipitations;                                                             // 0x0010 (size: 0x4)
    bool bArePrecipitationsDynamic;                                                   // 0x0014 (size: 0x1)
    bool bFixedSimulatedHour;                                                         // 0x0015 (size: 0x1)
    bool bFixedNightHour;                                                             // 0x0016 (size: 0x1)
    float Wetness;                                                                    // 0x0018 (size: 0x4)
    float AirTemperature;                                                             // 0x001C (size: 0x4)
    float TrackTemperature;                                                           // 0x0020 (size: 0x4)
    float Humidity;                                                                   // 0x0024 (size: 0x4)
    float RainToSnow;                                                                 // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FWeatherParamValue
{
    EWeatherParamType ParamType;                                                      // 0x0000 (size: 0x1)
    float FloatValue;                                                                 // 0x0004 (size: 0x4)
    FRuntimeFloatCurve FloatCurveValue;                                               // 0x0008 (size: 0x88)
    FLinearColor ColorValue;                                                          // 0x0090 (size: 0x10)
    FRuntimeCurveLinearColor ColorCurveValue;                                         // 0x00A0 (size: 0x208)
    TSoftObjectPtr<UObject> AssetReferenceValue;                                      // 0x02A8 (size: 0x28)
    class UObject* LoadedAsset;                                                       // 0x02D0 (size: 0x8)

}; // Size: 0x2D8

class AIgnitionActor : public AActor
{
}; // Size: 0x220

class AIgnitionAudioSourceMovementTrackInterface : public AActor
{
}; // Size: 0x220

class AIgnitionCodingStandardExampleActor : public ACharacter
{
    class USkeletalMeshComponent* MyMesh;                                             // 0x04C0 (size: 0x8)
    bool WantsToSprint;                                                               // 0x04C8 (size: 0x1)

    void OnRep_WantsToSprint();
}; // Size: 0x4D0

class AIgnitionCollisionMeshCache : public AInfo
{
}; // Size: 0x2C0

class AIgnitionCustomizationManager : public AIgnitionActor
{
    TArray<class UIgnitionCustomizationTransaction*> PendingTransactions;             // 0x0248 (size: 0x10)
    TArray<class UIgnitionCustomizationTransaction*> FreeTransactions;                // 0x0258 (size: 0x10)
    TMap<class AActor*, class UIgnitionCustomizationGraph*> ActorGraphs;              // 0x0278 (size: 0x50)

    void OnActorDestroyed(class AActor* DestroyedActor);
}; // Size: 0x2C8

class AIgnitionEnvironmentCustomizationGraphRegistry : public AActor
{
    TArray<FIgnitionCustomizableEnvironmentActorsConfig> EnvironmentActorsConfigs;    // 0x0220 (size: 0x10)

}; // Size: 0x230

class AIgnitionGameCameraService : public AActor
{
    FIgnitionGameCameraServiceViewTargetChangedEvent ViewTargetChangedEvent;          // 0x0220 (size: 0x10)
    void ViewTargetChangedServiceDelegate(class AActor* NewViewTarget);

}; // Size: 0x230

class AIgnitionGameTimeService : public AActor
{
}; // Size: 0x220

class AIgnitionPauseTickManager : public AActor
{
}; // Size: 0x238

class AIgnitionTickDistributor : public AIgnitionActor
{
    FIgnitionTickGroup DefaultTickGroup;                                              // 0x0220 (size: 0x28)
    TArray<FIgnitionTickGroup> TickGroups;                                            // 0x0248 (size: 0x10)

}; // Size: 0x258

class AIgnitionTickManager : public AInfo
{
    TArray<class UIgnitionTickFunctionHandle*> TickFunctions;                         // 0x0220 (size: 0x10)

}; // Size: 0x240

class AIgnitionTrackSplineInterface : public AActor
{
}; // Size: 0x220

class AIgnitionVehicleRenderDataManager : public AActor
{
    TArray<class UIgnitionVehicleRenderData*> Components;                             // 0x0220 (size: 0x10)

}; // Size: 0x238

class ALandscapeUtilsInterface : public AActor
{

    bool IsReady();
    float GetHeightAtLocationFast(const FVector2D& WorldLocationXY, bool bWithGfxDisplace);
    float GetHeightAtLocation(const FVector2D& WorldLocationXY, bool bWithGfxDisplace);
    bool Contains(const FVector2D& WorldLocationXY);
}; // Size: 0x220

class ICollisionQueryProvider : public IInterface
{
}; // Size: 0x28

class IIgnitionContactProvider : public IInterface
{
}; // Size: 0x28

class IIgnitionCustomizationElement : public IInterface
{
}; // Size: 0x28

class IIgnitionGameEventHandler : public IInterface
{
}; // Size: 0x28

class IIgnitionGameEventInfoProvider : public IInterface
{
}; // Size: 0x28

class IIgnitionPilot : public IInterface
{
}; // Size: 0x28

class IIgnitionRaceElement : public IInterface
{

    void OnUninitRace();
    void OnStartRace();
    void OnSetupRace();
    void OnRestartRace();
    void OnInitRace();
    void OnEndRace();
}; // Size: 0x28

class IIgnitionRespawnable : public IInterface
{
}; // Size: 0x28

class IIgnitionSerializable : public IInterface
{
}; // Size: 0x28

class IIgnitionSplineMeshInterface : public IInterface
{
}; // Size: 0x28

class IIgnitionVehicle : public IInterface
{
}; // Size: 0x28

class IPerformanceGameInstanceInterface : public IInterface
{

    void SetPerformanceManager(class UIgnitionPerformanceManager* performanceManager);
    class UIgnitionPerformanceManager* GetPerformanceManager();
}; // Size: 0x28

class IReplaySerializable : public IInterface
{
}; // Size: 0x28

class ISplineTrackerInterface : public IInterface
{
}; // Size: 0x28

class IWeatherActorInterface : public IInterface
{

    void SetRainParticleSize(float InSize);
    void SetRainAndSnowDensity(float inDensity, bool bShouldHandleParticleSystemActivation);
    void SetCurrentWetness(float inWetness);
    void SetCurrentTyreDeposit(float inDeposit);
    bool IsTrueSkySupported();
    bool IsTrueSkyInitialized();
    void Initialize(const FWeatherInfo& InWeatherInfo);
    float GetCurrentWetness();
    TArray<FName> GetCurrentWeatherLevelNames();
    float GetCurrentThunderStrength();
    float GetCurrentPrecipitationStrength();
    void GetAllActivePostProcessComponents(TArray<class UPostProcessComponent*>& OutComponentsList);
    class UPostProcessComponent* GetActivePostProcessComponent();
}; // Size: 0x28

class IWeatherModuleInterface : public IGameplayTagAssetInterface
{

    void OnWeatherStateBroadcastForRender(const TMap<class FGameplayTag, class FWeatherParamValue>& WeatherState);
    void OnWeatherStateBroadcastForLogics(const TMap<class FGameplayTag, class FWeatherParamValue>& WeatherState);
    void OnWeatherPrepareState(TMap<class FGameplayTag, class FWeatherParamValue>& OutModuleProducedTagsCurrentValues);
    void OnLoadParamDefaults(TArray<FGameplayTag>& OutModuleRequiredTags, TMap<class FGameplayTag, class FWeatherParamValue>& OutModuleProducedTagsDefaults);
}; // Size: 0x28

class UBillboardTextGenerator : public UObject
{
    class UMaterial* TextMaterial;                                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class UBlueprintUtilityLibrary : public UBlueprintFunctionLibrary
{

    TArray<class UMaterialInterface*> UpdateMaterialsForComponent(class UMeshComponent* MeshComponent, TArray<class UMaterialInterface*> InMaterials);
    FMatrix TransformToMatrix(const FTransform& Transform);
    FMatrix TransformToInverseMatrixWithScale(const FTransform& Transform);
    void TakeScreenshot(FString InFilename, const bool bAddUniqueSuffix, const bool bUseMask);
    void StableSortVector2DArray(TArray<FVector2D>& Array, FStableSortVector2DArrayComparator Comparator, const bool Reversed);
    void StableSortObjectArray(TArray<class UObject*>& ObjectArray, FStableSortObjectArrayComparator Comparator, const bool Reversed);
    void StableSortIntegerArray(TArray<int32>& Array, FStableSortIntegerArrayComparator Comparator, const bool Reversed);
    class AActor* SpawnAndSubtituteActor(class AActor* ToSubstitute, const FTransform& Transform);
    void SortVector2DArray(TArray<FVector2D>& Array, FSortVector2DArrayComparator Comparator, const bool Reversed);
    void SortObjectArray(TArray<class UObject*>& ObjectArray, FSortObjectArrayComparator Comparator, const bool Reversed);
    void SortIntegerArray(TArray<int32>& Array, FSortIntegerArrayComparator Comparator, const bool Reversed);
    float SmoothStep(float A, float B, float X);
    bool SkeletalMeshComponent_GetSocketLocalTransform(const class USkeletalMeshComponent* Mesh, FTransform& LocalTransform, FName SocketName);
    void SetMetaData(class UObject* Object, const FName Key, FString Value);
    void SetMeshMaxDepenetrationVelocity(class UMeshComponent* MeshComponent, float MaxDepenetrationVelocity);
    void PrintStringEditor(FString inString, bool bPrintToScreen, bool bPrintToLog, bool bPrintToScreenAlways, FLinearColor TextColor, float Duration);
    void PrimitiveComponent_SetStartAwake(class UPrimitiveComponent* PrimitiveComponent, bool StartAwake);
    TArray<class UMaterialInterface*> PrimitiveComponent_GetMaterialsByRegex(class UPrimitiveComponent* Component, FIgnitionRegex& Regex, bool bFullName);
    TArray<int32> PrimitiveComponent_GetMaterialIndexesByRegex(class UPrimitiveComponent* Component, FIgnitionRegex& Regex, bool bFullName);
    class UObject* NewObjectFromBlueprint(class UObject* WorldContextObject, UClass* UC);
    FTransform MatrixToTransform(const FMatrix& Matrix);
    int32 MaterialInstanceDynamic_SetTextureByRegex(class UMaterialInstanceDynamic* Material, FIgnitionRegex& Regex, class UTexture* Texture);
    void MakeIndependentSelectedFoliageInstaces(class UObject* WorldContextObject);
    void LightComponent_SetSpecularScale(class ULightComponent* LightComponent, float InSpecularScale);
    bool IsXSX();
    bool IsXBoxOne();
    bool IsWithEditor();
    bool IsSwitch();
    bool IsStadia();
    bool IsPS5();
    bool IsPS4();
    bool IsPIEInstance(const class UObject* WorldContextObject);
    bool IsPC();
    bool IsLinux();
    bool IsGameOnly();
    bool IsEnhancedPlatform();
    void IgnitionRegex_SetPattern(FIgnitionRegex& InRegex, FString InPattern);
    bool IgnitionRegex_Matches(FIgnitionRegex& InRegex, FString inString);
    FIgnitionRegex IgnitionRegex_MakeRegex(FString InPattern);
    bool HasMetaData(class UObject* Object, const FName Key);
    void GetSkinnedMeshComponentsTotalBounds(const TArray<class USkinnedMeshComponent*>& Components, FVector& Origin, FVector& BoxExtent, const bool bUsePhysicsAssetBounds);
    FString GetObjectName(class UObject* Object);
    FString GetMetaData(class UObject* Object, const FName Key);
    int32 GetMaxInt32();
    class AActor* GetFirstParentActorOfClass(class AActor* Actor, TSubclassOf<class AActor> ActorClass, EValidityPins& Branches);
    class UActorComponent* GetFirstComponentByClass(class AActor* Actor, TSubclassOf<class UActorComponent> ComponentClass, EValidityPins& Branches);
    class AActor* GetFirstActorWithTag(class UObject* WorldContextObject, TSubclassOf<class AActor> ActorClass, FName Tag, EValidityPins& Branches, bool AssertIfNotFound);
    void GetComponentsTotalBounds(const TArray<class USceneComponent*>& Components, FVector& Origin, FVector& BoxExtent);
    TArray<FScriptInterface> GetComponentsByInterface(class AActor* Actor, TSubclassOf<class UInterface> InterfaceClass);
    FName GetClassPathName(UClass* Class);
    FName GetClassFullName(UClass* Class);
    class UActorComponent* FirstComponentOrDefault(class AActor* Actor, TSubclassOf<class UActorComponent> ComponentClass, class UActorComponent* Default, bool& IsNotDefault);
    void EndNamedEvent();
    void EditorMessageBox(FText Text);
    void CurveVector_UpdateOrAddKey(class UCurveVector* Curve, float InTime, const FVector& InValue, const bool bForceKeyTime, const bool bUnwindRotation, float KeyTimeTolerance);
    void CurveVector_SetKeyInterpolationParams(class UCurveVector* Curve, float InTime, EBPCurveInterpMode NewInterpMode, EBPCurveTangentMode NewTangentMode, float KeyTimeTolerance);
    void CurveLinearColor_UpdateOrAddKey(class UCurveLinearColor* Curve, float InTime, const FLinearColor& InValue, const bool bForceKeyTime, const bool bUnwindRotation, float KeyTimeTolerance);
    void CurveLinearColor_SetKeyInterpolationParams(class UCurveLinearColor* Curve, float InTime, EBPCurveInterpMode NewInterpMode, EBPCurveTangentMode NewTangentMode, float KeyTimeTolerance);
    void CurveFloat_UpdateOrAddKey(class UCurveFloat* Curve, float InTime, float InValue, const bool bForceKeyTime, const bool bUnwindRotation, float KeyTimeTolerance);
    void CurveFloat_SetKeyInterpolationParams(class UCurveFloat* Curve, float InTime, EBPCurveInterpMode NewInterpMode, EBPCurveTangentMode NewTangentMode, float KeyTimeTolerance);
    bool CopyInstancesToFoliageISM(class UObject* WorldContextObject, class UInstancedStaticMeshComponent* sourceIsm, const class AActor* Target, class UFoliageType* FoliageType, bool shouldHaveCollision);
    bool CopyInstancesToFoliageHISM(class UObject* WorldContextObject, class UHierarchicalInstancedStaticMeshComponent* sourceHism, const class AActor* Target, class UFoliageType* FoliageType, bool shouldHaveCollision);
    bool CheckInstanceMigrabilityToFoliage(class UObject* WorldContextObject, class UStaticMesh* SourceMesh, class UFoliageType* FoliageType, bool shouldHaveCollision);
    FMatrix BuildProjectionMatrix(const FTransform& Transform, float OrthoWidth);
    void BeginNamedEvent(FString Text);
    bool AddInstancesToFoliageHISM2(const FGuid& InGuid, class UObject* WorldContextObject, const TArray<FTransform> sourceTransforms, const class UStaticMesh* SourceMesh, const class AActor* Target, class UFoliageType* FoliageType, bool shouldHaveCollision, bool placeInCurrentLevel);
    bool AddInstancesToFoliageHISM(class UObject* WorldContextObject, const TArray<FTransform> sourceTransforms, const class UStaticMesh* SourceMesh, const class AActor* Target, class UFoliageType* FoliageType, bool shouldHaveCollision, bool placeInCurrentLevel);
    class UActorComponent* Actor_AddComponentByClass(class AActor* Actor, TSubclassOf<class UActorComponent> ComponentClass, FName ComponentName);
}; // Size: 0x28

class UCollisionManager : public UObject
{
}; // Size: 0x40

class UCurve : public UObject
{
    FTransform CurveTransform;                                                        // 0x0030 (size: 0x30)
    FSplineFloatArray LeftBorder;                                                     // 0x0060 (size: 0x18)
    FSplineFloatArray RightBorder;                                                    // 0x0078 (size: 0x18)

}; // Size: 0x90

class UCurveFollower : public UObject
{
    FCurveTrackingData TrackingData;                                                  // 0x0028 (size: 0x3C)
    bool IsValid;                                                                     // 0x0064 (size: 0x1)
    class UCurve* Curve;                                                              // 0x0068 (size: 0x8)
    float CurveDistance;                                                              // 0x0070 (size: 0x4)

    void TrackPosition(FVector InPosition, float DeltaTime, const float SideToNormalProjectionTheshold);
    void SelectCurve(const class UCurve* InCurve);
    void Reset(FVector InPosition, float InDistance, const float SideToNormalProjectionTheshold);
    FTransform GetTransformOnCurve();
    FVector2D GetBordersAtOffset(float InOffset);
    FVector2D GetBordersAtDistance(float InDistance);
}; // Size: 0x80

class UCurveNetwork : public UObject
{
    float Range;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x40

class UCurveNetworkFollower : public UCurveFollower
{
    float ConnectionSwitchRange;                                                      // 0x0080 (size: 0x4)
    bool AutoSelectNextCurve;                                                         // 0x0084 (size: 0x1)
    bool AutoSwitchCurve;                                                             // 0x0085 (size: 0x1)
    class UCurveNetwork* CurveNetwork;                                                // 0x0088 (size: 0x8)
    float NetworkDistance;                                                            // 0x0090 (size: 0x4)
    FVector2D CurrentToReferenceIn;                                                   // 0x0094 (size: 0x8)
    FVector2D CurrentToReferenceOut;                                                  // 0x009C (size: 0x8)
    int32 CurrentCurveIndex;                                                          // 0x00A4 (size: 0x4)
    int32 NextConnectionIndex;                                                        // 0x00A8 (size: 0x4)

    void InitializeNetwork(const class UCurveNetwork* InCurveNetwork);
}; // Size: 0xB0

class UDeferredTaskQueue : public UObject
{
}; // Size: 0x30

class UDetonableComponentsPerformanceSettings : public USettingsLevelHandler
{
    TArray<FDetonableComponentGroup> DetonableComponentsGroups;                       // 0x0050 (size: 0x10)

}; // Size: 0x60

class UEmptyDataAsset : public UDataAsset
{
}; // Size: 0x30

class UGpuTextureCompressor : public UObject
{

    int32 ValidateCompressibleMipCount(int32 InSizeX, int32 InSizeY, int32 InMipCount, EGpuTextureCompressionFormat InFormat);
    bool IsSupported();
    FName CreateUniqueName(const FName& InName);
    class UTexture* CreateTexture(int32 InSizeX, int32 InSizeY, int32 InMipCount, EGpuTextureCompressionFormat InFormat, const FName& InName, TEnumAsByte<TextureCompressionSettings> InTCS);
    class UTexture* CreateCompatibleTexture(class UTexture* InSourceTexture, EGpuTextureCompressionFormat InFormat, const FName& InName, TEnumAsByte<TextureCompressionSettings> InTCS);
    class UTexture* CreateAndCompressTexture(class UTexture* InSourceTexture, EGpuTextureCompressionFormat InFormat, const FName& InName, const float InDXT1AlphaThreshold, TEnumAsByte<TextureCompressionSettings> InTCS);
    void CompressTexture(class UTexture* OutDestinationTexture, class UTexture* InSourceTexture, const float InDXT1AlphaThreshold);
}; // Size: 0x28

class UIgnitionActorComponent : public UActorComponent
{
    FName DistributedTickGroup;                                                       // 0x00B0 (size: 0x8)

    void ResetInitialState();
}; // Size: 0xB8

class UIgnitionActorTickAggregate : public UIgnitionTickAggregate
{
}; // Size: 0x98

class UIgnitionActorUtilityLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UIgnitionAnimScripNameLibrary : public UBlueprintFunctionLibrary
{

    FIgnitionAnimVoidExpression StoreName(FName& Name, const FIgnitionAnimNameExpression& Value);
    FIgnitionAnimFuzzyExpression NotEquals(const FIgnitionAnimNameExpression& A, const FIgnitionAnimNameExpression& B);
    FIgnitionAnimNameExpression LoadNameImmediate(FName Name);
    FIgnitionAnimNameExpression LoadName(FName& Name);
    FIgnitionAnimFuzzyExpression Equals(const FIgnitionAnimNameExpression& A, const FIgnitionAnimNameExpression& B);
}; // Size: 0x28

class UIgnitionAnimScriptFuzzyLibrary : public UBlueprintFunctionLibrary
{

    FIgnitionAnimFuzzyExpression LogicalSum(FIgnitionAnimFuzzyExpression A, FIgnitionAnimFuzzyExpression B);
    FIgnitionAnimFuzzyExpression LogicalSelect(const FIgnitionAnimFuzzyExpression& InTrue, const FIgnitionAnimFuzzyExpression& InFalse, const FIgnitionAnimFuzzyExpression& InSelect);
    FIgnitionAnimFuzzyExpression LogicalProduct(FIgnitionAnimFuzzyExpression A, FIgnitionAnimFuzzyExpression B);
    FIgnitionAnimFuzzyExpression LogicalNot(const FIgnitionAnimFuzzyExpression& A);
    FIgnitionAnimFuzzyExpression LogicalMin(FIgnitionAnimFuzzyExpression A, FIgnitionAnimFuzzyExpression B);
    FIgnitionAnimFuzzyExpression LogicalMax(FIgnitionAnimFuzzyExpression A, FIgnitionAnimFuzzyExpression B);
    FIgnitionAnimFuzzyExpression LoadFuzzyImmediate(float Value);
    FIgnitionAnimFuzzyExpression LoadFuzzy_Boolean(bool& Value);
    FIgnitionAnimFuzzyExpression LoadFuzzy(float& Value);
    FIgnitionAnimFuzzyExpression FuzzifyTrapezoid(const FIgnitionAnimFloatExpression& Value, float LowUp, float HighUp, float HighDown, float LowDown);
    FIgnitionAnimFuzzyExpression FuzzifyStepUp(const FIgnitionAnimFloatExpression& Value, float Threshold);
    FIgnitionAnimFuzzyExpression FuzzifyStepDown(const FIgnitionAnimFloatExpression& Value, float Threshold);
    FIgnitionAnimFuzzyExpression FuzzifyRamp(const FIgnitionAnimFloatExpression& Value, float Low, float High);
    FIgnitionAnimFuzzyExpression FuzzifyLinear(const FIgnitionAnimFloatExpression& Value);
    FIgnitionAnimVectorExpression DefuzzifyVectorEx(const TArray<FIgnitionAnimFuzzyVectorRuleExpression>& Rules, const FIgnitionAnimVectorExpression& Default);
    FIgnitionAnimVectorExpression DefuzzifyVector(const TArray<FIgnitionAnimFuzzyVectorRuleExpression>& Rules, FVector Default);
    FIgnitionAnimRotatorExpression DefuzzifyRotatorEx(const TArray<FIgnitionAnimFuzzyRotatorRuleExpression>& Rules, const FIgnitionAnimRotatorExpression& Default);
    FIgnitionAnimRotatorExpression DefuzzifyRotator(const TArray<FIgnitionAnimFuzzyRotatorRuleExpression>& Rules, FRotator Default);
    FIgnitionAnimIntegerExpression DefuzzifyIntegerEx(const TArray<FIgnitionAnimFuzzyIntegerRuleExpression>& Rules, const FIgnitionAnimIntegerExpression& Default);
    FIgnitionAnimFloatExpression DefuzzifyFloatEx(const TArray<FIgnitionAnimFuzzyFloatRuleExpression>& Rules, const FIgnitionAnimFloatExpression& Default);
    FIgnitionAnimFloatExpression DefuzzifyFloat(const TArray<FIgnitionAnimFuzzyFloatRuleExpression>& Rules, float Default);
    FIgnitionAnimFuzzyVectorRuleExpression DefineVectorRuleEx(const FIgnitionAnimFuzzyExpression& Condition, const FIgnitionAnimVectorExpression& Value);
    FIgnitionAnimFuzzyVectorRuleExpression DefineVectorRule(const FIgnitionAnimFuzzyExpression& Condition, FVector Target);
    FIgnitionAnimFuzzyRotatorRuleExpression DefineRotatorRuleEx(const FIgnitionAnimFuzzyExpression& Condition, const FIgnitionAnimRotatorExpression& Value);
    FIgnitionAnimFuzzyRotatorRuleExpression DefineRotatorRule(const FIgnitionAnimFuzzyExpression& Condition, FRotator Target);
    FIgnitionAnimFuzzyIntegerRuleExpression DefineIntegerRuleEx(const FIgnitionAnimFuzzyExpression& Condition, const FIgnitionAnimIntegerExpression& Value);
    FIgnitionAnimFuzzyFloatRuleExpression DefineFloatRuleEx(const FIgnitionAnimFuzzyExpression& Condition, const FIgnitionAnimFloatExpression& Value);
    FIgnitionAnimFuzzyFloatRuleExpression DefineFloatRule(const FIgnitionAnimFuzzyExpression& Condition, float Target);
}; // Size: 0x28

class UIgnitionAnimScriptLibrary : public UBlueprintFunctionLibrary
{

    FIgnitionAnimVoidExpression StoreVector(FVector& Vector, const FIgnitionAnimVectorExpression& Value);
    FIgnitionAnimVoidExpression StoreRotator(FRotator& Rotator, const FIgnitionAnimRotatorExpression& Value);
    FIgnitionAnimVoidExpression StoreInteger(int32& Integer, const FIgnitionAnimIntegerExpression& Value);
    FIgnitionAnimVoidExpression StoreFloat(float& Float, const FIgnitionAnimFloatExpression& Value);
    FIgnitionAnimVoidExpression StoreBoolean(bool& Boolean, const FIgnitionAnimFloatExpression& Value);
    FIgnitionAnimVectorExpression SmoothVector_Interpolate(const FIgnitionAnimVectorExpression& Vector, float Speed);
    FIgnitionAnimVectorExpression SmoothVector_Constant(const FIgnitionAnimVectorExpression& Vector, float Speed);
    FIgnitionAnimRotatorExpression SmoothRotator_Interpolate(const FIgnitionAnimRotatorExpression& Rotator, float Speed);
    FIgnitionAnimRotatorExpression SmoothRotator_Constant(const FIgnitionAnimRotatorExpression& Rotator, float Speed);
    FIgnitionAnimFloatExpression SmoothFloat_Interpolate(const FIgnitionAnimFloatExpression& Float, float Speed);
    FIgnitionAnimFloatExpression SmoothFloat_Constant(const FIgnitionAnimFloatExpression& Float, float Speed);
    FIgnitionAnimFloatExpression RemapFloat_Curve(const FIgnitionAnimFloatExpression& Value, class UCurveFloat* Curve);
    FIgnitionAnimVectorExpression MakeVector(const FIgnitionAnimFloatExpression& X, const FIgnitionAnimFloatExpression& Y, const FIgnitionAnimFloatExpression& Z);
    FIgnitionAnimRotatorExpression MakeRotator(const FIgnitionAnimFloatExpression& Roll, const FIgnitionAnimFloatExpression& Pitch, const FIgnitionAnimFloatExpression& Yaw);
    FIgnitionAnimFloatExpression LookAtTest(const FIgnitionAnimVectorExpression& DirectionToTest, const FIgnitionAnimVectorExpression& LookAtDirection, float Threshold);
    FIgnitionAnimFloatExpression LoadVectorZ(FVector& Vector);
    FIgnitionAnimFloatExpression LoadVectorY(FVector& Vector);
    FIgnitionAnimFloatExpression LoadVectorX(FVector& Vector);
    FIgnitionAnimVectorExpression LoadVectorImmediate(FVector Vector);
    FIgnitionAnimVectorExpression LoadVector(FVector& Vector);
    FIgnitionAnimFloatExpression LoadRotatorZ(FRotator& Rotator);
    FIgnitionAnimFloatExpression LoadRotatorY(FRotator& Rotator);
    FIgnitionAnimFloatExpression LoadRotatorX(FRotator& Rotator);
    FIgnitionAnimRotatorExpression LoadRotatorImmediate(FRotator Rotator);
    FIgnitionAnimRotatorExpression LoadRotator(FRotator& Rotator);
    FIgnitionAnimIntegerExpression LoadInteger(int32& Integer);
    FIgnitionAnimFloatExpression LoadFloatImmediate(float Float);
    FIgnitionAnimFloatExpression LoadFloat(float& Float);
    FIgnitionAnimFloatExpression LoadBoolean(bool& Boolean);
    FIgnitionAnimVectorExpression LerpVector(const FIgnitionAnimVectorExpression& A, const FIgnitionAnimVectorExpression& B, const FIgnitionAnimFloatExpression& Alpha);
    FIgnitionAnimRotatorExpression LerpRotator(const FIgnitionAnimRotatorExpression& A, const FIgnitionAnimRotatorExpression& B, const FIgnitionAnimFloatExpression& Alpha);
    FIgnitionAnimFloatExpression LerpFloat(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B, const FIgnitionAnimFloatExpression& Alpha);
    FIgnitionAnimFloatExpression Length(const FIgnitionAnimVectorExpression& A);
    FIgnitionAnimVectorExpression FlashbackVector(const FIgnitionAnimVectorExpression& Value, float Time);
    FIgnitionAnimRotatorExpression FlashbackRotator(const FIgnitionAnimRotatorExpression& Value, float Time);
    FIgnitionAnimFloatExpression FlashbackFloat(const FIgnitionAnimFloatExpression& Value, float Time);
    FIgnitionAnimFloatExpression Distance(const FIgnitionAnimVectorExpression& A, const FIgnitionAnimVectorExpression& B);
    FIgnitionAnimFloatExpression DecayFloat(const FIgnitionAnimFloatExpression& Float, float Speed);
    FIgnitionAnimVoidExpression ConsumeVector(const FIgnitionAnimVectorExpression& Value);
    FIgnitionAnimVoidExpression ConsumeRotator(const FIgnitionAnimRotatorExpression& Value);
    FIgnitionAnimVoidExpression ConsumeInteger(const FIgnitionAnimIntegerExpression& Value);
    FIgnitionAnimVoidExpression ConsumeFloat(const FIgnitionAnimFloatExpression& Value);
    FIgnitionAnimFloatExpression AbsFloat(const FIgnitionAnimFloatExpression& Value);
}; // Size: 0x28

class UIgnitionAssetLoader : public UObject
{
}; // Size: 0x110

class UIgnitionAssetManager : public UAssetManager
{

    class UObject* SearchPathForAssetWithString(const FString Path, const UClass* BaseClass, const FString NameToSearch);
    class UObject* SearchPathForAssetWithName(const FString Path, const UClass* BaseClass, const FName NameToSearch);
    int32 ScanPathsForPrimaryAssetsSynchronous(FPrimaryAssetType PrimaryAssetType, const TArray<FString>& Paths, UClass* BaseClass, bool bHasBlueprintClasses);
    class UIgnitionAssetManager* GetInstance();
}; // Size: 0x458

class UIgnitionAudioMovableSourceInterface : public UActorComponent
{
}; // Size: 0xB0

class UIgnitionBufferedTexture2D : public UObject
{
    class UTexture2DDynamic* WriteTexture;                                            // 0x0038 (size: 0x8)
    class UTexture2DDynamic* ReadTexture;                                             // 0x0040 (size: 0x8)

}; // Size: 0xC0

class UIgnitionBufferedTexture2DArray : public UObject
{
    class UIgnitionTexture2DArray* ReadTextureArray;                                  // 0x0028 (size: 0x8)
    class UIgnitionTexture2DArray* WriteTextureArray;                                 // 0x0030 (size: 0x8)

}; // Size: 0xB0

class UIgnitionBulkData : public UObject
{
}; // Size: 0x80

class UIgnitionClientPlatformSettings : public UObject
{
    TArray<FIgnitionClientPlatform> ClientPlatforms;                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIgnitionCodingStandardExampleComponent : public USceneComponent
{
    FIgnitionCodingStandardBlueprintVarGroup BlueprintGroup;                          // 0x01F8 (size: 0x20)

}; // Size: 0x220

class UIgnitionComponentTickAggregate : public UIgnitionTickAggregate
{
}; // Size: 0x98

class UIgnitionComponentsStateManager : public UActorComponent
{
    bool bEnableServices;                                                             // 0x00B0 (size: 0x1)
    FComponentStateManipConfig Config;                                                // 0x00B1 (size: 0x2)
    TArray<class UClass*> IncludeComponentClasses;                                    // 0x00B8 (size: 0x10)
    TArray<FName> IncludeComponentTags;                                               // 0x00C8 (size: 0x10)
    bool bIncludeComponentSubClasses;                                                 // 0x00D8 (size: 0x1)
    bool bIncludeRootComponent;                                                       // 0x00D9 (size: 0x1)
    bool bIncludeSelf;                                                                // 0x00DA (size: 0x1)
    bool bIncludeEditorOnlyComponents;                                                // 0x00DB (size: 0x1)

    void Reset();
    void ApplyComponentsStateChange(bool bApplyChanges);
}; // Size: 0x640

class UIgnitionConfigureObjectCommand : public UIgnitionCustomizationCommand
{
    class UIgnitionDataAsset* DataAsset;                                              // 0x00A8 (size: 0x8)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
}; // Size: 0xB0

class UIgnitionCoreFunctionLibrary : public UBlueprintFunctionLibrary
{

    void UpdateMICInstances_EditorOnly(class UMaterialInstanceConstant* ParentMaterial);
    void UpdateMIC_EditorOnly(class UMaterialInstanceConstant* MIC);
    int32 SumOfIntArray(const TArray<int32>& IntArray);
    bool SetMICVectorParam_EditorOnly(class UMaterialInstanceConstant* Material, FString ParamName, FLinearColor Value);
    bool SetMICTextureParam_EditorOnly(class UMaterialInstanceConstant* Material, FString ParamName, class UTexture* Texture);
    bool SetMICScalarParam_EditorOnly(class UMaterialInstanceConstant* Material, FString ParamName, float Value);
    bool SetMICBlendMode_EditorOnly(class UMaterialInstanceConstant* Material, TEnumAsByte<EBlendMode> BlendMode);
    UClass* LoadClassAssetIDSynchronous(TSoftClassPtr<UObject> ClassAssetID, UClass* AssetClassType);
    class UObject* LoadAssetIDSynchronous(TSoftObjectPtr<UObject> AssetId, class UObject* AssetType);
    bool IsPackageNameValid(FString PackageName);
    FString GetTempFullFileName(FString BaseFileName);
    FString GetTempFileName(FString BaseFileName);
    int32 GetMediaPlayerTrackByLanguage(class UMediaPlayer* InMediaPlayer, EMediaPlayerTrack InTrackType, FString InLanguage);
    FName GetDataTableRowName(const class UDataTable* DataTable, FName RowName);
    TArray<class APlayerController*> GetAllPlayerControllers(const class UObject* WorldContextObject);
    class AActor* FindActorInArrayByTag(const TArray<class AActor*>& InActorsToSearch, FName InTag);
    FString AssetIDToString(TSoftObjectPtr<UObject> AssetId);
    bool ActorTagsContainsString(const class AActor* InActor, FString inString);
    bool ActorHasTagWithTrim(const class AActor* Actor, FName Tag);
    bool ActorHasTags(const class AActor* InActor, const TArray<FName>& InTags);
}; // Size: 0x28

class UIgnitionCoreSettings : public UObject
{
    bool bSteamEnabled;                                                               // 0x0028 (size: 0x1)
    bool bWheelEnabled;                                                               // 0x0029 (size: 0x1)
    bool bDisableTessellationSupport;                                                 // 0x002A (size: 0x1)
    bool bUseSemiAxisAnalogMapping;                                                   // 0x002B (size: 0x1)
    bool bSonyThrustmasterBtDeviceEnabled;                                            // 0x002C (size: 0x1)
    bool bSwitchNetworkInterfaceEnabled;                                              // 0x002D (size: 0x1)
    bool bSwitchEnableOpenCloseUser;                                                  // 0x002E (size: 0x1)
    int32 SwitchMainThreadStackSizeMB;                                                // 0x0030 (size: 0x4)
    int32 SwitchTempMemoryPageSizeMB;                                                 // 0x0034 (size: 0x4)
    int32 SwitchControlBufferSizeMB;                                                  // 0x0038 (size: 0x4)
    FString MapsFolder;                                                               // 0x0040 (size: 0x10)
    bool bKBLayoutEnableLayoutFilter;                                                 // 0x0050 (size: 0x1)
    FString KBLayoutMenuNavigationQWERTYKeyCodes;                                     // 0x0058 (size: 0x10)
    FString KBLayoutMenuNavigationMappedKeySyms;                                      // 0x0068 (size: 0x10)

}; // Size: 0x78

class UIgnitionCustomizationCommand : public UIgnitionGraphNode
{
    TArray<FName> Tags;                                                               // 0x0080 (size: 0x10)
    FIgnitionReflector Reflector;                                                     // 0x0090 (size: 0x10)
    FIgnitionCustomizationCommandDebugParams Debug;                                   // 0x00A0 (size: 0x2)
    FIgnitionCustomizationCommandOptimizationParams Optimization;                     // 0x00A2 (size: 0x1)

}; // Size: 0xA8

class UIgnitionCustomizationDataComponent : public UIgnitionActorComponent
{
}; // Size: 0xB8

class UIgnitionCustomizationExportable : public UObject
{
}; // Size: 0x28

class UIgnitionCustomizationFunctionLibrary : public UObject
{
}; // Size: 0x28

class UIgnitionCustomizationGraph : public UIgnitionGraph
{

    void OnCommandAcquiredResources(class UIgnitionCustomizationCommand* InCustomizationCommand);
    void BlueprintBuildCustomization(class AActor* InActor);
}; // Size: 0xB0

class UIgnitionCustomizationGraphComponent : public UActorComponent
{
    TSubclassOf<class UIgnitionCustomizationGraph> CustomizationGraphClass;           // 0x00B0 (size: 0x8)
    bool bStaticCustomization;                                                        // 0x00B8 (size: 0x1)
    class UIgnitionDataAsset* StaticCustomization;                                    // 0x00C0 (size: 0x8)
    TSubclassOf<class UIgnitionCustomizationGraph> PreviewCustomizationGraphClass;    // 0x00C8 (size: 0x8)
    class UIgnitionDataAsset* PreviewCustomization;                                   // 0x00D0 (size: 0x8)
    class UIgnitionCustomizationGraph* CustomizationGraph;                            // 0x00D8 (size: 0x8)

    void SetPreviewCustomizationGraphClass(const TSubclassOf<class UIgnitionCustomizationGraph> InPreviewCustomizationGraphClass);
    void SetPreviewCustomization(const class UIgnitionDataAsset* InPreviewCustomization);
    void Customize();
}; // Size: 0xE0

class UIgnitionCustomizationTransaction : public UObject
{
    TArray<FIgnitionActorCustomizationData> CustomizationDataToLoad;                  // 0x0048 (size: 0x10)

}; // Size: 0xD0

class UIgnitionDataAsset : public UDataAsset
{
    TArray<FName> Tags;                                                               // 0x0030 (size: 0x10)

}; // Size: 0x40

class UIgnitionDataAssetCollection : public UIgnitionDataAsset
{
    TArray<class UIgnitionDataAsset*> DataAssets;                                     // 0x0040 (size: 0x10)

}; // Size: 0x50

class UIgnitionDataAssetFunctionLibrary : public UBlueprintFunctionLibrary
{

    class UIgnitionDataAsset* MakeDataAsset(TArray<class UIgnitionDataAsset*> InDataAsset);
}; // Size: 0x28

class UIgnitionDataAssetManager : public UObject
{
    FString DataTableIndexPath;                                                       // 0x0028 (size: 0x10)
    FString LiteDataTableIndexPath;                                                   // 0x0038 (size: 0x10)
    TArray<FString> PersistentDataAssetTypes;                                         // 0x0048 (size: 0x10)
    class UDataTable* DataTableIndex;                                                 // 0x0058 (size: 0x8)
    TArray<class UDataTable*> CachedDataTables;                                       // 0x0148 (size: 0x10)
    TMap<class UClass*, class UIgnitionDataAssetTranslator*> DataAssetTranslators;    // 0x0158 (size: 0x50)
    class UIgnitionDataAssetCollection* PersistentDataAssetCollection;                // 0x01A8 (size: 0x8)

    bool MakeAllDirty(FName TableKey);
    class UIgnitionDataAssetManager* GetInstance();
}; // Size: 0x1B0

class UIgnitionDataAssetProviderComponent : public UActorComponent
{
    TMap<class FName, class UIgnitionDataAsset*> DataAssets;                          // 0x00B0 (size: 0x50)

}; // Size: 0x100

class UIgnitionDataAssetTranslator : public UObject
{
}; // Size: 0x28

class UIgnitionDataTableFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UIgnitionDynamicMulticastBinderWrapper : public UObject
{

    void HandleEvent();
}; // Size: 0x68

class UIgnitionExportCommand : public UIgnitionCustomizationCommand
{
    FIgnitionExportParameters ExportParameters;                                       // 0x00A8 (size: 0x8)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionExportParameters InExportParameters);
}; // Size: 0xB0

class UIgnitionGameEventSystem : public UGameInstanceSubsystem
{
    TArray<class UClass*> Handlers;                                                   // 0x0030 (size: 0x10)
    TArray<class UObject*> AllocatedHandlers;                                         // 0x0040 (size: 0x10)

}; // Size: 0xB0

class UIgnitionGetComponentCommand : public UIgnitionCustomizationCommand
{

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FName InComponentTag);
}; // Size: 0xB8

class UIgnitionGraph : public UObject
{
    TArray<class UIgnitionGraphNode*> Nodes;                                          // 0x0028 (size: 0x10)

    void RemoveGraphNode(class UIgnitionGraphNode* InGraphNode);
    FString GenerateGraphViz();
    class UIgnitionGraphNode* AddGraphNode(TSubclassOf<class UIgnitionGraphNode> InGraphNodeClass, FName InNodeName);
}; // Size: 0x48

class UIgnitionGraphNode : public UObject
{

    void Unlink(class UIgnitionGraphNode* InSuccessor);
    void SetFlag(EIgnitionGraphNodeFlags InFlag);
    void Link(class UIgnitionGraphNode* InSuccessor);
}; // Size: 0x68

class UIgnitionHeightField : public UObject
{
}; // Size: 0x28

class UIgnitionLandscapeDataComponent : public UActorComponent
{
    FIgnitionLandscapeData LandscapeData;                                             // 0x00B0 (size: 0x1B0)
    FString LandscapePrefix;                                                          // 0x0260 (size: 0x10)

}; // Size: 0x270

class UIgnitionMeshComponent : public UStaticMeshComponent
{
}; // Size: 0x500

class UIgnitionMeshUtilityLibrary : public UBlueprintFunctionLibrary
{

    FBox ComputeSkeletalMeshBoxBounds(const class USkeletalMesh* SkeletalMesh);
    bool ComputeSkeletalMeshBoundsOnBone(const class USkeletalMesh* SkeletalMesh, const int32 LodIndex, const FName BoneName, FBoxSphereBounds& OutBounds);
    FBoxSphereBounds ComputeSkeletalMeshBounds(const class USkeletalMesh* SkeletalMesh);
}; // Size: 0x28

class UIgnitionPerformanceManager : public UObject
{
    FName CurrentGameContext;                                                         // 0x0030 (size: 0x8)
    TArray<FCameraDependingVehicleQualitySlot> GlobalVehicleQualitySlotsConfig;       // 0x0038 (size: 0x10)
    FPerformanceQualitySettings CurrentQualitySettings;                               // 0x0048 (size: 0xF0)
    float DynamicResolutionFractionMin;                                               // 0x0138 (size: 0x4)
    float DynamicResolutionFractionMax;                                               // 0x013C (size: 0x4)
    bool DynamicResolutionEnabled;                                                    // 0x0140 (size: 0x1)
    float DynamicResolutionFraction;                                                  // 0x0144 (size: 0x4)
    float PreviousDynamicResolutionFraction;                                          // 0x0148 (size: 0x4)
    bool IsReducingResolution;                                                        // 0x014C (size: 0x1)
    bool IsIncreasingResolution;                                                      // 0x014D (size: 0x1)
    float DynamicResolutionFractionNormalized;                                        // 0x0150 (size: 0x4)
    float FrameTime;                                                                  // 0x0154 (size: 0x4)
    float RenderThreadTime;                                                           // 0x0158 (size: 0x4)
    float RHIThreadTime;                                                              // 0x015C (size: 0x4)
    float GameThreadTime;                                                             // 0x0160 (size: 0x4)
    float SwapBufferTime;                                                             // 0x0164 (size: 0x4)

    void SetCurrentGameContext(FName gameContextName);
    class UIgnitionPerformanceManager* Get(const class UObject* WorldContextObject);
}; // Size: 0x170

class UIgnitionPerformanceManagerSettings : public UObject
{
    TSet<FName> AllGameContexts;                                                      // 0x0028 (size: 0x50)
    TArray<FCameraDependingVehicleQualitySlot> VehiclesQualitySlotsConfig;            // 0x0078 (size: 0x10)
    TArray<FPerformanceQualitySettings> QualitySettings;                              // 0x0088 (size: 0x10)
    FPerformanceQualitySettings DefaultQualitySettings;                               // 0x0098 (size: 0xF0)
    bool OverrideForPS4;                                                              // 0x0188 (size: 0x1)
    TArray<FPerformanceQualitySettings> PS4_QualitySettingsOverride;                  // 0x0190 (size: 0x10)
    bool OverrideForEnhancedPS4;                                                      // 0x01A0 (size: 0x1)
    TArray<FPerformanceQualitySettings> Enhanced_PS4_QualitySettingsOverride;         // 0x01A8 (size: 0x10)
    bool OverrideForXBO;                                                              // 0x01B8 (size: 0x1)
    TArray<FPerformanceQualitySettings> XBO_QualitySettingsOverride;                  // 0x01C0 (size: 0x10)
    bool OverrideForEnhancedXBO;                                                      // 0x01D0 (size: 0x1)
    TArray<FPerformanceQualitySettings> Enhanced_XBO_QualitySettingsOverride;         // 0x01D8 (size: 0x10)
    bool OverrideForSwitch;                                                           // 0x01E8 (size: 0x1)
    TArray<FPerformanceQualitySettings> Switch_QualitySettingsOverride;               // 0x01F0 (size: 0x10)
    bool OverrideForXSX;                                                              // 0x0200 (size: 0x1)
    TArray<FPerformanceQualitySettings> XSX_QualitySettingsOverride;                  // 0x0208 (size: 0x10)
    bool OverrideForPS5;                                                              // 0x0218 (size: 0x1)
    TArray<FPerformanceQualitySettings> PS5_QualitySettingsOverride;                  // 0x0220 (size: 0x10)

}; // Size: 0x230

class UIgnitionPlatformFeatures : public UObject
{
    FString PlatformFeaturesClass;                                                    // 0x0028 (size: 0x10)
    bool bSupportsHDR;                                                                // 0x0038 (size: 0x1)
    bool bSupportsVideoOptions;                                                       // 0x0039 (size: 0x1)
    TArray<FIntPoint> SupportedResolutions;                                           // 0x0040 (size: 0x10)

    bool SupportsVideoOptions();
    bool SupportsHDR();
    TArray<FIntPoint> GetSupportedResolutions();
    FName GetName();
    class UIgnitionPlatformFeatures* Get();
}; // Size: 0x50

class UIgnitionPlatformFunctionLibrary : public UBlueprintFunctionLibrary
{

    EIgnitionPlatformConfiguration GetPlatformConfiguration();
    EIgnitionPlatform GetPlatform();
    EIgnitionClientPlatform GetClientPlatform();
}; // Size: 0x28

class UIgnitionPostTravelInitializableComponent : public UActorComponent
{
    bool bOnlyOnSeamless;                                                             // 0x00B0 (size: 0x1)

    void OnUninitComponent();
    void OnInitComponent();
    void OnDeactivate();
    void OnActivate();
}; // Size: 0xB8

class UIgnitionProfilerSubsystem : public UEngineSubsystem
{
}; // Size: 0x30

class UIgnitionRDGTexture2D : public UObject
{
    class UTextureRenderTarget2D* TextureRenderTarget;                                // 0x0028 (size: 0x8)
    class UTexture2D* Texture;                                                        // 0x0030 (size: 0x8)
    class UTexture2DDynamic* TextureDynamic;                                          // 0x0038 (size: 0x8)

}; // Size: 0x68

class UIgnitionReflection : public UBlueprintFunctionLibrary
{

    bool SetNameProperty(class UObject* InSubject, FString InPropertyPath, FName InValue);
    bool SetAnyStructNameProperty(const class UObject* AnyStruct, FName PropertyName, FName PropertyValue);
    class UEnum* GetEnumByName(const FName& EnumName);
    UClass* GetClassByName(FName ClassName);
    bool GetAnyStructNameProperty(const class UObject* AnyStruct, FName PropertyName, FName& PropertyValue);
    class UObject* ConstructObjectFromClassName(class UObject* WorldContextObject, FName ClassName);
}; // Size: 0x28

class UIgnitionSkeletalMeshComponent : public USkeletalMeshComponent
{
    bool KeepComponentTransformOnPlane;                                               // 0x0EE0 (size: 0x1)
    bool RestoreLODExitingReset;                                                      // 0x0EE1 (size: 0x1)
    FBoxSphereBounds MeshLocalBounds;                                                 // 0x0EE4 (size: 0x1C)

}; // Size: 0xF10

class UIgnitionSkeletonUtilityLibrary : public UBlueprintFunctionLibrary
{

    bool FindBoneTransform(const class USkeletalMesh* Mesh, const FName& InBoneName, FTransform& Transform, TEnumAsByte<ERelativeTransformSpace> InBoneSpace);
}; // Size: 0x28

class UIgnitionSplineInterface : public USplineComponent
{
}; // Size: 0x560

class UIgnitionSplineMesh : public UObject
{
    TArray<FIgnitionSplineMeshBuilder> SplineMeshes;                                  // 0x0030 (size: 0x10)

}; // Size: 0x40

class UIgnitionSplineMeshComponent : public USplineMeshComponent
{
    float RestOffset;                                                                 // 0x05E8 (size: 0x4)
    float ContactOffset;                                                              // 0x05EC (size: 0x4)
    FVector4 UVScaleOffset;                                                           // 0x05F0 (size: 0x10)
    FAsyncCollisionCreationHandle AsyncProcessingRequest;                             // 0x0638 (size: 0x18)
    FAsyncCollisionCreationHandle AsyncPendingRequest;                                // 0x0650 (size: 0x18)

}; // Size: 0x680

class UIgnitionSplineShapeComponent : public USplineComponent
{
    float Height;                                                                     // 0x0558 (size: 0x4)
    class UBodySetup* ShapeBodySetup;                                                 // 0x0560 (size: 0x8)

}; // Size: 0x590

class UIgnitionSubgraphCustomizationNode : public UIgnitionGraphNode
{
    TSubclassOf<class UIgnitionCustomizationGraph> CustomizationGraphClass;           // 0x0068 (size: 0x8)

    void Initialize(TSubclassOf<class UIgnitionCustomizationGraph> InCustomizationGraphClass, FName InBuildGraphFunctionName);
}; // Size: 0x78

class UIgnitionTaskPipePool : public UObject
{
}; // Size: 0x38

class UIgnitionTextFunctionLibrary : public UBlueprintFunctionLibrary
{

    FText ToUpper(const FText& Text);
    FText ToLower(const FText& Text);
    void StableSortByTexts(TArray<FKeyTextPairStruct>& Array, const bool Reversed);
    FText LocalizeString(FString TextID);
    FText GetLocalizedOrdinalSuffix(int32 Position);
    FString GetEllipsizedString(FString inString, int32 MaxCharacterWidth);
    FText GetCustomTextFromFile(FString CustomTextKey);
    FText FormatTimespan(FTimespan Timespan);
    FText FormatTimeMilliseconds(int32 Time, bool IncludeMilliSeconds, bool IncludeHours);
    FText FormatTimeHMS(float Time, bool IncludeSeconds);
    FText FormatTimeDelta(float Time, bool IncludeMilliSeconds, bool IncludeMinutes);
    FText FormatTime(float Time, bool IncludeMilliSeconds, bool IncludeHours);
    FText FormatSpeed(float Speed);
    FText FormatDateTime(FDateTime DateTime);
    FText DateTimeToFormat(FDateTime InDateTime, FString FormatDataID);
    FText ApplyTextCase(const FText& Text, ETextCase ETextCase);
}; // Size: 0x28

class UIgnitionTexture2DArray : public UObject
{
    TArray<class UTexture2DDynamic*> Textures;                                        // 0x0028 (size: 0x10)

}; // Size: 0xC0

class UIgnitionTextureAtlasComponent : public UActorComponent
{
    class UTextureAtlasDataAsset* TextureAtlasDataAsset;                              // 0x00B0 (size: 0x8)
    TMap<class FName, class UTexture*> TextureAtlasMap;                               // 0x0168 (size: 0x50)
    TMap<class FName, class FTransform> TextureAtlasTransformMap;                     // 0x01B8 (size: 0x50)

}; // Size: 0x208

class UIgnitionTextureUtils : public UBlueprintFunctionLibrary
{

    bool TextureGroup_IsStreamingEnabled(TEnumAsByte<TextureGroup> eTextureGroup);
    void TextureGroup_EnableStreaming(TEnumAsByte<TextureGroup> eTextureGroup, bool bEnable);
}; // Size: 0x28

class UIgnitionTextureVisualizer : public UObject
{
    class UTexture* Texture;                                                          // 0x0040 (size: 0x8)

}; // Size: 0xD8

class UIgnitionTickAggregate : public UIgnitionWorldObject
{
    TArray<class UObject*> RegisteredObjects;                                         // 0x0028 (size: 0x10)

}; // Size: 0x68

class UIgnitionTickFunctionHandle : public UObject
{
    FIgnitionAggregateTickFunction TickFunction;                                      // 0x0028 (size: 0x30)

}; // Size: 0x58

class UIgnitionVehicleRenderData : public UActorComponent
{
    FIgnitionVehicleRenderState VehicleState;                                         // 0x0110 (size: 0xB0)
    TArray<class UIgnitionWheelRenderData*> Wheels;                                   // 0x01C0 (size: 0x10)

}; // Size: 0x1E0

class UIgnitionVirtualTexture : public UObject
{
    FIntPoint PageResolution;                                                         // 0x0070 (size: 0x8)
    FIntPoint PageBias;                                                               // 0x0078 (size: 0x8)
    class UIgnitionBufferedTexture2D* PageTable;                                      // 0x0080 (size: 0x8)
    class UIgnitionBufferedTexture2DArray* PhysicalTexture;                           // 0x0088 (size: 0x8)

}; // Size: 0x210

class UIgnitionWheelRenderData : public UObject
{
    FIgnitionWheelRenderDataOnPhysicalMaterialChanged OnPhysicalMaterialChanged;      // 0x0028 (size: 0x10)
    void RenderDataPhysicalMaterialChanged(class UPhysicalMaterial* PhysicalMaterial, int32 WheelIndex);
    FIgnitionWheelRenderState WheelState;                                             // 0x0040 (size: 0xA0)

}; // Size: 0xE0

class UIgnitionWorldObject : public UObject
{
}; // Size: 0x28

class ULapCurveFollower : public UObject
{
    FLapCurveFollowerOnLapStarted OnLapStarted;                                       // 0x0028 (size: 0x10)
    void LapStartedDelegate(int32 Lap);
    FLapCurveFollowerOnLapFinished OnLapFinished;                                     // 0x0038 (size: 0x10)
    void LapFinishedDelegate(int32 Lap);
    class UCurveFollower* CurveFollower;                                              // 0x0048 (size: 0x8)
    int32 Lap;                                                                        // 0x0050 (size: 0x4)
    bool BackTracked;                                                                 // 0x0054 (size: 0x1)
    float Start;                                                                      // 0x0058 (size: 0x4)
    float Finish;                                                                     // 0x005C (size: 0x4)
    float LapDistance;                                                                // 0x0060 (size: 0x4)
    float LapDistancePercentage;                                                      // 0x0064 (size: 0x4)
    float LapLength;                                                                  // 0x0068 (size: 0x4)
    bool ClosedLoop;                                                                  // 0x006C (size: 0x1)

    void TrackPosition(float DeltaTime);
    void Reset();
    void Initialize(const class UCurveFollower* InCurveFollower, float InStart, float InFinish);
}; // Size: 0x70

class ULoadingUtilityLibrary : public UBlueprintFunctionLibrary
{

    void StreamSequenceActors(const class UObject* WorldContextObject, const TArray<class ALevelSequenceActor*>& Actors, FLatentActionInfo LatentInfo);
    void ProcessAllFoliageTypes(const class UObject* WorldContextObject);
    class UTexture2D* LoadTexture2D(const FName& Path);
    class UStaticMesh* LoadStaticMesh(const FName& Path);
    void LoadPackagesAsync(const TArray<FString>& PackageNames, FLoadPackagesAsyncDelegate Delegate);
    class UObject* LoadAsset(const FName& Path);
    void InstanceSplineActors(const class UObject* WorldContextObject);
    void InstanceActors(const class UObject* WorldContextObject);
    void GetPackagesInFolder(FString InFolder, TArray<FString>& OutPackages);
    class UPackage* FindPackage(FString Name);
    bool DoesAssetExist(TSoftObjectPtr<UObject> Asset);
}; // Size: 0x28

class UReplayTrack : public UActorComponent
{
    int32 Version;                                                                    // 0x00B0 (size: 0x4)
    int32 RecordedVersion;                                                            // 0x00B4 (size: 0x4)
    int32 Granularity;                                                                // 0x00B8 (size: 0x4)
    int32 RecordedSize;                                                               // 0x00BC (size: 0x4)
    float RecordedMb;                                                                 // 0x00C0 (size: 0x4)
    float RecordSpeedKbPerSecond;                                                     // 0x00C4 (size: 0x4)
    float RecordSpeedVariationKbPerSecondSquared;                                     // 0x00C8 (size: 0x4)

}; // Size: 0xF0

class USettingsLevelHandler : public UObject
{
    class UActorComponent* Component;                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class USkeletalMeshMerger : public UBlueprintFunctionLibrary
{

    void OverrideMaterialSlots(class USkeletalMesh* InMesh, const TArray<class USkinnedMeshComponent*>& InComponents, class UObject* InDynamicMaterialsNewOuter);
    class USkeletalMesh* MergeSkeletalMeshes(const TArray<class USkeletalMesh*>& InSourceMeshList, FTextureAtlasMergeInfo& TextureAtlasMergeInfo, bool GeometryReskinning, bool BoneRepositioning, EUVPrecisionPolicy UVPrecision);
    class USkeletalMesh* MergeActorSkeletalMeshs(class AActor* Actor, class USkinnedMeshComponent* AttachComponent, FName TagFilter, bool GeometryReskinning, bool BoneRepositioning, bool DestroyOldComponents, bool ClearOverrideMaterials, EUVPrecisionPolicy UVPrecision);
}; // Size: 0x28

class UTextureAtlasDataAsset : public UIgnitionDataAsset
{
    TArray<FTextureAtlasInfo> TextureAtlasInfoList;                                   // 0x0040 (size: 0x10)
    TArray<FTextureAtlasCustomizationInfo> TextureAtlasCustomizationInfoList;         // 0x0050 (size: 0x10)
    TArray<FName> StickersTypeList;                                                   // 0x0060 (size: 0x10)
    TMap<FName, float> TextureAtlasSizeMap;                                           // 0x0070 (size: 0x50)
    int32 ApplyAtlasFromLOD;                                                          // 0x00C0 (size: 0x4)
    TArray<FUvSetupPerMeshPerTexcoord> UVTexSetupPerMeshPerTexCoord;                  // 0x00C8 (size: 0x10)
    FName AtlasMaterialSlotName;                                                      // 0x00D8 (size: 0x8)
    class UMaterialInterface* AtlasMaterial;                                          // 0x00E0 (size: 0x8)
    TMap<class FName, class FName> TextureAtlasMaterialParameterMap;                  // 0x00E8 (size: 0x50)

}; // Size: 0x138

class UTextureUtilsLibrary : public UBlueprintFunctionLibrary
{

    void TextureToRawData(const class UTexture2D* Texture, FTextureData& TextureData, const ETextureCompressionType Compression, const int32 Quality);
    void SetRenderTargetPixelFormat(class UTextureRenderTarget2D* RenderTarget, TEnumAsByte<ETextureRenderTargetFormat> NewFormat);
    void SetRenderTargetFormat(class UTextureRenderTarget2D* RenderTarget, TEnumAsByte<ETextureRenderTargetFormat> NewFormat);
    void SaveTextureToRawData(const FString FilePath, const class UTexture2D* Texture, FTextureData& TextureData, const ETextureCompressionType Compression, const int32 Quality);
    class UTextureRenderTarget2D* RescaleTexture(class UObject* WorldContextObject, class UTexture* InTexture, const int32 NewWidth, const int32 NewHeight, const TEnumAsByte<ETextureRenderTargetFormat> NewFormat, const float TargetGamma, FString Name);
    void ReplaceTexture(class UPrimitiveComponent* InComponent, class UMaterialInterface* InMaterial, FString InTextureParamter, class UTexture* InNewTexture);
    class UTexture2D* RenderTargetToTextureSRGB(class UTextureRenderTarget2D* TextureRenderTarget, const float Left, const float Top, const float Right, const float Bottom, const bool UseAlpha, const bool InvertAlpha, const bool InSRGB, FString Name);
    class UTexture2D* RenderTargetToTexture(class UTextureRenderTarget2D* TextureRenderTarget, const float Left, const float Top, const float Right, const float Bottom, const bool UseAlpha, const bool InvertAlpha, FString Name);
    void RenderTargetToRawData(class UTextureRenderTarget2D* TextureRenderTarget, FTextureData& TextureData, const ETextureCompressionType Compression, const int32 Quality);
    FColor ReadPixel(int32 PixX, int32 PixY, class UTexture2D* PixelMap);
    class UTexture2D* RawDataToTextureSRGB(const FTextureData& TextureData, const bool InSRGB, FString Name);
    class UTexture2D* RawDataToTexture(const FTextureData& TextureData, FString Name);
    class UTexture2DDynamic* LoadTextureFromData(const TArray<uint8>& InData, const ETextureCompressionType InFormat);
    class UTexture2D* EditorOnly_ExportRenderTargetAsTexture(class UTextureRenderTarget2D* TextureRenderTarget, FString ExportName, bool bSRGB, bool Compress, bool GenerateMips, bool NoTiling);
}; // Size: 0x28

#endif
