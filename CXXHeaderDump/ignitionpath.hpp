#ifndef UE4SS_SDK_ignitionpath_HPP
#define UE4SS_SDK_ignitionpath_HPP

#include "ignitionpath_enums.hpp"

struct FAdditionalMeshesData
{
    float Interval;                                                                   // 0x0000 (size: 0x4)
    FTransform Transform;                                                             // 0x0010 (size: 0x30)
    class UStaticMesh* Mesh;                                                          // 0x0040 (size: 0x8)
    EMeshCollision MeshCollision;                                                     // 0x0048 (size: 0x1)
    bool SnappedPositionToStart;                                                      // 0x0049 (size: 0x1)
    FPresetFlags Flags;                                                               // 0x004A (size: 0x4)

}; // Size: 0x50

struct FAudioPreset
{
    TSubclassOf<class AIgnitionAudioSourceMovementTrackInterface> SourceMovement;     // 0x0000 (size: 0x8)
    TSubclassOf<class AActor> Sound;                                                  // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FBudgetByPlatformType
{
    TMap<EIgnitionPlatform, float> Map;                                               // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FCameraPreviewData
{
    float DefaultCameraDistance;                                                      // 0x0000 (size: 0x4)
    float DefaultCameraFOV;                                                           // 0x0004 (size: 0x4)
    float DefaultCameraAspectRatio;                                                   // 0x0008 (size: 0x4)
    bool ConstrainAspectRatio;                                                        // 0x000C (size: 0x1)
    float PreviewSpeed;                                                               // 0x0010 (size: 0x4)
    float PreviewDuration;                                                            // 0x0014 (size: 0x4)
    float CameraPitchOffset;                                                          // 0x0018 (size: 0x4)
    float CameraYawOffset;                                                            // 0x001C (size: 0x4)

}; // Size: 0x20

struct FCameraSequenceData
{
    ECameraSequenceTypeEnum SequenceType;                                             // 0x0000 (size: 0x1)
    FName SequenceTagName;                                                            // 0x0004 (size: 0x8)
    float PlayRate;                                                                   // 0x000C (size: 0x4)
    float Duration;                                                                   // 0x0010 (size: 0x4)
    float PositionOffset;                                                             // 0x0014 (size: 0x4)
    int32 LoopCount;                                                                  // 0x0018 (size: 0x4)
    TSubclassOf<class UIgnitionPathCameraSequence> CameraSequence;                    // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FClosureThresholds
{
    float Curvature;                                                                  // 0x0000 (size: 0x4)
    float MinLength;                                                                  // 0x0004 (size: 0x4)
    float MaxLength;                                                                  // 0x0008 (size: 0x4)
    float Twist;                                                                      // 0x000C (size: 0x4)

}; // Size: 0x10

struct FCustomActors
{
    TArray<class AActor*> Actors;                                                     // 0x0000 (size: 0x10)

}; // Size: 0x18

struct FDeformableMeshes
{
    class UStaticMesh* Start;                                                         // 0x0000 (size: 0x8)
    class UStaticMesh* Middle;                                                        // 0x0008 (size: 0x8)
    class UStaticMesh* End;                                                           // 0x0010 (size: 0x8)
    FVector2D Offset;                                                                 // 0x0018 (size: 0x8)
    FVector2D Scale;                                                                  // 0x0020 (size: 0x8)
    float Repetitions;                                                                // 0x0028 (size: 0x4)
    float MaxLen;                                                                     // 0x002C (size: 0x4)
    bool UseInterval;                                                                 // 0x0030 (size: 0x1)
    bool AllowUVScaleOffset;                                                          // 0x0031 (size: 0x1)
    bool Mirror;                                                                      // 0x0032 (size: 0x1)
    bool AcceptCustomMaterials;                                                       // 0x0033 (size: 0x1)
    bool SupportInstancing;                                                           // 0x0034 (size: 0x1)
    float MaxInstancesDistance;                                                       // 0x0038 (size: 0x4)
    bool UseStartAndEndMeshesAsCaps;                                                  // 0x003C (size: 0x1)

}; // Size: 0x40

struct FIgnitionPathUserData
{
    TArray<float> FloatUserData;                                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionPathViewData
{
    class AIgnitionPathCameraActor* PathCameraActor;                                  // 0x0000 (size: 0x8)
    TArray<class UIgnitionPathCameraSequence*> CameraSequences;                       // 0x0008 (size: 0x10)

}; // Size: 0x68

struct FModuleEditControls : public FTableRowBase
{
    bool bSplitModule;                                                                // 0x0008 (size: 0x1)
    bool bJoinModule;                                                                 // 0x0009 (size: 0x1)
    bool bClosureModule;                                                              // 0x000A (size: 0x1)
    bool bCanPassWalls;                                                               // 0x000B (size: 0x1)
    uint16 MaxUsedModules;                                                            // 0x000C (size: 0x2)
    FTrackEditorCost Cost;                                                            // 0x0010 (size: 0x8)
    TArray<FTrackSegment> ModulesPreset;                                              // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FObjectsMaskedMaterialRow : public FTableRowBase
{
    class UMaterialInterface* MaskedMaterial;                                         // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FPathComponentSaveData
{
    TArray<FTrackSegment> TrackSegments;                                              // 0x0000 (size: 0x10)
    float TrackWidth;                                                                 // 0x0010 (size: 0x4)
    FVector MaxAngle;                                                                 // 0x0014 (size: 0xC)
    TArray<FSplitBranchData> BranchData;                                              // 0x0020 (size: 0x10)
    FVector FirstPositionPoint;                                                       // 0x0030 (size: 0xC)
    FRotator FirstRotationPoint;                                                      // 0x003C (size: 0xC)
    TArray<FIgnitionPathUserData> UserData;                                           // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FPathPosedObjectsRow : public FTableRowBase
{
    float Interval;                                                                   // 0x0008 (size: 0x4)
    float MaxGroundDistance;                                                          // 0x000C (size: 0x4)
    float MaxGroundAngle;                                                             // 0x0010 (size: 0x4)
    FTransform Transform;                                                             // 0x0020 (size: 0x30)
    class UStaticMesh* Mesh;                                                          // 0x0050 (size: 0x8)
    class UMaterialInterface* Material;                                               // 0x0058 (size: 0x8)
    TSubclassOf<class AActor> ActorClass;                                             // 0x0060 (size: 0x8)

}; // Size: 0x70

struct FPathSpecialsPresetsRow : public FTableRowBase
{
    EInteractiveObjectType OIType;                                                    // 0x0008 (size: 0x1)
    float Interval;                                                                   // 0x000C (size: 0x4)
    float MinLength;                                                                  // 0x0010 (size: 0x4)
    float MaxLength;                                                                  // 0x0014 (size: 0x4)
    float OverrideWidth;                                                              // 0x0018 (size: 0x4)
    float OverrideLength;                                                             // 0x001C (size: 0x4)
    float OverrideHeight;                                                             // 0x0020 (size: 0x4)
    bool EditLength;                                                                  // 0x0024 (size: 0x1)
    bool AdaptiveLength;                                                              // 0x0025 (size: 0x1)
    FTrackEditorCost Cost;                                                            // 0x0028 (size: 0x8)
    FTransform Transform;                                                             // 0x0030 (size: 0x30)
    class UStaticMesh* Mesh;                                                          // 0x0060 (size: 0x8)
    TArray<FAdditionalMeshesData> AdditionalMeshes;                                   // 0x0068 (size: 0x10)
    class UMaterialInterface* Material;                                               // 0x0078 (size: 0x8)
    class UMaterialInterface* OverlapMaterial;                                        // 0x0080 (size: 0x8)
    class UMaterialInterface* SelectionMaterial;                                      // 0x0088 (size: 0x8)
    EMeshCollision MeshCollision;                                                     // 0x0090 (size: 0x1)
    bool IgnoreVehicleCameraCollision;                                                // 0x0091 (size: 0x1)
    TSubclassOf<class AActor> ActorClass;                                             // 0x0098 (size: 0x8)
    bool ActorRequiresSnap;                                                           // 0x00A0 (size: 0x1)
    bool ConditionallyHideActor;                                                      // 0x00A1 (size: 0x1)
    bool SnappedPositionToStart;                                                      // 0x00A2 (size: 0x1)
    FDeformableMeshes DeformableMeshes;                                               // 0x00A8 (size: 0x40)
    FPresetFlags Flags;                                                               // 0x00E8 (size: 0x4)
    FAudioPreset Audio;                                                               // 0x00F0 (size: 0x10)
    bool bForceRespawnValid;                                                          // 0x0100 (size: 0x1)
    bool bForceRespawnInvalid;                                                        // 0x0101 (size: 0x1)
    bool bRespawnValidityTrackWidth;                                                  // 0x0102 (size: 0x1)
    bool bRespawnValiditySegmentLength;                                               // 0x0103 (size: 0x1)
    bool CustomEditingCollisions;                                                     // 0x0104 (size: 0x1)
    bool EditingCollisionsDisabled;                                                   // 0x0105 (size: 0x1)
    bool EditingSelectionDisabled;                                                    // 0x0106 (size: 0x1)

}; // Size: 0x110

struct FPillarData
{
    TArray<FPillarMeshData> MeshData;                                                 // 0x0000 (size: 0x10)
    float StartOffset;                                                                // 0x0010 (size: 0x4)
    float Interval;                                                                   // 0x0014 (size: 0x4)
    float MaxAngle;                                                                   // 0x0018 (size: 0x4)
    float MinBaseAngle;                                                               // 0x001C (size: 0x4)
    float MaxBaseAngle;                                                               // 0x0020 (size: 0x4)
    float TrackCompenetrationScale;                                                   // 0x0024 (size: 0x4)
    FName ExcludeTag;                                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FPillarMeshData
{
    class UStaticMesh* Junction;                                                      // 0x0000 (size: 0x8)
    class UStaticMesh* Top;                                                           // 0x0008 (size: 0x8)
    class UStaticMesh* Middle;                                                        // 0x0010 (size: 0x8)
    class UStaticMesh* Bottom;                                                        // 0x0018 (size: 0x8)
    float MinHeight;                                                                  // 0x0020 (size: 0x4)
    float MaxHeight;                                                                  // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FPresetFlags
{
    bool UseAsOccluder;                                                               // 0x0000 (size: 0x1)
    bool CastShadows;                                                                 // 0x0001 (size: 0x1)
    bool CastFarShadows;                                                              // 0x0002 (size: 0x1)
    bool CastFarShadowsOnSlowHW;                                                      // 0x0003 (size: 0x1)

}; // Size: 0x4

struct FSegmentCustomActor
{
}; // Size: 0xB0

struct FSegmentOverrideMaterials
{
    class UMaterialInterface* TrackMaterial;                                          // 0x0000 (size: 0x8)
    class UMaterialInterface* LeftBorderMaterial;                                     // 0x0008 (size: 0x8)
    class UMaterialInterface* RightBorderMaterial;                                    // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSegmentOverrideMeshes : public FTrackMeshes
{
    bool Override;                                                                    // 0x0070 (size: 0x1)

}; // Size: 0x78

struct FSegmentOverridePhysicalMaterial
{
    bool Override;                                                                    // 0x0000 (size: 0x1)
    class UPhysicalMaterial* TrackMeshPhysicMat;                                      // 0x0008 (size: 0x8)
    class UPhysicalMaterial* LeftBorderMeshPhysicMat;                                 // 0x0010 (size: 0x8)
    class UPhysicalMaterial* RightBorderMeshPhysicMat;                                // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FSegmentPosedObjects
{
    float Start;                                                                      // 0x0000 (size: 0x4)
    float Offset;                                                                     // 0x0004 (size: 0x4)
    EPosingOption PosingOption;                                                       // 0x0008 (size: 0x1)
    FDataTableRowHandle PRESET;                                                       // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FSegmentSpecialObjects
{
    float Start;                                                                      // 0x0000 (size: 0x4)
    float Offset;                                                                     // 0x0004 (size: 0x4)
    float Length;                                                                     // 0x0008 (size: 0x4)
    bool Locked;                                                                      // 0x000C (size: 0x1)
    bool DontSyncOI;                                                                  // 0x000D (size: 0x1)
    bool TransientOI;                                                                 // 0x000E (size: 0x1)
    bool KeepVisibleInEditing;                                                        // 0x000F (size: 0x1)
    bool KeepVisibleOnGhost;                                                          // 0x0010 (size: 0x1)
    FUserDataPreset UserData;                                                         // 0x0018 (size: 0x10)
    FDataTableRowHandle PRESET;                                                       // 0x0028 (size: 0x10)

}; // Size: 0x60

struct FSplitBranchData
{
    int32 Offset;                                                                     // 0x0000 (size: 0x4)
    int32 Length;                                                                     // 0x0004 (size: 0x4)
    bool TryClose;                                                                    // 0x0008 (size: 0x1)
    bool AddSegmentWhenClosing;                                                       // 0x0009 (size: 0x1)
    bool IsClosed;                                                                    // 0x000A (size: 0x1)

}; // Size: 0x610

struct FTrackEditorCost
{
    float Cost;                                                                       // 0x0000 (size: 0x4)
    bool bRelative;                                                                   // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FTrackJunctionData
{
    class UStaticMesh* TrackJunctionHalfMeshA;                                        // 0x0000 (size: 0x8)
    class UStaticMesh* TrackJunctionHalfMeshB;                                        // 0x0008 (size: 0x8)
    bool UseAsOccluder;                                                               // 0x0010 (size: 0x1)
    bool CastShadows;                                                                 // 0x0011 (size: 0x1)
    bool CastFarShadows;                                                              // 0x0012 (size: 0x1)

}; // Size: 0x18

struct FTrackMeshes
{
    FVector2D Tiling;                                                                 // 0x0000 (size: 0x8)
    class UStaticMesh* TrackMesh;                                                     // 0x0008 (size: 0x8)
    float TrackMeshLODDistanceScaler;                                                 // 0x0010 (size: 0x4)
    class UStaticMesh* LeftBorderMesh;                                                // 0x0018 (size: 0x8)
    float LeftBorderMeshLODDistanceScaler;                                            // 0x0020 (size: 0x4)
    class UStaticMesh* RightBorderMesh;                                               // 0x0028 (size: 0x8)
    float RightBorderMeshLODDistanceScaler;                                           // 0x0030 (size: 0x4)
    bool BorderCastFarShadowsOnSlowHW;                                                // 0x0034 (size: 0x1)
    class UStaticMesh* CapMesh;                                                       // 0x0038 (size: 0x8)
    class UStaticMesh* LeftCapMesh;                                                   // 0x0040 (size: 0x8)
    class UStaticMesh* RightCapMesh;                                                  // 0x0048 (size: 0x8)
    bool UseRearCapMeshData;                                                          // 0x0050 (size: 0x1)
    class UStaticMesh* RearCapMesh;                                                   // 0x0058 (size: 0x8)
    class UStaticMesh* RearLeftCapMesh;                                               // 0x0060 (size: 0x8)
    class UStaticMesh* RearRightCapMesh;                                              // 0x0068 (size: 0x8)

}; // Size: 0x70

struct FTrackSegment
{
    float Length;                                                                     // 0x0000 (size: 0x4)
    float WidthScale;                                                                 // 0x0004 (size: 0x4)
    FRotator Rotation;                                                                // 0x0008 (size: 0xC)
    float LateralShift;                                                               // 0x0014 (size: 0x4)
    float VerticalShift;                                                              // 0x0018 (size: 0x4)
    float RollOffset;                                                                 // 0x001C (size: 0x4)
    bool RollCorrection;                                                              // 0x0020 (size: 0x1)
    EInterpolation RollInterpolation;                                                 // 0x0021 (size: 0x1)
    bool SideWalls;                                                                   // 0x0022 (size: 0x1)
    bool LeftWall;                                                                    // 0x0023 (size: 0x1)
    bool RightWall;                                                                   // 0x0024 (size: 0x1)
    bool Invisible;                                                                   // 0x0025 (size: 0x1)
    bool Movable;                                                                     // 0x0026 (size: 0x1)
    bool Pillars;                                                                     // 0x0027 (size: 0x1)
    bool Junctions;                                                                   // 0x0028 (size: 0x1)
    bool Rigid;                                                                       // 0x0029 (size: 0x1)
    bool Replace;                                                                     // 0x002A (size: 0x1)
    bool CustomEditingCollisions;                                                     // 0x002B (size: 0x1)
    bool CreateBoxCollisionFromSegments;                                              // 0x002C (size: 0x1)
    bool CreateSimpleBoxCollisionFromSegments;                                        // 0x002D (size: 0x1)
    bool AvoidCollisionCheckWithOIAndSecondaryBranch;                                 // 0x002E (size: 0x1)
    bool AcceptSpecialObjects;                                                        // 0x002F (size: 0x1)
    bool AcceptCustomization;                                                         // 0x0030 (size: 0x1)
    bool AcceptCustomMaterials;                                                       // 0x0031 (size: 0x1)
    bool AcceptMiddleCapsCustomMaterials;                                             // 0x0032 (size: 0x1)
    ECapAcceptFlag RearMiddleCapsCustomMaterials;                                     // 0x0033 (size: 0x1)
    bool AcceptSideCapsCustomMaterials;                                               // 0x0034 (size: 0x1)
    ECapAcceptFlag RearSideCapsCustomMaterials;                                       // 0x0035 (size: 0x1)
    bool RequiresSnap;                                                                // 0x0036 (size: 0x1)
    bool SegmentToSnap;                                                               // 0x0037 (size: 0x1)
    bool NeedCumulativeOverap;                                                        // 0x0038 (size: 0x1)
    ESegmentType SegmentType;                                                         // 0x0039 (size: 0x1)
    TArray<FSegmentSpecialObjects> Specials;                                          // 0x0040 (size: 0x10)
    FName LeftWallName;                                                               // 0x0050 (size: 0x8)
    TArray<FSegmentSpecialObjects> LeftWallSpecials;                                  // 0x0058 (size: 0x10)
    FName RightWallName;                                                              // 0x0068 (size: 0x8)
    TArray<FSegmentSpecialObjects> RightWallSpecials;                                 // 0x0070 (size: 0x10)
    TArray<FSegmentPosedObjects> PosedObjects;                                        // 0x0080 (size: 0x10)
    FSegmentOverrideMeshes Meshes;                                                    // 0x0090 (size: 0x78)
    FSegmentOverrideMaterials Materials;                                              // 0x0108 (size: 0x18)
    TSubclassOf<class AActor> Actor;                                                  // 0x0120 (size: 0x8)
    TArray<FCameraSequenceData> ModuleCameraSequences;                                // 0x0128 (size: 0x10)
    FSegmentOverridePhysicalMaterial PhysicalMaterials;                               // 0x0138 (size: 0x20)
    float OverrideTrackHeight;                                                        // 0x0158 (size: 0x4)
    float OverrideTrackCollisionHeightOffset;                                         // 0x015C (size: 0x4)
    float ExtraLength;                                                                // 0x0160 (size: 0x4)
    float EditRotationX;                                                              // 0x0164 (size: 0x4)
    float EditRotationY;                                                              // 0x0168 (size: 0x4)
    float EditRotationZ;                                                              // 0x016C (size: 0x4)
    float EditLateralShift;                                                           // 0x0170 (size: 0x4)
    float EditVerticalShift;                                                          // 0x0174 (size: 0x4)
    float EditLength;                                                                 // 0x0178 (size: 0x4)
    float EditLengthMin;                                                              // 0x017C (size: 0x4)
    float EditLengthMax;                                                              // 0x0180 (size: 0x4)
    float EditRotYMin;                                                                // 0x0184 (size: 0x4)
    float EditRotYMax;                                                                // 0x0188 (size: 0x4)
    bool EditRollInterpolation;                                                       // 0x018C (size: 0x1)
    bool EditRollOffsetDuringRollRotation;                                            // 0x018D (size: 0x1)
    bool EditTerrainSnapEnabled;                                                      // 0x018E (size: 0x1)
    bool SkipSyncSegmentEditData;                                                     // 0x018F (size: 0x1)
    bool ForceSyncSegmentEditData;                                                    // 0x0190 (size: 0x1)
    bool EnableResetRollOffset;                                                       // 0x0191 (size: 0x1)
    FName ModuleOwnerName;                                                            // 0x0194 (size: 0x8)
    bool EnableCastFarShadow;                                                         // 0x019C (size: 0x1)
    bool ReComputeSplineData;                                                         // 0x019D (size: 0x1)
    bool Closure;                                                                     // 0x019E (size: 0x1)
    bool InPlaceClosure;                                                              // 0x019F (size: 0x1)
    bool SegmentFirstPositionFreezed;                                                 // 0x01A0 (size: 0x1)
    FVector SegmentFirstPosition;                                                     // 0x01A4 (size: 0xC)
    FRotator SegmentFirstRotation;                                                    // 0x01B0 (size: 0xC)
    class AActor* TempActor;                                                          // 0x01C8 (size: 0x8)

}; // Size: 0x1F0

struct FUserDataPreset
{
    class UIgnitionPathUserDataObject* Instance;                                      // 0x0000 (size: 0x8)
    TSubclassOf<class UIgnitionPathUserDataObject> Type;                              // 0x0008 (size: 0x8)

}; // Size: 0x10

class AIgnitionPathCameraActor : public APawn
{
    class AActor* ActorToIgnore;                                                      // 0x0310 (size: 0x8)

}; // Size: 0x320

class AIgnitionPathMaskedMaterialManagerActor : public AActor
{
    class UIgnitionPathMaskedMaterialManager* MaskedMaterialManager;                  // 0x0220 (size: 0x8)

}; // Size: 0x228

class UIgnitionPathBaseControl : public UIgnitionPathBaseModule
{
}; // Size: 0x30

class UIgnitionPathBaseModule : public UObject
{
    class UTrackEditorComponent* TrackEditorComponent;                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class UIgnitionPathCameraComponent : public UActorComponent
{
    TArray<FCameraPreviewData> CameraPreviews;                                        // 0x00B0 (size: 0x10)
    FIgnitionPathCameraComponentOnCameraSwitch OnCameraSwitch;                        // 0x00C0 (size: 0x10)
    void OnCameraSwitchDelegate(int32 CameraIndex);
    FIgnitionPathCameraComponentOnEndSequence OnEndSequence;                          // 0x00D0 (size: 0x10)
    void OnEndSequenceDelegate();
    TMap<int32, FIgnitionPathViewData> ViewData;                                      // 0x00E0 (size: 0x50)
    class UIgnitionPathInterface* PathInterface;                                      // 0x0130 (size: 0x8)

    void OnLevelSequenceFinished();
}; // Size: 0x138

class UIgnitionPathCameraSequence : public UActorComponent
{
    FIgnitionPathCameraSequenceOnEndSequence OnEndSequence;                           // 0x00B0 (size: 0x10)
    void OnPathCameraEndSequenceDelegate();
    class ULevelSequence* LevelSequenceAsset;                                         // 0x00C0 (size: 0x8)
    TWeakObjectPtr<class ALevelSequenceActor> LevelSequenceActor;                     // 0x00C8 (size: 0x8)

    void OnFinished();
}; // Size: 0x110

class UIgnitionPathCollisions : public UIgnitionPathBaseModule
{
    TEnumAsByte<ECollisionChannel> CameraCollisionChannel;                            // 0x0030 (size: 0x1)

}; // Size: 0x38

class UIgnitionPathGeometry : public UIgnitionPathBaseModule
{
}; // Size: 0x30

class UIgnitionPathInstanceMesh : public UActorComponent
{
}; // Size: 0xC0

class UIgnitionPathInterface : public UActorComponent
{
}; // Size: 0xB0

class UIgnitionPathMaskedMaterialManager : public UActorComponent
{
    bool EnableObjectsFade;                                                           // 0x00B0 (size: 0x1)
    bool OverrideViewTarget;                                                          // 0x00B1 (size: 0x1)
    float VehicleSize;                                                                // 0x00B4 (size: 0x4)
    float RayCastCameraDistance;                                                      // 0x00B8 (size: 0x4)
    float RayCastCameraRadius;                                                        // 0x00BC (size: 0x4)
    float GameplayCameraRadius;                                                       // 0x00C0 (size: 0x4)
    float RayCastCameraDistanceMultiplier;                                            // 0x00C4 (size: 0x4)
    FName CameraDistanceSlotName;                                                     // 0x00C8 (size: 0x8)
    FName ObjectsEnablingTag;                                                         // 0x00D0 (size: 0x8)
    FName GameplayObjectsEnablingTag;                                                 // 0x00D8 (size: 0x8)
    FString MaskedMaterialNameSuffix;                                                 // 0x00E0 (size: 0x10)
    TArray<class UMaterialInterface*> MaskedMaterials;                                // 0x00F0 (size: 0x10)
    class UDataTable* CommonMaskedMaterialTable;                                      // 0x0100 (size: 0x8)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0108 (size: 0x8)
    TMap<class FName, class UMaterialInterface*> MaterialsNameMap;                    // 0x0118 (size: 0x50)

}; // Size: 0x188

class UIgnitionPathUserDataObject : public UObject
{
}; // Size: 0x28

class UIgnitionPathUserDataSample : public UIgnitionPathUserDataObject
{
    float Data0;                                                                      // 0x0028 (size: 0x4)
    float Data1;                                                                      // 0x002C (size: 0x4)
    float Data2;                                                                      // 0x0030 (size: 0x4)

}; // Size: 0x38

class UTrackEditorComponent : public UIgnitionPathInterface
{
    FDataTableRowHandle ModulesPresetsTable;                                          // 0x00B0 (size: 0x10)
    TMap<class FName, class FBudgetByPlatformType> BudgetMap;                         // 0x00C0 (size: 0x50)
    class UDataTable* SpecialsPresetsTable;                                           // 0x0110 (size: 0x8)
    class UDataTable* LeftWallSpecialsPresetsTable;                                   // 0x0118 (size: 0x8)
    class UDataTable* RightWallSpecialsPresetsTable;                                  // 0x0120 (size: 0x8)
    class UDataTable* PosedObjectsPresetsTable;                                       // 0x0128 (size: 0x8)
    FClosureThresholds ClosureThresholds;                                             // 0x0130 (size: 0x10)
    FTrackMeshes DefaultTrackMeshes;                                                  // 0x0140 (size: 0x70)
    FPillarData PillarData;                                                           // 0x01B0 (size: 0x30)
    FTrackJunctionData TrackJunctionData;                                             // 0x01E0 (size: 0x18)
    class UMaterialInterface* InvisibleMaterialDeformable;                            // 0x01F8 (size: 0x8)
    class UMaterialInterface* InvisibleMaterialFixed;                                 // 0x0200 (size: 0x8)
    int32 SnapIndex;                                                                  // 0x0208 (size: 0x4)
    int32 SplitIndex;                                                                 // 0x020C (size: 0x4)
    EModuleSelection CurrentModule;                                                   // 0x0210 (size: 0x1)
    TArray<FTrackSegment> EditableTrackSegments;                                      // 0x0218 (size: 0x10)
    int32 ReplacementSplitIndex;                                                      // 0x0228 (size: 0x4)
    TArray<FTrackSegment> EditableReplacementTrackSegments;                           // 0x0230 (size: 0x10)
    FVector ReplacementFirstPositionPoint;                                            // 0x0240 (size: 0xC)
    FRotator ReplacementFirstRotationPoint;                                           // 0x024C (size: 0xC)
    TArray<FTrackSegment> TrackSegments;                                              // 0x0258 (size: 0x10)
    TArray<FTrackSegment> ReplacementTrackSegments;                                   // 0x0268 (size: 0x10)
    float TrackWidth;                                                                 // 0x0278 (size: 0x4)
    float EditableTrackMeshHalfWidth;                                                 // 0x027C (size: 0x4)
    float StartTrackMeshHalfLength;                                                   // 0x0280 (size: 0x4)
    float TrackHeight;                                                                // 0x0284 (size: 0x4)
    float MinimumTrackLength;                                                         // 0x0288 (size: 0x4)
    float TrackCollisionHeightOffset;                                                 // 0x028C (size: 0x4)
    float ActorCollisionHeightOffset;                                                 // 0x0290 (size: 0x4)
    FName TagForCustomEditorCollisions;                                               // 0x0294 (size: 0x8)
    FName TagForCustomEditorCumulativeCollisions;                                     // 0x029C (size: 0x8)
    FName CollidesWithCameraTag;                                                      // 0x02A4 (size: 0x8)
    FName AvoidCollisionWithInvisibleTag;                                             // 0x02AC (size: 0x8)
    FName TrackeditorBoundaryCollidersTag;                                            // 0x02B4 (size: 0x8)
    FName VehicleCameraIgnoreCollisionTag;                                            // 0x02BC (size: 0x8)
    FName SafeModuleBoxTag;                                                           // 0x02C4 (size: 0x8)
    FName UseSourceSplinePointsTag;                                                   // 0x02CC (size: 0x8)
    bool EnableSpecialObjects;                                                        // 0x02D4 (size: 0x1)
    bool HideSpecialObjects;                                                          // 0x02D5 (size: 0x1)
    bool HideSpecialMesh;                                                             // 0x02D6 (size: 0x1)
    bool HideSpecialActor;                                                            // 0x02D7 (size: 0x1)
    bool UseSpecialActorConditionalHide;                                              // 0x02D8 (size: 0x1)
    bool HideSpecialAudio;                                                            // 0x02D9 (size: 0x1)
    bool HideSpecialDeformable;                                                       // 0x02DA (size: 0x1)
    bool HideSpecialAddMesh;                                                          // 0x02DB (size: 0x1)
    bool EnablePosedObjects;                                                          // 0x02DC (size: 0x1)
    bool EnablePillars;                                                               // 0x02DD (size: 0x1)
    bool EnableCaps;                                                                  // 0x02DE (size: 0x1)
    bool EnableTrackJunctions;                                                        // 0x02DF (size: 0x1)
    float TrackJunctionsVerticalOffset;                                               // 0x02E0 (size: 0x4)
    TEnumAsByte<ECollisionChannel> SnapCollisionChannel;                              // 0x02E4 (size: 0x1)
    float SnapCollisionShift;                                                         // 0x02E8 (size: 0x4)
    float SnapCollisionPointsFraction;                                                // 0x02EC (size: 0x4)
    float MaxSnapBottom;                                                              // 0x02F0 (size: 0x4)
    float MaxSnapTop;                                                                 // 0x02F4 (size: 0x4)
    int32 MaxSnapSteps;                                                               // 0x02F8 (size: 0x4)
    int32 MaxSnapCycles;                                                              // 0x02FC (size: 0x4)
    float MaxLength;                                                                  // 0x0300 (size: 0x4)
    FVector MaxAngle;                                                                 // 0x0304 (size: 0xC)
    FName SnapCollisionTag;                                                           // 0x0310 (size: 0x8)
    float SplineBorderDistanceStep;                                                   // 0x0318 (size: 0x4)
    int32 DeferredCollisionMeshToProcess;                                             // 0x031C (size: 0x4)
    float DeferredCollisionMaxUpdateTime;                                             // 0x0320 (size: 0x4)
    ESnapResults LastSnapResult;                                                      // 0x0324 (size: 0x1)
    bool bForceStaticMobility;                                                        // 0x0325 (size: 0x1)
    bool bHideWallMeshesInGame;                                                       // 0x0326 (size: 0x1)
    FName WallMeshTag;                                                                // 0x0328 (size: 0x8)
    float RestOffset;                                                                 // 0x0330 (size: 0x4)
    float ContactOffset;                                                              // 0x0334 (size: 0x4)
    bool ShowTrackBoxCollisions;                                                      // 0x0338 (size: 0x1)
    bool ShowEnvCollideTrackBoxCollisions;                                            // 0x0339 (size: 0x1)
    bool EnableOverlapCollisions;                                                     // 0x033A (size: 0x1)
    bool EnableRoundingSplitMesh;                                                     // 0x033B (size: 0x1)
    bool ForceReplicatedActorsOnClient;                                               // 0x033C (size: 0x1)
    FTrackEditorComponentOnTrackRebuild OnTrackRebuild;                               // 0x0340 (size: 0x10)
    void TrackRebuildSignature(bool bIsEditingMode);
    FTrackEditorComponentOnProcessReplay OnProcessReplay;                             // 0x0350 (size: 0x10)
    void ProcessReplay();
    class UIgnitionPathCollisions* PathCollisions;                                    // 0x0380 (size: 0x8)
    class UIgnitionPathGeometry* PathGeometry;                                        // 0x0388 (size: 0x8)
    class Uignitionpathobjects* PathObjects;                                          // 0x0390 (size: 0x8)
    class UIgnitionPathBaseControl* PathControl;                                      // 0x0398 (size: 0x8)
    class UIgnitionSplineInterface* MainSpline;                                       // 0x03A0 (size: 0x8)
    TArray<class UIgnitionSplineInterface*> ReplacementSplines;                       // 0x03A8 (size: 0x10)
    TArray<class UIgnitionSplineInterface*> BranchSplines;                            // 0x03B8 (size: 0x10)
    TArray<FSplitBranchData> BranchData;                                              // 0x03F0 (size: 0x10)
    FVector FirstPositionPoint;                                                       // 0x0400 (size: 0xC)
    FRotator FirstRotationPoint;                                                      // 0x040C (size: 0xC)
    TMap<class TSubclassOf<AActor>, class FSegmentCustomActor> CustomActorsData;      // 0x0500 (size: 0x50)
    TMap<class TSubclassOf<AActor>, class FBox> ActorBoxes;                           // 0x0570 (size: 0x50)

    void SnapToTerrain();
    void SelfCloseCurrentBranch();
    void SaveTrackAs();
    void SaveTrack();
    void ResetSelectedModule();
    void ResetReplacement();
    void ProcessReplay();
    void OpenCurrentBranch();
    void LoadTrackFrom();
    void LoadTrack();
    void CloseCurrentBranch();
    void CloneSplines();
    void AddTrackModule();
    void AcceptReplacement();
}; // Size: 0x888

class UTrackEditorSaveData : public USaveGame
{
    FString SaveSlotName;                                                             // 0x0028 (size: 0x10)
    FPathComponentSaveData SaveData;                                                  // 0x0038 (size: 0x58)
    int32 Version;                                                                    // 0x0090 (size: 0x4)
    int32 FirstSavedVersion;                                                          // 0x0094 (size: 0x4)

}; // Size: 0x98

class Uignitionpathobjects : public UIgnitionPathBaseModule
{
}; // Size: 0x30

#endif
