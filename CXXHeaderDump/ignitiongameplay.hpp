#ifndef UE4SS_SDK_ignitiongameplay_HPP
#define UE4SS_SDK_ignitiongameplay_HPP

#include "ignitiongameplay_enums.hpp"

struct FAIJumpItemComputedData
{
    class AIgnitionTrackSpline* TrackSpline;                                          // 0x0000 (size: 0x8)
    FVector JumpTangent;                                                              // 0x0008 (size: 0xC)
    float SplineDistance;                                                             // 0x0014 (size: 0x4)
    float Slope;                                                                      // 0x0018 (size: 0x4)
    float ApproachDistanceThreshold;                                                  // 0x001C (size: 0x4)
    float SlopeDistanceThreshold;                                                     // 0x0020 (size: 0x4)
    float MaxSpeed;                                                                   // 0x0024 (size: 0x4)
    float SideDistance;                                                               // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FAIJumpsList
{
    TArray<class AAIJumpItem*> OrderedJumpItems;                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FActionConfig
{
    FName ActionName;                                                                 // 0x0000 (size: 0x8)
    EActionSelection ActionSelection;                                                 // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FActionKeyRemapperStruct
{
    FString ActionName;                                                               // 0x0000 (size: 0x10)
    float Scale;                                                                      // 0x0010 (size: 0x4)
    FKey KeyToRemap;                                                                  // 0x0018 (size: 0x18)

}; // Size: 0x30

struct FActivateAnimationProfileItem
{
    FName BodyName;                                                                   // 0x0000 (size: 0x8)
    FName ProfileName;                                                                // 0x0008 (size: 0x8)
    uint8 bIncludeSelf;                                                               // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FActivateRagdollBodiesItem
{
    FName BoneName;                                                                   // 0x0000 (size: 0x8)
    uint8 bIncludeSelf;                                                               // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FActivityObjective
{
    FName ObjectiveId;                                                                // 0x0000 (size: 0x8)
    EActivityOjectiveStatus ObjectiveStatus;                                          // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FAligningTorqueProperties
{
    float TorqueLimit;                                                                // 0x0000 (size: 0x4)
    float TorqueLinearity;                                                            // 0x0004 (size: 0x4)
    float FilterK;                                                                    // 0x0008 (size: 0x4)
    float FilterDamp;                                                                 // 0x000C (size: 0x4)

}; // Size: 0x10

struct FAnchoringArmSettings
{
    FName RiderHandBoneName;                                                          // 0x0000 (size: 0x8)
    FName BikeHandleSocketName;                                                       // 0x0008 (size: 0x8)
    FVector HandSpaceUpVector;                                                        // 0x0010 (size: 0xC)
    FVector HandSpaceHandlebarPosition;                                               // 0x001C (size: 0xC)

}; // Size: 0x28

struct FAnimNode_CarWheelHandler : public FAnimNode_SkeletalControlBase
{
}; // Size: 0xE0

struct FAspectRatioCameraBehaviorConfig
{
    float AspectRatio;                                                                // 0x0000 (size: 0x4)
    FVector LocationOffset;                                                           // 0x0004 (size: 0xC)
    FRotator RotationOffset;                                                          // 0x0010 (size: 0xC)
    float FOVOffset;                                                                  // 0x001C (size: 0x4)

}; // Size: 0x20

struct FAutoBrakeVehicleData
{
    class UPhysicsVehicle* PhysicsVehicle;                                            // 0x0000 (size: 0x8)
    class UIgnitionAIDataComponent* AIDataComponent;                                  // 0x0008 (size: 0x8)
    class USplineTracker* AISplineTracker;                                            // 0x0010 (size: 0x8)
    bool bHumanVehicle;                                                               // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FBikeSettingEntry
{
    FName EntryName;                                                                  // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)
    float MinValue;                                                                   // 0x000C (size: 0x4)
    float MaxValue;                                                                   // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FBlendShapeController
{
    FName BlendShapeName;                                                             // 0x0000 (size: 0x8)
    class UCurveFloat* BlendShapeCurve;                                               // 0x0008 (size: 0x8)
    class USkeletalMeshComponent* BSSkeletalMeshComponent;                            // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FBorderCameraSpline
{
    class UIgnitionSplineComponentBase* SplineToFollow;                               // 0x0000 (size: 0x8)
    FName SplineTag;                                                                  // 0x0008 (size: 0x8)

}; // Size: 0x90

struct FCameraModifierSlot
{
    CameraModifierInputType InputType;                                                // 0x0000 (size: 0x1)
    FString InputQuery;                                                               // 0x0008 (size: 0x10)
    class UCameraModifierQueryObject* InputQueryObject;                               // 0x0018 (size: 0x8)
    float InputMin;                                                                   // 0x0020 (size: 0x4)
    float InputMax;                                                                   // 0x0024 (size: 0x4)
    bool IsCriticalBehavior;                                                          // 0x0028 (size: 0x1)
    FVector2D CriticalInputRange;                                                     // 0x002C (size: 0x8)
    TMap<CameraModifierInputType, float> CriticalModifiersList;                       // 0x0038 (size: 0x50)
    float CriticalBehaviorInterpSpeed;                                                // 0x0088 (size: 0x4)
    bool Enabled;                                                                     // 0x008C (size: 0x1)
    FVector PositionOffset;                                                           // 0x0090 (size: 0xC)
    FRotator RotationOffset;                                                          // 0x009C (size: 0xC)
    bool bCanUseSplitScreenOverrides;                                                 // 0x00A8 (size: 0x1)
    FVector SplitScreenPositionOffset;                                                // 0x00AC (size: 0xC)
    FRotator SplitScreenRotationOffset;                                               // 0x00B8 (size: 0xC)
    ESlotRotationType SlotRotationType;                                               // 0x00C4 (size: 0x1)
    float DistOffset;                                                                 // 0x00C8 (size: 0x4)
    float FOVOffset;                                                                  // 0x00CC (size: 0x4)
    bool FirstOrderFilter;                                                            // 0x00D0 (size: 0x1)
    float ErrorHalvingTime;                                                           // 0x00D4 (size: 0x4)
    float ErrorHalvingTimeExit;                                                       // 0x00D8 (size: 0x4)
    bool SecondOrderFilter;                                                           // 0x00DC (size: 0x1)
    float FilterSpeed;                                                                // 0x00E0 (size: 0x4)
    float FilterDamping;                                                              // 0x00E4 (size: 0x4)
    float RotationInterpSpeed;                                                        // 0x00E8 (size: 0x4)
    class UCurveFloat* ModulationCurve;                                               // 0x00F0 (size: 0x8)
    bool UseSplineSpecularBehavior;                                                   // 0x00F8 (size: 0x1)
    bool FreezeValuesDuringPause;                                                     // 0x00F9 (size: 0x1)
    float SplineSpecularFilterSpeed;                                                  // 0x00FC (size: 0x4)
    bool AllowHorizontalFlip;                                                         // 0x0100 (size: 0x1)
    bool PrintDebugValue;                                                             // 0x0101 (size: 0x1)
    TArray<class UPhysicalMaterial*> ActivationMaterials;                             // 0x0108 (size: 0x10)

}; // Size: 0x760

struct FCameraProperties
{
    class UIgnitionCameraComponent* CameraComponentRef;                               // 0x0000 (size: 0x8)
    FString CameraName;                                                               // 0x0008 (size: 0x10)
    FString SnapshotName;                                                             // 0x0018 (size: 0x10)
    bool IsHUDVisible;                                                                // 0x0028 (size: 0x1)
    bool IsGaugeVisible;                                                              // 0x0029 (size: 0x1)
    bool IsInternalCameraForAudio;                                                    // 0x002A (size: 0x1)

}; // Size: 0x30

struct FCameraSpawningCollisionChannel
{
    TEnumAsByte<ECollisionChannel> CollisionChannel;                                  // 0x0000 (size: 0x1)
    float ForwardCheckDistance;                                                       // 0x0004 (size: 0x4)
    float BackwardCheckDistance;                                                      // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FCameraState
{
    FName StateName;                                                                  // 0x0000 (size: 0x8)
    FCameraProperties LookAheadCamera;                                                // 0x0008 (size: 0x30)
    FCameraProperties LookBackCamera;                                                 // 0x0038 (size: 0x30)
    bool LocalPlayerOnly;                                                             // 0x0068 (size: 0x1)

}; // Size: 0x70

struct FCarAnimInstanceProxy : public FAnimInstanceProxy
{
}; // Size: 0x770

struct FCharacterPhysicsAnimationInfo
{
    float CurrentKinematicStrength;                                                   // 0x0000 (size: 0x4)
    float CurrentAnimationStrength;                                                   // 0x0004 (size: 0x4)
    FName CurrentSettingsName;                                                        // 0x0008 (size: 0x8)
    FTransform SpineBasis;                                                            // 0x0010 (size: 0x30)
    FTransform CharacterBasis;                                                        // 0x0040 (size: 0x30)
    FVector LinearVelocity;                                                           // 0x0070 (size: 0xC)
    FVector AngularVelocity;                                                          // 0x007C (size: 0xC)
    float CurrentStanceWeight;                                                        // 0x0088 (size: 0x4)
    float StanceWeightOnGetUp;                                                        // 0x008C (size: 0x4)
    float GetUpTimeAccumulator;                                                       // 0x0090 (size: 0x4)
    FHitResult GroundHit;                                                             // 0x0094 (size: 0x8C)
    ECharacterPhysicsStance CurrentStance;                                            // 0x0120 (size: 0x1)
    ECharacterPhysicsStance StanceOnGetUp;                                            // 0x0121 (size: 0x1)
    uint8 bIsOnGround;                                                                // 0x0124 (size: 0x1)
    uint8 bHasLowSpeed;                                                               // 0x0124 (size: 0x1)
    uint8 bIsGettingUp;                                                               // 0x0124 (size: 0x1)
    uint8 bIsCurrentSettingsFullBody;                                                 // 0x0124 (size: 0x1)

}; // Size: 0x130

struct FCharacterPhysicsLowSpeedSettings
{
    float LinearSpeedThreshold;                                                       // 0x0000 (size: 0x4)
    float AngularSpeedThreshold;                                                      // 0x0004 (size: 0x4)
    uint8 bDetectLowSpeed;                                                            // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FCharacterPhysicsSettings
{
    TArray<FActivateRagdollBodiesItem> ActivateBodies;                                // 0x0000 (size: 0x10)
    TArray<FActivateAnimationProfileItem> ActivateProfiles;                           // 0x0010 (size: 0x10)
    ERootBoneBehaviour RootBoneBehaviour;                                             // 0x0020 (size: 0x1)
    float GravityScale;                                                               // 0x0024 (size: 0x4)
    uint8 bFullBody;                                                                  // 0x0028 (size: 0x1)
    bool ActivateCollisionsAfterKinematics;                                           // 0x002C (size: 0x1)

}; // Size: 0x30

struct FCharacterPhysicsSpineSettings
{
    TEnumAsByte<EAxis::Type> BellyForward;                                            // 0x0000 (size: 0x1)
    TEnumAsByte<EAxis::Type> SpineTangent;                                            // 0x0001 (size: 0x1)
    TArray<FName> Bones;                                                              // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCharacterPhysicsTraceGroundSettings
{
    TEnumAsByte<ECollisionChannel> Channel;                                           // 0x0000 (size: 0x1)
    float DetectGroundThreshold;                                                      // 0x0004 (size: 0x4)
    float TraceDownOffset;                                                            // 0x0008 (size: 0x4)
    uint8 bDetectGround;                                                              // 0x000C (size: 0x1)

}; // Size: 0x10

struct FCollidableObjectData
{
}; // Size: 0x40

struct FColorConfiguration
{
    FLinearColor LowerSpeedColor;                                                     // 0x0000 (size: 0x10)
    FLinearColor UpperSpeedColor;                                                     // 0x0010 (size: 0x10)
    FLinearColor CorrectSpeedColor;                                                   // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCompetitionReplayTrackDbgStats
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FString SizeSummary;                                                              // 0x0010 (size: 0x10)
    int64 UsedSize;                                                                   // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FCompetitorInfo
{
    FBPUniqueNetId UniqueNetId;                                                       // 0x0000 (size: 0x20)
    int32 PlayerIndex;                                                                // 0x0020 (size: 0x4)
    class UIgnitionVehicleData* VehicleData;                                          // 0x0028 (size: 0x8)
    class UIgnitionPilotData* PilotData;                                              // 0x0030 (size: 0x8)
    ECompetitorType Type;                                                             // 0x0038 (size: 0x1)

}; // Size: 0x40

struct FCreditsStruct
{
    FText Title;                                                                      // 0x0000 (size: 0x18)
    FText RolesInLine;                                                                // 0x0018 (size: 0x18)
    bool HasTitle;                                                                    // 0x0030 (size: 0x1)
    bool IsSpecialLine;                                                               // 0x0031 (size: 0x1)

}; // Size: 0x38

struct FCrowdMoodGameEvent
{
    float ExcitementDelta;                                                            // 0x0000 (size: 0x4)
    float ReactionDelta;                                                              // 0x0004 (size: 0x4)
    float Duration;                                                                   // 0x0008 (size: 0x4)
    float ImportanceDecrement;                                                        // 0x000C (size: 0x4)
    float ImportanceRegenerationTime;                                                 // 0x0010 (size: 0x4)
    float RemainingTime;                                                              // 0x0014 (size: 0x4)
    float Importance;                                                                 // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FCrowdVersion
{
    class UFoliageType* TargetFoliage;                                                // 0x0000 (size: 0x8)
    class UStaticMesh* SunnyMeshVersion;                                              // 0x0008 (size: 0x8)
    class UStaticMesh* RainMeshVersion;                                               // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FCustomActionBinding
{
    FVector2D InputRange;                                                             // 0x0000 (size: 0x8)
    FVector2D OutputRange;                                                            // 0x0008 (size: 0x8)

}; // Size: 0x14

struct FDLCDbData
{
    FString _Key;                                                                     // 0x0000 (size: 0x10)
    FString _Name;                                                                    // 0x0010 (size: 0x10)
    FString _Description;                                                             // 0x0020 (size: 0x10)
    FString _UI_Img;                                                                  // 0x0030 (size: 0x10)
    FString _Db_Description;                                                          // 0x0040 (size: 0x10)
    int64 _JoinRequestBitMask;                                                        // 0x0050 (size: 0x8)
    int32 _OverrideState;                                                             // 0x0058 (size: 0x4)
    bool _bIsStateToOverride;                                                         // 0x005C (size: 0x1)
    FString PlatformId;                                                               // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FDLCInfoFromIni
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FString PlatformId;                                                               // 0x0018 (size: 0x10)
    TEnumAsByte<EDLCState::Type> State;                                               // 0x0028 (size: 0x1)
    FString Description;                                                              // 0x0030 (size: 0x10)
    FString UIImg;                                                                    // 0x0040 (size: 0x10)
    FString LocalDescription;                                                         // 0x0050 (size: 0x10)
    bool bAffectsMultiplayer;                                                         // 0x0060 (size: 0x1)
    int32 JoinRequestBitMaskOffset;                                                   // 0x0064 (size: 0x4)
    int32 OrderIndex;                                                                 // 0x0068 (size: 0x4)

}; // Size: 0x70

struct FDamageDataTable : public FTableRowBase
{
    TArray<TEnumAsByte<ECollisionLocation>> CollisionZones;                           // 0x0008 (size: 0x10)
    float ImpulseToTrigger;                                                           // 0x0018 (size: 0x4)
    bool OnlyOnce;                                                                    // 0x001C (size: 0x1)
    FName BrokenEventParameter;                                                       // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FDamageEntry
{
    TEnumAsByte<ECollisionLocation> CollisionLocation;                                // 0x0000 (size: 0x1)
    float MinImpulse;                                                                 // 0x0004 (size: 0x4)
    float MaxImpulse;                                                                 // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FDbgJumpData
{
    FVector TangentJumpPoint;                                                         // 0x0000 (size: 0xC)
    FVector TangentBackPoint;                                                         // 0x000C (size: 0xC)
    TArray<FVector> JumpPoints;                                                       // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FDebugJumpData
{
    FVector TangentJumpPoint;                                                         // 0x0000 (size: 0xC)
    FVector TangentBackPoint;                                                         // 0x000C (size: 0xC)
    TArray<FVector> JumpPoints;                                                       // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FDebugShowInfo
{
    class UObject* Obj;                                                               // 0x0000 (size: 0x8)
    bool ShowDebug;                                                                   // 0x0008 (size: 0x1)

}; // Size: 0x10

struct FDebugStadiumJumpData
{
    float LandingTime;                                                                // 0x0000 (size: 0x4)
    FVector LandingPoint;                                                             // 0x0004 (size: 0xC)
    TArray<FVector> JumpPoints;                                                       // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FDeviceAssociationData
{
    int32 PlayerIndex;                                                                // 0x0000 (size: 0x4)
    int32 ControllerId;                                                               // 0x0004 (size: 0x4)

}; // Size: 0x28

struct FDeviceSelectionParams : public FDeviceAssociationData
{
    EBindingCause BindingCause;                                                       // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FDriftInfo
{
    float DriftTotalAngle;                                                            // 0x0000 (size: 0x4)
    float DriftTotalTime;                                                             // 0x0004 (size: 0x4)
    DriftType Type;                                                                   // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FFallConfiguration
{
    FVector FallAdditionalVelocity;                                                   // 0x0000 (size: 0xC)
    FVector FallAdditionalVelocityWorld;                                              // 0x000C (size: 0xC)
    float FallAngularVelocityFactor;                                                  // 0x0018 (size: 0x4)
    TMap<class FName, class FVector> FallAdditionalVelocities;                        // 0x0020 (size: 0x50)
    TMap<class FName, class FVector> FallVelocitiesScaleFactor;                       // 0x0070 (size: 0x50)

}; // Size: 0xC0

struct FFirstPersonSpringArmFilterConfig
{
    EFirstPersonSpringArmCameraFilterType FilterType;                                 // 0x0000 (size: 0x1)
    FLinearFirstOrderConfig FirstOrderConfig;                                         // 0x0004 (size: 0x10)
    FLinearSecondOrderConfig SecondOrderConfig;                                       // 0x0014 (size: 0x1C)
    float InertialSpeed;                                                              // 0x0030 (size: 0x4)
    float InertialDamping;                                                            // 0x0034 (size: 0x4)
    float DampingRatio;                                                               // 0x0038 (size: 0x4)

}; // Size: 0xC8

struct FFlipsInfoData
{
    int32 NumOfFrontFlips;                                                            // 0x0000 (size: 0x4)
    int32 NumOfBackFlips;                                                             // 0x0004 (size: 0x4)
    ELandingType LandingType;                                                         // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FFlowAidData
{
    TArray<FVector> SplinePoints;                                                     // 0x0000 (size: 0x10)
    float ReferenceSpeed;                                                             // 0x0010 (size: 0x4)
    FVector2D SpeedRangeLow;                                                          // 0x0014 (size: 0x8)
    FVector2D SpeedRangeHigh;                                                         // 0x001C (size: 0x8)

}; // Size: 0x28

struct FFlowAidJump
{
    class UFlowAidComponent* FlowAidItem;                                             // 0x0008 (size: 0x8)
    class UProceduralMeshComponent* Mesh;                                             // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FFxElementsDataAssets
{
    TArray<class UDataAsset*> DataAssets;                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGaugeGenericInterpValues
{
    float From;                                                                       // 0x0000 (size: 0x4)
    float To;                                                                         // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FGearstickAnimationStruct
{
    EGearMovementType GearType;                                                       // 0x0000 (size: 0x1)
    float InterpGearOn;                                                               // 0x0004 (size: 0x4)
    float InterpGearOff;                                                              // 0x0008 (size: 0x4)
    float AnglesPerGear;                                                              // 0x000C (size: 0x4)
    FVector GearstickActionAxis;                                                      // 0x0010 (size: 0xC)

}; // Size: 0x1C

struct FHandbrakeMiscInfo
{
}; // Size: 0x20

struct FHeatVehicleObstacle
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> Vehicle;                               // 0x0000 (size: 0x8)
    FVector2D Position;                                                               // 0x0008 (size: 0x8)
    FVector2D Velocity;                                                               // 0x0010 (size: 0x8)
    float DeltaSpeed;                                                                 // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FHingePart
{
    FName JointName;                                                                  // 0x0004 (size: 0x8)
    bool CanReceiveFakeSolicitations;                                                 // 0x000C (size: 0x1)
    bool CanMirrorConstraint;                                                         // 0x000D (size: 0x1)
    bool IsAntennaComposant;                                                          // 0x000E (size: 0x1)
    bool RelevantForAi;                                                               // 0x000F (size: 0x1)
    bool PropagateToChildren;                                                         // 0x0010 (size: 0x1)
    EMirrorAxis MirrorAxis;                                                           // 0x0011 (size: 0x1)
    TArray<FName> ChildrenJointName;                                                  // 0x0018 (size: 0x10)
    float ImpulseToEnable;                                                            // 0x0028 (size: 0x4)
    float ImpulseToDetach;                                                            // 0x002C (size: 0x4)
    float MaxDistanceFromCollision;                                                   // 0x0030 (size: 0x4)

}; // Size: 0xB0

struct FHoleshotInfo
{
    FName CompetitorId;                                                               // 0x0000 (size: 0x8)
    TWeakObjectPtr<class USplineTracker> SplineTracker;                               // 0x0008 (size: 0x8)
    class UIgnitionSplineComponent* PreviousSpline;                                   // 0x0010 (size: 0x8)
    float HoleshotDistanceOnSpline;                                                   // 0x0018 (size: 0x4)
    bool HoleshotPassed;                                                              // 0x001C (size: 0x1)

}; // Size: 0x20

struct FIgnition2DGPSActorToDisplay
{
    FVector2D WorldSize;                                                              // 0x0000 (size: 0x8)
    class UTexture2D* Texture;                                                        // 0x0008 (size: 0x8)
    FLinearColor Color;                                                               // 0x0010 (size: 0x10)
    float TextureScale;                                                               // 0x0020 (size: 0x4)
    bool TextureRotationInvariant;                                                    // 0x0024 (size: 0x1)
    int32 DrawPriority;                                                               // 0x0028 (size: 0x4)
    bool ResizeOnZoom;                                                                // 0x002C (size: 0x1)
    TEnumAsByte<EBlendMode> BlendMode;                                                // 0x002D (size: 0x1)
    bool bClampActorOffset;                                                           // 0x002E (size: 0x1)

}; // Size: 0x30

struct FIgnitionAnimNode_BoneAnimatorHandler : public FAnimNode_SkeletalControlBase
{
}; // Size: 0xE0

struct FIgnitionAnimNode_DeformationHandler : public FAnimNode_SkeletalControlBase
{
}; // Size: 0xE8

struct FIgnitionAnimNode_RakeRotationHandler : public FAnimNode_SkeletalControlBase
{
    FBoneReference RakeBone;                                                          // 0x00C8 (size: 0x10)
    FBoneReference PhysicalWheelBone;                                                 // 0x00D8 (size: 0x10)
    FBoneReference GraphicalWheelBone;                                                // 0x00E8 (size: 0x10)

}; // Size: 0x100

struct FIgnitionAnimNode_WheelHandler : public FAnimNode_SkeletalControlBase
{
    TArray<FName> WheelBones;                                                         // 0x00C8 (size: 0x10)

}; // Size: 0x118

struct FIgnitionAnimTraceData
{
    FVector TraceStart;                                                               // 0x0000 (size: 0xC)
    FVector TraceEnd;                                                                 // 0x000C (size: 0xC)
    FVector ImpactNormal;                                                             // 0x0018 (size: 0xC)
    FVector ImpactNormalWorld;                                                        // 0x0024 (size: 0xC)
    FRotator ImpactNormalRotator;                                                     // 0x0030 (size: 0xC)
    FVector GroundPosition;                                                           // 0x003C (size: 0xC)
    float GroundDistance;                                                             // 0x0048 (size: 0x4)
    bool bHit;                                                                        // 0x004C (size: 0x1)
    bool bValid;                                                                      // 0x004D (size: 0x1)

}; // Size: 0x50

struct FIgnitionAnimTraceExpression : public FIgnitionAnimExpression
{
}; // Size: 0x60

struct FIgnitionAutoBrakeTuning
{
    float SuggestedSpeedLookAheadTime;                                                // 0x0000 (size: 0x4)
    float SuggestedSpeedScale;                                                        // 0x0004 (size: 0x4)
    float SuggestedSpeedLookAheadBlendFactor;                                         // 0x0008 (size: 0x4)
    float ThrottleMinDeltaSpeed;                                                      // 0x000C (size: 0x4)
    float ThrottleMaxDeltaSpeed;                                                      // 0x0010 (size: 0x4)
    FVector2D MaxThrottleVsRpm;                                                       // 0x0014 (size: 0x8)
    float ThrottleRiseRate;                                                           // 0x001C (size: 0x4)
    float ThrottleFallRate;                                                           // 0x0020 (size: 0x4)
    float BrakeMinDeltaSpeed;                                                         // 0x0024 (size: 0x4)
    float BrakeMaxDeltaSpeed;                                                         // 0x0028 (size: 0x4)
    float BrakeRiseRate;                                                              // 0x002C (size: 0x4)
    float BrakeFallRate;                                                              // 0x0030 (size: 0x4)
    float ThrottleMultiplierWhenBraking;                                              // 0x0034 (size: 0x4)
    bool bOutOfTrackDisabled;                                                         // 0x0038 (size: 0x1)
    float OutOfTrackThreshold;                                                        // 0x003C (size: 0x4)
    float MaxSpeed;                                                                   // 0x0040 (size: 0x4)

}; // Size: 0x44

struct FIgnitionAxisMappingRelationshipRowBase : public FTableRowBase
{
    FName AxisName;                                                                   // 0x0008 (size: 0x8)
    float AxisScale;                                                                  // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FIgnitionAxisXYMappingRowBase : public FTableRowBase
{
    FName XAxisKey;                                                                   // 0x0008 (size: 0x8)
    FName YAxisKey;                                                                   // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FIgnitionBikeBones
{
}; // Size: 0x230

struct FIgnitionBikeInfo
{
    FVector RiderWeight;                                                              // 0x0000 (size: 0xC)
    FVector OriginalRiderWeight;                                                      // 0x000C (size: 0xC)
    float OriginalRiderPosition;                                                      // 0x0018 (size: 0x4)
    float Lean;                                                                       // 0x001C (size: 0x4)
    float RiderLean;                                                                  // 0x0020 (size: 0x4)
    float Elevation;                                                                  // 0x0024 (size: 0x4)
    float FrontBrake;                                                                 // 0x0028 (size: 0x4)
    float RearBrake;                                                                  // 0x002C (size: 0x4)
    float FrontDamperCompression;                                                     // 0x0030 (size: 0x4)
    float RearDamperCompression;                                                      // 0x0034 (size: 0x4)
    FIgnitionBikeBones Bones;                                                         // 0x0040 (size: 0x230)
    FIgnitionWheelInfo FrontWheel;                                                    // 0x0270 (size: 0x2C)
    FIgnitionWheelInfo RearWheel;                                                     // 0x029C (size: 0x2C)

}; // Size: 0x310

struct FIgnitionCustomizeAIParameters
{
    float MaxPerformance;                                                             // 0x0000 (size: 0x4)
    float MinPerformance;                                                             // 0x0004 (size: 0x4)
    float MaxPilotSkillFactor;                                                        // 0x0008 (size: 0x4)
    float MinPilotSkillFactor;                                                        // 0x000C (size: 0x4)
    float MaxResponsiveness;                                                          // 0x0010 (size: 0x4)
    float MinResponsiveness;                                                          // 0x0014 (size: 0x4)
    float MaxAggressivity;                                                            // 0x0018 (size: 0x4)
    float MinAggressivity;                                                            // 0x001C (size: 0x4)
    float MaxScrubProbability;                                                        // 0x0020 (size: 0x4)
    float MinScrubProbability;                                                        // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FIgnitionCustomizeCameraParameters
{
    FPostProcessSettings PostProcess;                                                 // 0x0000 (size: 0x550)
    bool bIsDeltaPostProcess;                                                         // 0x0550 (size: 0x1)

}; // Size: 0x560

struct FIgnitionFirstPersonCorrectionsSettings
{
    float PitchCorrection;                                                            // 0x0000 (size: 0x4)
    float YawCorrection;                                                              // 0x0004 (size: 0x4)
    float RollCorrection;                                                             // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FIgnitionFirstPersonMotorSettings
{
    float Lag;                                                                        // 0x0000 (size: 0x4)
    float MinAngle;                                                                   // 0x0004 (size: 0x4)
    float MaxAngle;                                                                   // 0x0008 (size: 0x4)
    float MotorStrength;                                                              // 0x000C (size: 0x4)
    float MotorDamping;                                                               // 0x0010 (size: 0x4)
    float AngularVelocityDamping;                                                     // 0x0014 (size: 0x4)
    float MaxTorque;                                                                  // 0x0018 (size: 0x4)
    float MaxVelocity;                                                                // 0x001C (size: 0x4)

}; // Size: 0x20

struct FIgnitionFirstPersonSpringSettings
{
    float Lag;                                                                        // 0x0000 (size: 0x4)
    float MinDistance;                                                                // 0x0004 (size: 0x4)
    float MaxDistance;                                                                // 0x0008 (size: 0x4)
    float SpringStrength;                                                             // 0x000C (size: 0x4)
    float SpringDamping;                                                              // 0x0010 (size: 0x4)
    float LinearVelocityDamping;                                                      // 0x0014 (size: 0x4)
    float MaxAcceleration;                                                            // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FIgnitionFloatTableRow : public FTableRowBase
{
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FIgnitionFollower
{
    bool Enabled;                                                                     // 0x0000 (size: 0x1)
    float TargetTimeDelta;                                                            // 0x0004 (size: 0x4)
    float LinearAccelerationMultiplier;                                               // 0x0008 (size: 0x4)
    float AngularAccelerationMultiplier;                                              // 0x000C (size: 0x4)

}; // Size: 0x10

struct FIgnitionGhostData
{
    FIgnitionGhostTrack ReplayTrack;                                                  // 0x0000 (size: 0x28)
    FCompetitorInfo CompetitorInfo;                                                   // 0x0028 (size: 0x40)

}; // Size: 0x68

struct FIgnitionGhostTrack
{
    float LapTime;                                                                    // 0x0000 (size: 0x4)
    TArray<float> SplitTimes;                                                         // 0x0008 (size: 0x10)
    TArray<uint8> CompressedReplayTrack;                                              // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FIgnitionHoldButtonAction
{
    FName ActionId;                                                                   // 0x0000 (size: 0x8)
    class UImage* LogicBarImage;                                                      // 0x0008 (size: 0x8)
    float ActionPercentage;                                                           // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FIgnitionIconsForPlatform : public FTableRowBase
{
    FName Platform;                                                                   // 0x0008 (size: 0x8)
    class UDataTable* IconsTable;                                                     // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FIgnitionIntTableRow : public FTableRowBase
{
    int32 Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FIgnitionLoadOptimizationHelper
{
    TArray<TSoftClassPtr<UObject>> AlwaysKeepAssets;                                  // 0x0000 (size: 0x10)
    TSoftObjectPtr<UObject> ConditionalDestination;                                   // 0x0010 (size: 0x28)
    TArray<TSoftObjectPtr<UObject>> ConditionalKeepAssets;                            // 0x0038 (size: 0x10)
    TArray<class UObject*> AlwaysKeepObjects;                                         // 0x0048 (size: 0x10)
    TArray<class UObject*> ConditionalKeepObjects;                                    // 0x0058 (size: 0x10)

}; // Size: 0x68

struct FIgnitionMxBikeInfo
{
    int32 ImbalanceType;                                                              // 0x0000 (size: 0x4)
    float NextJumpDistance;                                                           // 0x0004 (size: 0x4)
    float NextJumpHeight;                                                             // 0x0008 (size: 0x4)
    bool IsInWhoopRange;                                                              // 0x000C (size: 0x1)

}; // Size: 0x10

struct FIgnitionMxRiderInfo
{
    FVector TrickAxis;                                                                // 0x0000 (size: 0xC)
    EMxTrickEnum Trick;                                                               // 0x000C (size: 0x1)
    float TrickDirection;                                                             // 0x0010 (size: 0x4)
    float TrickRotation;                                                              // 0x0014 (size: 0x4)
    float ScrubIntensity;                                                             // 0x0018 (size: 0x4)
    float ScrubRollCorrection;                                                        // 0x001C (size: 0x4)
    float TearOff;                                                                    // 0x0020 (size: 0x4)
    float KickSignedElapsedTime;                                                      // 0x0024 (size: 0x4)
    float PivotFootDown;                                                              // 0x0028 (size: 0x4)

}; // Size: 0x40

struct FIgnitionNameTableRow : public FTableRowBase
{
    FName Value;                                                                      // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionNavigationBarConfigurationRowBase : public FTableRowBase
{
    TArray<FName> ButtonIDList;                                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionNavigationButtonRowBase : public FTableRowBase
{
    FButtonConfiguration ButtonConfiguration;                                         // 0x0008 (size: 0x340)
    FNavigationButtonConfiguration NavigationButtonConfiguration;                     // 0x0348 (size: 0x38)
    TSubclassOf<class UIgnitionNavigationButton> WidgetClass;                         // 0x0380 (size: 0x8)

}; // Size: 0x388

struct FIgnitionNavigationIconOverrideParameters
{
    FString IconNameKeyboard;                                                         // 0x0000 (size: 0x10)
    FString IconNameGamepad;                                                          // 0x0010 (size: 0x10)
    FString IconNameWheel;                                                            // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FIgnitionNumericConsoleVariable
{
    FString VariableName;                                                             // 0x0000 (size: 0x10)
    EIgnitionPlatform Platform;                                                       // 0x0010 (size: 0x1)
    EIgnitionPlatformConfiguration PlatformConfiguration;                             // 0x0011 (size: 0x1)
    EIgnitionPlatformHardware PlatformHardware;                                       // 0x0012 (size: 0x1)
    TArray<FIgnitionNumericConsoleVariablePlatform> Platforms;                        // 0x0018 (size: 0x10)
    bool bPreserveCVarPriority;                                                       // 0x0028 (size: 0x1)
    bool EnableMultiplyAddClamp;                                                      // 0x0029 (size: 0x1)
    float ValueToSet;                                                                 // 0x002C (size: 0x4)
    float Multiply;                                                                   // 0x0030 (size: 0x4)
    float Add;                                                                        // 0x0034 (size: 0x4)
    FVector2D Range;                                                                  // 0x0038 (size: 0x8)

}; // Size: 0x48

struct FIgnitionNumericConsoleVariablePlatform
{
    EIgnitionPlatform Platform;                                                       // 0x0000 (size: 0x1)
    EIgnitionPlatformConfiguration PlatformConfiguration;                             // 0x0001 (size: 0x1)
    EIgnitionPlatformHardware PlatformHardware;                                       // 0x0002 (size: 0x1)
    bool b4KOnly;                                                                     // 0x0003 (size: 0x1)

}; // Size: 0x4

struct FIgnitionOptionSet : public FTableRowBase
{
}; // Size: 0x8

struct FIgnitionPilotAnimationState
{
    class AActor* PilotActor;                                                         // 0x0000 (size: 0x8)
    bool bIsLookingBack;                                                              // 0x0008 (size: 0x1)

}; // Size: 0x10

struct FIgnitionPlatformDevicesBaseRow : public FIgnitionSettingsRowBase
{
    TArray<FIgnitionSettingsController> PlatformDevices;                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FIgnitionRiderInfo
{
    FVector WeightDistribution;                                                       // 0x0000 (size: 0xC)
    FVector OriginalWeightDistribution;                                               // 0x000C (size: 0xC)
    float Lean;                                                                       // 0x0018 (size: 0x4)
    float OriginalPosition;                                                           // 0x001C (size: 0x4)
    float AirborneDistance;                                                           // 0x0020 (size: 0x4)

}; // Size: 0x48

struct FIgnitionSemaphoreState
{
    FName StateName;                                                                  // 0x0000 (size: 0x8)
    float StateDuration;                                                              // 0x0008 (size: 0x4)
    float MinStateDuration;                                                           // 0x000C (size: 0x4)
    float MaxStateDuration;                                                           // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FIgnitionSettingsController
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    FName Value;                                                                      // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionSettingsControllerBaseRow : public FTableRowBase
{
    FName InputActionName;                                                            // 0x0008 (size: 0x8)
    FName Text;                                                                       // 0x0010 (size: 0x8)
    bool bIsKeyboard;                                                                 // 0x0018 (size: 0x1)
    bool bIsGamepad;                                                                  // 0x0019 (size: 0x1)
    bool bIsWheel;                                                                    // 0x001A (size: 0x1)
    bool bIsAxis;                                                                     // 0x001B (size: 0x1)
    bool bIsEnabled;                                                                  // 0x001C (size: 0x1)

}; // Size: 0x20

struct FIgnitionSettingsRowBase : public FTableRowBase
{
    FName Key;                                                                        // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionSplineCornerSectors
{
    class UIgnitionSplineComponent* Spline;                                           // 0x0000 (size: 0x8)
    TArray<bool> OnlyCornerSector;                                                    // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionTableRowBase : public FTableRowBase
{
    FString Name;                                                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionTextureGroupStreamingDisabler
{
    TEnumAsByte<TextureGroup> TextureGroup;                                           // 0x0000 (size: 0x1)

}; // Size: 0x2

struct FIgnitionTimer
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    int32 Duration;                                                                   // 0x0008 (size: 0x4)

}; // Size: 0x18

struct FIgnitionTimerComponentRow : public FTableRowBase
{
    FName TimerId;                                                                    // 0x0008 (size: 0x8)
    FString Description;                                                              // 0x0010 (size: 0x10)
    int32 Duration;                                                                   // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FIgnitionTrajectoryData
{
    class AIgnitionVehiclePawn* ReferenceVehicle;                                     // 0x0000 (size: 0x8)
    FName SplineID;                                                                   // 0x0008 (size: 0x8)
    TArray<class UStaticMeshComponent*> StaticMeshes;                                 // 0x0010 (size: 0x10)
    int32 LastSector;                                                                 // 0x0020 (size: 0x4)
    bool bVisible;                                                                    // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FIgnitionVehicleAvoidanceData
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> firstVehicle;                          // 0x0000 (size: 0x8)

}; // Size: 0x30

struct FIgnitionVehiclePredictor
{
    float MaxSideDistance;                                                            // 0x0000 (size: 0x4)
    float AngularVelocityTransientTime;                                               // 0x0004 (size: 0x4)
    float LateralVelocityTransientTime;                                               // 0x0008 (size: 0x4)
    bool ForceEuclidean;                                                              // 0x000C (size: 0x1)

}; // Size: 0xD0

struct FIgnitionVisibilitySubset
{
}; // Size: 0x10

struct FIgnitionVisibilityTagSet
{
    TSet<FName> Tags;                                                                 // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FIgnitionVoiceItemSlot
{
    class UMpIgnitionVoiceItemLogic* VoiceItemWidget;                                 // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FImpactAreaStats
{
    FName AreaName;                                                                   // 0x0000 (size: 0x8)
    float MaxDamage;                                                                  // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FImpactDamageTuning
{
    float MinImpulse;                                                                 // 0x0000 (size: 0x4)
    float MaxImpulse;                                                                 // 0x0004 (size: 0x4)
    float MinDamage;                                                                  // 0x0008 (size: 0x4)
    float ImpulseToDamage;                                                            // 0x000C (size: 0x4)
    float MaxDamageValue;                                                             // 0x0010 (size: 0x4)
    float DamageMultiplier;                                                           // 0x0014 (size: 0x4)

}; // Size: 0x70

struct FIncandescenceConfiguration
{
    TArray<class UMaterialInterface*> MaterialsToMatch;                               // 0x0000 (size: 0x10)
    FName IntensityParameterName;                                                     // 0x0010 (size: 0x8)
    FName MaterialSlotName;                                                           // 0x0018 (size: 0x8)
    float MaxIntensity;                                                               // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FInstActorInitialPosition
{
    TWeakObjectPtr<class AActor> Actor;                                               // 0x0000 (size: 0x8)
    TArray<FTransform> InitialTransforms;                                             // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FJumpInfo
{
    float JumpTotalDistance;                                                          // 0x0000 (size: 0x4)
    float JumpTotalTime;                                                              // 0x0004 (size: 0x4)
    ELandingType JumpLandingType;                                                     // 0x0008 (size: 0x1)
    EFirstLandingWheels JumpLandingWheels;                                            // 0x0009 (size: 0x1)

}; // Size: 0xC

struct FLODComponent
{
    class USkinnedMeshComponent* SkinnedMeshComponent;                                // 0x0000 (size: 0x8)
    class UStaticMeshComponent* StaticMeshComponent;                                  // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLapResultDataGeneratorConfig
{
    EGeneratorCompetitionType eCompetitionType;                                       // 0x0000 (size: 0x1)
    FString TrackName;                                                                // 0x0008 (size: 0x10)
    TArray<float> IdealSectorTimesDry;                                                // 0x0018 (size: 0x10)
    TArray<float> IdealSectorTimesWet;                                                // 0x0028 (size: 0x10)
    float TrackWetnessPercentage;                                                     // 0x0038 (size: 0x4)

}; // Size: 0x40

struct FLapResultDataModifier
{
    float AIDIFFICULTY;                                                               // 0x0000 (size: 0x4)
    float LapPercentage;                                                              // 0x0004 (size: 0x4)
    FString FavouriteTrack;                                                           // 0x0008 (size: 0x10)
    float FavouriteTrackMinTimeTrialGenerationMultiplier;                             // 0x0018 (size: 0x4)
    float FavouriteTrackMaxTimeTrialGenerationMultiplier;                             // 0x001C (size: 0x4)
    float FavouriteTrackMinRaceTimeGenerationMultiplier;                              // 0x0020 (size: 0x4)
    float FavouriteTrackMaxRaceTimeGenerationMultiplier;                              // 0x0024 (size: 0x4)
    float MinTimeTrialGenerationMultiplier;                                           // 0x0028 (size: 0x4)
    float MaxTimeTrialGenerationMultiplier;                                           // 0x002C (size: 0x4)
    float MinRaceTimeGenerationMultiplier;                                            // 0x0030 (size: 0x4)
    float MaxRaceTimeGenerationMultiplier;                                            // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FLapTimes
{
    TArray<float> LapTime;                                                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FLatencyThreshold
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    int32 Threshold;                                                                  // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FLightbarLevel
{
    float Percentage;                                                                 // 0x0000 (size: 0x4)
    FColor Color;                                                                     // 0x0004 (size: 0x4)
    bool bEnableBlink;                                                                // 0x0008 (size: 0x1)
    FColor BlinkColor;                                                                // 0x000C (size: 0x4)

}; // Size: 0x10

struct FLightbarProperties
{
    TArray<FLightbarLevel> LightbarLevels;                                            // 0x0000 (size: 0x10)
    float BlinkInterval;                                                              // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FLoadingPhase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float Weight;                                                                     // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FLogicalDamageEntry : public FTuningEntry
{
    TArray<FDamageEntry> CollisionZones;                                              // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FMapActor
{
    TWeakObjectPtr<class AActor> Actor;                                               // 0x0010 (size: 0x8)
    class UTexture2D* Texture;                                                        // 0x0018 (size: 0x8)

}; // Size: 0x58

struct FMapAssetCustomization
{
    TSoftObjectPtr<UIgnitionMapTextureAsset> Asset;                                   // 0x0000 (size: 0x28)
    FLinearColor Colour;                                                              // 0x0028 (size: 0x10)
    TEnumAsByte<EBlendMode> BlendMode;                                                // 0x0038 (size: 0x1)

}; // Size: 0x40

struct FMapTexture
{
    class UIgnitionMapTextureAsset* TextureAsset;                                     // 0x0008 (size: 0x8)

}; // Size: 0x98

struct FMarkerDistancePair
{
    class AActor* Marker;                                                             // 0x0000 (size: 0x8)
    float DistanceAlongSpline;                                                        // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FNavigationButtonConfiguration
{
    bool IsAxisMapping;                                                               // 0x0000 (size: 0x1)
    bool ConsumeInput;                                                                // 0x0001 (size: 0x1)
    bool CheckIfButtonWasPressedBeforeRelease;                                        // 0x0002 (size: 0x1)
    FName InputActionName;                                                            // 0x0004 (size: 0x8)
    float InputAxisScale;                                                             // 0x000C (size: 0x4)
    FName InputActionName2;                                                           // 0x0010 (size: 0x8)
    float InputAxisScale2;                                                            // 0x0018 (size: 0x4)
    FName InputActionName3;                                                           // 0x001C (size: 0x8)
    float InputAxisScale3;                                                            // 0x0024 (size: 0x4)
    FName InputActionName4;                                                           // 0x0028 (size: 0x8)
    float InputAxisScale4;                                                            // 0x0030 (size: 0x4)
    ENavBarBtnOperation AutomaticOperation;                                           // 0x0034 (size: 0x1)

}; // Size: 0x38

struct FNavigationHistoryItem
{
    FString PageName;                                                                 // 0x0000 (size: 0x10)
    int32 SelectionIndex;                                                             // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FNetworkEntryPoint
{
    FString Option;                                                                   // 0x0000 (size: 0x10)
    FName Transition;                                                                 // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FNodeCheckInfo
{
    class UObject* Obj;                                                               // 0x0000 (size: 0x8)
    bool ActivationSuccess;                                                           // 0x0008 (size: 0x1)

}; // Size: 0x10

struct FNotObstacleVehicle
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> Vehicle;                               // 0x0000 (size: 0x8)
    float DeltaDistance;                                                              // 0x0008 (size: 0x4)
    float DeltaSpeed;                                                                 // 0x000C (size: 0x4)
    float TimeToReach;                                                                // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FObstacleHeatVehicle
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> Vehicle;                               // 0x0000 (size: 0x8)
    FVector2D Position;                                                               // 0x0008 (size: 0x8)
    FVector2D Velocity;                                                               // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FObstacleVehicle
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> Vehicle;                               // 0x0000 (size: 0x8)
    float SideDistanceInTargetSpace;                                                  // 0x0008 (size: 0x4)
    float DeltaDistance;                                                              // 0x000C (size: 0x4)
    float TimeToReach;                                                                // 0x0010 (size: 0x4)
    float LeftWidth;                                                                  // 0x0014 (size: 0x4)
    float RightWidth;                                                                 // 0x0018 (size: 0x4)
    float BlockLeft;                                                                  // 0x001C (size: 0x4)
    float BlockRight;                                                                 // 0x0020 (size: 0x4)
    float CurrentSpeed;                                                               // 0x0024 (size: 0x4)
    bool bFlanked;                                                                    // 0x0028 (size: 0x1)

}; // Size: 0x2C

struct FOvertakeInfo
{
    int32 CompetitorCurrentPosition;                                                  // 0x0000 (size: 0x4)
    int32 DifferenceFromPreviousPosition;                                             // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FParamOptimizationConfig
{
    FName ParamName;                                                                  // 0x0000 (size: 0x8)
    FString PropertyPath;                                                             // 0x0008 (size: 0x10)
    FVector2D Range;                                                                  // 0x0018 (size: 0x8)
    float Step;                                                                       // 0x0020 (size: 0x4)

}; // Size: 0x40

struct FParamOptimizationResult
{
    float LapTime;                                                                    // 0x0000 (size: 0x4)
    int32 Configuration;                                                              // 0x0004 (size: 0x4)
    float LeanSpeedMean;                                                              // 0x0008 (size: 0x4)
    float SplineDistanceMean;                                                         // 0x000C (size: 0x4)

}; // Size: 0x10

struct FParameterTrigger
{
    TMap<class FString, class FIgnitionFsmTrigger> Parameters;                        // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FPhantomTelemetryData
{
    FPhantomTelemetryLapData TelemetryLapData;                                        // 0x0000 (size: 0x88)
    FPhantomTelemetryTrackingData TrackingData;                                       // 0x0088 (size: 0x1C)

}; // Size: 0xD8

struct FPhantomTelemetryLapData
{
    TArray<FVector> Positions;                                                        // 0x0000 (size: 0x10)
    TMap<class FName, class FArrayFloatWrapper> Map;                                  // 0x0010 (size: 0x50)
    TArray<FRotator> RotationsArray;                                                  // 0x0060 (size: 0x10)
    TArray<float> Distances;                                                          // 0x0070 (size: 0x10)
    float LapLength;                                                                  // 0x0080 (size: 0x4)

}; // Size: 0x88

struct FPhantomTelemetryTrackingBaseData
{
}; // Size: 0x14

struct FPhantomTelemetryTrackingData : public FPhantomTelemetryTrackingBaseData
{
}; // Size: 0x1C

struct FPhotoModeFilters : public FTableRowBase
{
    FString Name;                                                                     // 0x0008 (size: 0x10)
    FVector Saturation;                                                               // 0x0018 (size: 0xC)
    FVector Contrast;                                                                 // 0x0024 (size: 0xC)
    FVector GAMMA;                                                                    // 0x0030 (size: 0xC)
    FVector Gain;                                                                     // 0x003C (size: 0xC)

}; // Size: 0x48

struct FPhotoModeScalarEffect : public FTableRowBase
{
    FString Name;                                                                     // 0x0008 (size: 0x10)
    float DefaultValue;                                                               // 0x0048 (size: 0x4)
    float Radius;                                                                     // 0x004C (size: 0x4)
    bool IgnoreOriginalValue;                                                         // 0x0050 (size: 0x1)

}; // Size: 0x58

struct FPhysicalMaterialData : public FTableRowBase
{
    class UPhysicalMaterial* Material;                                                // 0x0008 (size: 0x8)
    float MaxDeformation;                                                             // 0x0010 (size: 0x4)
    float WidthAsTyrePercentage;                                                      // 0x0014 (size: 0x4)
    class UCurveFloat* DeformationCurve;                                              // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FPlatformTagStruct
{
    TArray<FString> Tags;                                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FPlayerVotingChoice
{
    FName PlayerName;                                                                 // 0x0000 (size: 0x8)
    FName PlayerId;                                                                   // 0x0008 (size: 0x8)
    int32 Choice;                                                                     // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FQueryDataSourceStruct : public FTableRowBase
{
    FString Query;                                                                    // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FRPMInterpValues
{
    float Greyscale;                                                                  // 0x0000 (size: 0x4)
    float RPM;                                                                        // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FRaceReinfocementSessionPilotEntry
{
    class AIgnitionVehiclePawn* Pawn;                                                 // 0x0000 (size: 0x8)
    class UPhysicsVehicle* PhysicsVehicle;                                            // 0x0008 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x0010 (size: 0x8)
    class URaceNeuralAI* Pilot;                                                       // 0x0018 (size: 0x8)

}; // Size: 0x60

struct FReplicatedTrackerInfo
{
    class UIgnitionSplineComponent* Spline;                                           // 0x0000 (size: 0x8)
    class UIgnitionSplineComponent* ReferenceSpline;                                  // 0x0008 (size: 0x8)
    class AIgnitionRoute* Route;                                                      // 0x0010 (size: 0x8)
    FVector2D CurrentToReferenceIn;                                                   // 0x0018 (size: 0x8)
    FVector2D CurrentToReferenceOut;                                                  // 0x0020 (size: 0x8)
    FName SplineName;                                                                 // 0x0028 (size: 0x8)
    FName ReferenceSplineName;                                                        // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FRootMotionAnimState
{
    FName Label;                                                                      // 0x0000 (size: 0x8)
    TArray<FRootMotionAnimStateCondition> Conditions;                                 // 0x0008 (size: 0x10)
    FRootMotionParameters Parameters;                                                 // 0x0018 (size: 0x14)

}; // Size: 0x30

struct FRootMotionAnimStateCondition
{
    FName StateMachineName;                                                           // 0x0000 (size: 0x8)
    FName StateName;                                                                  // 0x0008 (size: 0x8)
    float StateWeight;                                                                // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FRootMotionParameters
{
    ERootMotionType RootMotionMode;                                                   // 0x0000 (size: 0x1)
    float LinearVelocityScale;                                                        // 0x0004 (size: 0x4)
    float AngularVelocityScale;                                                       // 0x0008 (size: 0x4)
    bool ApplyVelocitiesBelowRoot;                                                    // 0x000C (size: 0x1)
    float SimulatedGravity;                                                           // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FRouteSection
{
    float RouteLengthAtStart;                                                         // 0x0000 (size: 0x4)
    float StartDistance;                                                              // 0x0004 (size: 0x4)
    float EndDistance;                                                                // 0x0008 (size: 0x4)
    float DirectionSign;                                                              // 0x000C (size: 0x4)
    class AIgnitionTrackSpline* Spline;                                               // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FRubberbandOffsetContainer
{
    FVector2D DifficultyLevelRange;                                                   // 0x0000 (size: 0x8)
    TArray<FVector2D> PlayerOffsets;                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FRumbleMixProperties
{
    float LeftLarge;                                                                  // 0x0000 (size: 0x4)
    float LeftSmall;                                                                  // 0x0004 (size: 0x4)
    float RightLarge;                                                                 // 0x0008 (size: 0x4)
    float RightSmall;                                                                 // 0x000C (size: 0x4)

}; // Size: 0x10

struct FSERAvoidanceFrontBlock
{
}; // Size: 0x4

struct FSERAvoidanceLateralBlock
{
}; // Size: 0x4

struct FSERAvoidanceObstacle
{
}; // Size: 0x30

struct FSERAvoidanceOtherVehicle
{
    class AIgnitionVehiclePawn* VehiclePawn;                                          // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneConfiguration
{
    FName CameraTag;                                                                  // 0x0000 (size: 0x8)
    FName Widget1ActorTag;                                                            // 0x0008 (size: 0x8)
    FName Widget1ComponentTag;                                                        // 0x0010 (size: 0x8)
    FName Widget2ActorTag;                                                            // 0x0018 (size: 0x8)
    FName Widget2ComponentTag;                                                        // 0x0020 (size: 0x8)
    FName Widget3ActorTag;                                                            // 0x0028 (size: 0x8)
    FName Widget3ComponentTag;                                                        // 0x0030 (size: 0x8)
    FName TargetActorTag;                                                             // 0x0038 (size: 0x8)
    FName KeyFrameTag;                                                                // 0x0040 (size: 0x8)

}; // Size: 0x48

struct FSceneElements
{
    class ACameraActor* CameraActor;                                                  // 0x0000 (size: 0x8)
    class UWidgetComponent* Widget1Cmp;                                               // 0x0008 (size: 0x8)
    class UWidgetComponent* Widget2Cmp;                                               // 0x0010 (size: 0x8)
    class UWidgetComponent* Widget3Cmp;                                               // 0x0018 (size: 0x8)
    class AActor* TargetActor;                                                        // 0x0020 (size: 0x8)
    FName KeyFrameId;                                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FScrubInfo
{
    float ScrubTotalDistance;                                                         // 0x0000 (size: 0x4)
    float ScrubTotalTime;                                                             // 0x0004 (size: 0x4)
    ELandingType ScrubLandingType;                                                    // 0x0008 (size: 0x1)
    EFirstLandingWheels ScrubLandingWheels;                                           // 0x0009 (size: 0x1)

}; // Size: 0xC

struct FServiceAvoidanceObstacle
{
}; // Size: 0x34

struct FSideViewAxisParameters
{
    FName AxisName;                                                                   // 0x0000 (size: 0x8)
    FVector2D AxisLimits;                                                             // 0x0008 (size: 0x8)
    FVector2D OffsetLimits;                                                           // 0x0010 (size: 0x8)
    float AxisDeadZone;                                                               // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FSinParameters
{
    float Amplitude;                                                                  // 0x0000 (size: 0x4)
    float Omega;                                                                      // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FSmartBrakeVehicleData
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> firstVehicle;                          // 0x0000 (size: 0x8)

}; // Size: 0x48

struct FSpawnStartingGridParams
{
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x0000 (size: 0x10)
    class AIgnitionMarkerGroup* MarkerGroup;                                          // 0x0010 (size: 0x8)
    float InitialSpeed;                                                               // 0x0018 (size: 0x4)
    bool bShuffle;                                                                    // 0x001C (size: 0x1)

}; // Size: 0x20

struct FSpeedDebugData
{
}; // Size: 0x14

struct FSplineRelativeDistanceData
{
    class AIgnitionTrackSpline* TrackSpline;                                          // 0x0000 (size: 0x8)
    FSplineFloatArray Distances;                                                      // 0x0008 (size: 0x18)

}; // Size: 0x20

struct FSplineSwitchList
{
    TArray<class ASplineSwitchItem*> OrderedSplineSwitchtems;                         // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSplitTimes
{
    TArray<FLapTimes> LapTimes;                                                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSpringArmCameraBehaviorInterpolation
{
    FVector2D RaiseFactor;                                                            // 0x0000 (size: 0x8)
    FVector2D DecayFactor;                                                            // 0x0008 (size: 0x8)
    FVector2D VelocityRange;                                                          // 0x0010 (size: 0x8)
    bool FlatZero;                                                                    // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FSpringArmInterpolation
{
    FVector2D RaiseFactor;                                                            // 0x0000 (size: 0x8)
    FVector2D DecayFactor;                                                            // 0x0008 (size: 0x8)
    FVector2D VelocityRange;                                                          // 0x0010 (size: 0x8)
    bool FlatZero;                                                                    // 0x0018 (size: 0x1)

}; // Size: 0x24

struct FStartingGridData
{
}; // Size: 0x18

struct FStartingGridProbability
{
    TArray<float> Probabilities;                                                      // 0x0000 (size: 0x10)
    TArray<class UStartingGridElement*> StartingGridElements;                         // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FStreamHandleEntry
{
}; // Size: 0x30

struct FTexture2DKeyMap
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    TSoftObjectPtr<UTexture2D> Texture;                                               // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FTexture2DKeyRow : public FTableRowBase
{
    TSoftObjectPtr<UTexture2D> Texture;                                               // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FTimerDataStruct : public FTableRowBase
{
    int32 Duration;                                                                   // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FTrackSequenceSplineData
{
    class ULevelSequencePlayer* m_pSequencePlayer;                                    // 0x0020 (size: 0x8)
    class ULevelSequence* m_pLevelSequenceAsset;                                      // 0x0028 (size: 0x8)

}; // Size: 0x60

struct FTriggerAreaAction
{
    FName ActionId;                                                                   // 0x0000 (size: 0x8)
    FName ActionName;                                                                 // 0x0008 (size: 0x8)
    float ActionMaxTime;                                                              // 0x0010 (size: 0x4)
    float CurrentActionTime;                                                          // 0x0014 (size: 0x4)
    bool bIsButtonPressed;                                                            // 0x0018 (size: 0x1)

}; // Size: 0x1C

struct FTuningSettingGaugeData
{
}; // Size: 0x30

struct FVehicleCacheDimension
{
    float FrontLength;                                                                // 0x0000 (size: 0x4)
    float BackLength;                                                                 // 0x0004 (size: 0x4)
    float LeftWidth;                                                                  // 0x0008 (size: 0x4)
    float RightWidth;                                                                 // 0x000C (size: 0x4)
    float TopHeight;                                                                  // 0x0010 (size: 0x4)
    float BottomHeight;                                                               // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FVehicleComponentsCache
{
    class UTurboCompressorVehicleElement* TurboCompressor;                            // 0x0000 (size: 0x8)
    class UIgnitionVehicleComponent* VehicleComponent;                                // 0x0008 (size: 0x8)
    class UIgnitionAutomaticRespawnComponent* AutomaticRespawn;                       // 0x0010 (size: 0x8)
    class UBikeInputHandler* BikeInputHandler;                                        // 0x0018 (size: 0x8)
    class UMotorbikeInputHandler* MotorbikeInputHandler;                              // 0x0020 (size: 0x8)
    TArray<class USplineTracker*> SplineTrackers;                                     // 0x0028 (size: 0x10)
    TArray<class UActorComponent*> SerializableObjs;                                  // 0x0038 (size: 0x10)

}; // Size: 0x58

struct FVehicleCutData
{
    class UIgnitionSplineComponent* ExitAISpline;                                     // 0x0008 (size: 0x8)
    class UIgnitionSplineComponent* ExitSpline;                                       // 0x0010 (size: 0x8)
    class UIgnitionSplineComponent* ReturnAISpline;                                   // 0x0028 (size: 0x8)
    class UIgnitionSplineComponent* ReturnSpline;                                     // 0x0030 (size: 0x8)

}; // Size: 0x60

struct FVehicleDimensions
{
    float FrontLength;                                                                // 0x0000 (size: 0x4)
    float BackLength;                                                                 // 0x0004 (size: 0x4)
    float LeftWidth;                                                                  // 0x0008 (size: 0x4)
    float RightWidth;                                                                 // 0x000C (size: 0x4)
    float TopHeight;                                                                  // 0x0010 (size: 0x4)
    float BottomHeight;                                                               // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FVehicleKeyRow : public FTableRowBase
{
    TSoftClassPtr<AIgnitionVehiclePawn> Vehicle;                                      // 0x0008 (size: 0x28)
    TSoftClassPtr<AIgnitionVehiclePawn> MenuVehicle;                                  // 0x0030 (size: 0x28)

}; // Size: 0x58

struct FVehicleRotatedDimensions
{
    float LeftWidth;                                                                  // 0x0000 (size: 0x4)
    float RightWidth;                                                                 // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FVehicleSpawnData
{
}; // Size: 0x24

struct FVehicleTextureMap : public FTableRowBase
{
    TArray<TSoftObjectPtr<UTexture2D>> Textures;                                      // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FVote
{
}; // Size: 0xC

struct FWebURLUIConfiguration
{
    FName Action;                                                                     // 0x0000 (size: 0x8)
    FName Parameter;                                                                  // 0x0008 (size: 0x8)
    FString URL;                                                                      // 0x0010 (size: 0x10)
    bool bURLIsLocalizedString;                                                       // 0x0020 (size: 0x1)
    TArray<FString> AllowedDomains;                                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FWheelieInfo
{
    float WheelieTotalAngle;                                                          // 0x0000 (size: 0x4)
    float WheelieTotalTime;                                                           // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FWhipInfo
{
    float WhipTotalDistance;                                                          // 0x0000 (size: 0x4)
    float WhipTotalTime;                                                              // 0x0004 (size: 0x4)
    float CurrentWhipAngle;                                                           // 0x0008 (size: 0x4)
    float MaxWhipAngle;                                                               // 0x000C (size: 0x4)
    ELandingType WhipLandingType;                                                     // 0x0010 (size: 0x1)
    EFirstLandingWheels WhipLandingWheels;                                            // 0x0011 (size: 0x1)

}; // Size: 0x14

struct FWobbleData
{
    class UCurveFloat* WobbleCurve;                                                   // 0x0000 (size: 0x8)
    float WobbleFrequency;                                                            // 0x0008 (size: 0x4)

}; // Size: 0x10

class AAIJumpItem : public AIgnitionActor
{
    FString SplineTag;                                                                // 0x0220 (size: 0x10)
    TArray<FName> SplineTags;                                                         // 0x0230 (size: 0x10)
    TEnumAsByte<ECollisionChannel> TerrainCollisionChannel;                           // 0x0240 (size: 0x1)
    bool CanScrub;                                                                    // 0x0241 (size: 0x1)
    bool IsWhoops;                                                                    // 0x0242 (size: 0x1)
    bool bIsSlowWhoops;                                                               // 0x0243 (size: 0x1)
    float ApproachDistanceThreshold;                                                  // 0x0244 (size: 0x4)
    float SlopeDistanceThreshold;                                                     // 0x0248 (size: 0x4)
    float MaxSpeed;                                                                   // 0x024C (size: 0x4)
    float DefaultHillDistance;                                                        // 0x0250 (size: 0x4)
    float JumpTangentBackwardPointDistance;                                           // 0x0254 (size: 0x4)
    float CurvatureRadiusThreshold;                                                   // 0x0258 (size: 0x4)
    float MaxScrubProbabilityArea;                                                    // 0x025C (size: 0x4)
    TArray<FAIJumpItemComputedData> JumpComputedData;                                 // 0x0260 (size: 0x10)

}; // Size: 0x270

class AAIJumpItemManagerActor : public AActor
{
    float JumpRampStep;                                                               // 0x0220 (size: 0x4)
    float JumpRampMinHeight;                                                          // 0x0224 (size: 0x4)
    bool JumpRampDrawerActive;                                                        // 0x0228 (size: 0x1)
    TMap<class AIgnitionTrackSpline*, class FAIJumpsList> SplineAiJumpItemsMap;       // 0x0230 (size: 0x50)
    float MaxWhoopsDistance;                                                          // 0x0280 (size: 0x4)
    float MaxCurveDistance;                                                           // 0x0284 (size: 0x4)

}; // Size: 0x288

class ABrakeZoneMarker : public AIgnitionSplineMarker
{
    float BrakeAreaLenght;                                                            // 0x0228 (size: 0x4)
    int32 PerfectBrakeDevelopmentPoints;                                              // 0x022C (size: 0x4)
    int32 EarlyBrakeDevelopmentPoints;                                                // 0x0230 (size: 0x4)
    FBrakeZoneMarkerOnBrakeObjectiveMarkerPassed OnBrakeObjectiveMarkerPassed;        // 0x0238 (size: 0x10)
    void BrakeObjectiveDelegate(class AIgnitionVehiclePawn* Vehicle, class ABrakeZoneMarker* Marker);
    class UDecalComponent* DecalObj;                                                  // 0x0248 (size: 0x8)

}; // Size: 0x258

class AFlowAid : public AActor
{
    bool Active;                                                                      // 0x0220 (size: 0x1)
    float JumpTimeThreshold;                                                          // 0x0224 (size: 0x4)
    float JumpHeightThreshold;                                                        // 0x0228 (size: 0x4)
    float JumpDistanceThreshold;                                                      // 0x022C (size: 0x4)
    bool ProjectOnSpline;                                                             // 0x0230 (size: 0x1)
    float SignDistance;                                                               // 0x0234 (size: 0x4)
    float SignSize;                                                                   // 0x0238 (size: 0x4)

    void OnVehiclePawnRespawned(class AIgnitionVehiclePawn* Sender);
    void LoadJumpData();
    void ClearJumpData();
}; // Size: 0x240

class AIgnitionAIController : public AAIController
{
    bool bUpdateControllerRotation;                                                   // 0x0328 (size: 0x1)
    int32 DifficultyLevel;                                                            // 0x032C (size: 0x4)
    class UIgnitionDebugShowComponent* DebugComponent;                                // 0x0330 (size: 0x8)
    class UIgnitionAINodeCheckComponent* AINodeCheckComponent;                        // 0x0338 (size: 0x8)
    class UIgnitionTargetInfo* TargetInfo;                                            // 0x0340 (size: 0x8)
    class UIgnitionInputInfo* InputInfo;                                              // 0x0348 (size: 0x8)
    class UIgnitionInputInfo* LastInputInfo;                                          // 0x0350 (size: 0x8)
    class UIgnitionSplineChoiceInfo* SplineChoiceInfo;                                // 0x0358 (size: 0x8)
    FName StandardAIPhysicsName;                                                      // 0x0360 (size: 0x8)
    bool ShowDebug;                                                                   // 0x0368 (size: 0x1)
    bool ShowDebugHUD;                                                                // 0x0369 (size: 0x1)
    TEnumAsByte<ECollisionChannel> DebugTerrainCollisionChannel;                      // 0x036A (size: 0x1)
    float DebugTargetPositionUpOffset;                                                // 0x036C (size: 0x4)
    float DebugRaycastDistance;                                                       // 0x0370 (size: 0x4)
    float SplineDrawerStartDistance;                                                  // 0x0374 (size: 0x4)
    float SplineDrawerEndDistance;                                                    // 0x0378 (size: 0x4)
    float SplineDrawerDistanceStep;                                                   // 0x037C (size: 0x4)
    bool bSplineUseAltimetryZ;                                                        // 0x0380 (size: 0x1)
    float SplineFixedZOffset;                                                         // 0x0384 (size: 0x4)
    bool bDrawAltimetryLine;                                                          // 0x0388 (size: 0x1)
    float AltimetryDrawerStartDistance;                                               // 0x038C (size: 0x4)
    float AltimetryDrawerEndDistance;                                                 // 0x0390 (size: 0x4)
    float AltimetryDrawerDistanceStep;                                                // 0x0394 (size: 0x4)
    float AltimetryLineThickness;                                                     // 0x0398 (size: 0x4)
    float AltimetryLineZOffset;                                                       // 0x039C (size: 0x4)
    int32 PhysicsSyncPeriod;                                                          // 0x03A0 (size: 0x4)

    void StopBehaviourTree();
    void RestartBehaviourTree();
    void OnRespawn();
}; // Size: 0x460

class AIgnitionActionScriptTrigger : public AActor
{
    bool bIsTriggeredOnlyByLocalPlayer;                                               // 0x0240 (size: 0x1)
    bool bTriggerCanBeReactivated;                                                    // 0x0241 (size: 0x1)

    void OnTriggerDeactivationAction();
    void OnTriggerActivationAction();
    void OnBeginOverlap(class AActor* OverlappedActor, class AActor* OtherActor);
}; // Size: 0x248

class AIgnitionActionScriptTriggerManager : public AActor
{
    TArray<class AIgnitionActionScriptTrigger*> Triggers;                             // 0x0230 (size: 0x10)

}; // Size: 0x240

class AIgnitionActivableParticlesActor : public AIgnitionParticlesActor
{
}; // Size: 0x230

class AIgnitionActorSynchronizer : public AActor
{
    FString PropertyPath;                                                             // 0x0220 (size: 0x10)
    class AActor* Source;                                                             // 0x0230 (size: 0x8)
    class AActor* Target;                                                             // 0x0238 (size: 0x8)

}; // Size: 0x280

class AIgnitionAltimetryManager : public AActor
{
    TEnumAsByte<ECollisionChannel> TerrainTracingChannel;                             // 0x0220 (size: 0x1)
    float Step;                                                                       // 0x0224 (size: 0x4)
    bool DbgDump;                                                                     // 0x0228 (size: 0x1)
    FString DbgDumpPath;                                                              // 0x0230 (size: 0x10)
    float kDisplacementZ;                                                             // 0x0240 (size: 0x4)

    void InitializeAllSplineAltimetry();
    FSplineFloatArray GetAltimetry(const class UIgnitionSplineInterface* Spline);
    void ComputeAltimetry(const class UIgnitionSplineInterface* Spline);
}; // Size: 0x3B8

class AIgnitionAnimatedActor : public AActor
{

    void RemoveAnimation(class UAnimationAsset* Animation);
    void AddAnimation(class UAnimationAsset* Animation);
}; // Size: 0x230

class AIgnitionAreaTriggerActor : public AActor
{
    FName TriggerId;                                                                  // 0x0220 (size: 0x8)
    float VehicleSpeedThreshold;                                                      // 0x0228 (size: 0x4)
    TArray<FTriggerAreaAction> TriggerActions;                                        // 0x0230 (size: 0x10)
    class AIgnitionVehiclePawn* VehicleToCheck;                                       // 0x0240 (size: 0x8)

    void OnButtonReleased(FName InActionName);
    void OnButtonPressed(FName InActionName);
}; // Size: 0x250

class AIgnitionBaseCar : public AIgnitionBaseVehicle
{
    bool bMergeChassis;                                                               // 0x07B0 (size: 0x1)
    FName MergeChassisTag;                                                            // 0x07B4 (size: 0x8)

}; // Size: 0x7C0

class AIgnitionBaseVehicle : public AIgnitionVehiclePawn
{
    FIgnitionBaseVehicleOnPossessionStateChanged OnPossessionStateChanged;            // 0x0790 (size: 0x10)
    void OnPossessionStateChanged(class AController* NewController);
    class UIgnitionVisibilityComponent* Visibility;                                   // 0x07A0 (size: 0x8)
    class UTuningComponent* TuningComponent;                                          // 0x07A8 (size: 0x8)

    void FinalizeCustomization();
}; // Size: 0x7B0

class AIgnitionBikestandActor : public AIgnitionActor
{
    class UPoseableMeshComponent* PoseableMeshComponent;                              // 0x0220 (size: 0x8)

}; // Size: 0x228

class AIgnitionBlueprintTriggerActivator : public AActor
{
    TArray<class UIgnitionBlueprintTrigger*> Triggers;                                // 0x0238 (size: 0x10)

    void UnregisterTrigger(class UIgnitionBlueprintTrigger* Trigger);
    void RegisterTrigger(class UIgnitionBlueprintTrigger* Trigger);
}; // Size: 0x248

class AIgnitionCameraManager : public AIgnitionBaseCameraManager
{

    void HandleVehicleRespawned(class AIgnitionVehiclePawn* Sender);
}; // Size: 0x2DC0

class AIgnitionCameraSwitch : public AActor
{
    bool UseSimulationTime;                                                           // 0x0220 (size: 0x1)
    float SimulationSpeed;                                                            // 0x0224 (size: 0x4)
    bool TVCameras;                                                                   // 0x0228 (size: 0x1)
    int32 VehicleCameraIndex;                                                         // 0x022C (size: 0x4)

}; // Size: 0x230

class AIgnitionCollidableObjectManager : public AInfo
{
    FName CollidableObjectTag;                                                        // 0x0230 (size: 0x8)
    FIgnitionCollidableObjectManagerOnCollidableObjectActivation OnCollidableObjectActivation; // 0x0238 (size: 0x10)
    void ActivateCollidableObject(const FCollidableObjectData& CollidableObject, int32 CollidableObjectIdx);
    FIgnitionCollidableObjectManagerOnCollidableObjectDeactivation OnCollidableObjectDeactivation; // 0x0248 (size: 0x10)
    void DeactivateCollidableObject(const FCollidableObjectData& CollidableObject, int32 CollidableObjectIdx);

}; // Size: 0x2F0

class AIgnitionCompetition : public AInfo
{
    FName Name;                                                                       // 0x0220 (size: 0x8)
    ECompetitionState State;                                                          // 0x0228 (size: 0x1)
    TSubclassOf<class UIgnitionCompetitionResultComponent> ResultManagerClass;        // 0x0230 (size: 0x8)
    class UIgnitionCompetitionResultComponent* ResultManager;                         // 0x0238 (size: 0x8)
    TArray<class AIgnitionCompetitor*> Competitors;                                   // 0x0240 (size: 0x10)
    class AIgnitionCompetition* ParentCompetition;                                    // 0x0250 (size: 0x8)

    void StartLevel(bool IsAbsoluteTravel, FString AdditionalOptions, const FName FsmEntryPoint);
    void Start(bool IsAbsoluteTravel, FString AdditionalOptions, const FName FsmEntryPoint);
    class AIgnitionCompetitor* SpawnCompetitor(TSubclassOf<class AIgnitionCompetitor> CompetitorClass);
    bool Simulate();
    void Restart();
    void PrintCompetition();
    void Init();
    class AIgnitionGameplayCompetition* GetGameplayCompetition();
    class AIgnitionCompetition* GetCurrentCompetitionOfClass(TSubclassOf<class AIgnitionCompetition> Class);
    class AIgnitionCompetition* GetCompetition(const FName& SearchName);
    void End();
    bool CompetitionHasValidReferences(class AIgnitionCompetition* Competition);
    void Clear();
    void BeforeStartLevel();
}; // Size: 0x258

class AIgnitionCompetitionGameMode : public AIgnitionGameMode
{
    TSubclassOf<class UUserWidget> HUD;                                               // 0x0388 (size: 0x8)
    FName SpawnMarkerGroupTag;                                                        // 0x0390 (size: 0x8)
    FName LimboPlayerStartTag;                                                        // 0x0398 (size: 0x8)
    FIgnitionCompetitionGameModeOnEndCheckpoint OnEndCheckpoint;                      // 0x03A0 (size: 0x10)
    void EndCheckpointDelegate(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints, class AActor* PassedMarker);
    FIgnitionCompetitionGameModeOnEndLap OnEndLap;                                    // 0x03B0 (size: 0x10)
    void EndLapDelegate(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    FIgnitionCompetitionGameModeOnPostEndLap OnPostEndLap;                            // 0x03C0 (size: 0x10)
    void EndLapDelegate(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    FIgnitionCompetitionGameModeOnBacktrackLap OnBacktrackLap;                        // 0x03D0 (size: 0x10)
    void BacktrackLapDelegate(class AIgnitionVehiclePawn* Vehicle, int32 Lap, int32 CompletedLaps);
    FIgnitionCompetitionGameModeOnAddPenalty OnAddPenalty;                            // 0x03E0 (size: 0x10)
    void AddPenaltyDelegate(class AIgnitionVehiclePawn* Vehicle, float Time);
    FIgnitionCompetitionGameModeOnRaceStart OnRaceStart;                              // 0x03F0 (size: 0x10)
    void RaceStartDelegate(class AIgnitionGameplayCompetition* Competition);
    FIgnitionCompetitionGameModeOnRaceRestart OnRaceRestart;                          // 0x0400 (size: 0x10)
    void RaceRestartDelegate();
    FIgnitionCompetitionGameModeOnRaceEnd OnRaceEnd;                                  // 0x0410 (size: 0x10)
    void RaceEndDelegate();
    FIgnitionCompetitionGameModeOnResetInitialState OnResetInitialState;              // 0x0420 (size: 0x10)
    void ResetInitialStateDelegate();
    TSubclassOf<class URaceConfigurator> RaceConfiguratorClass;                       // 0x0430 (size: 0x8)
    TArray<class AActor*> LimboPlayerSpawns;                                          // 0x0438 (size: 0x10)
    bool bShouldPossessPawnUponSpawn;                                                 // 0x0449 (size: 0x1)
    bool bSpawnDisconnectedCompetitors;                                               // 0x044A (size: 0x1)
    class UIgnitionGameModeSplineMarkerManager* MarkerManager;                        // 0x0450 (size: 0x8)
    class URaceConfigurator* RaceConfiguratorInstance;                                // 0x04B8 (size: 0x8)
    class UTableManager* TableManager;                                                // 0x04C0 (size: 0x8)

    void UnpossessCompetitors();
    void UninitRace();
    void TeleportVehicle(class AIgnitionVehiclePawn* Vehicle, FTransform Location);
    void StartRace();
    void SpawnVehiclesOnMarkers(TArray<FTransform>& Markers);
    void SpawnCompetitorsSplineTrackers();
    void SpawnCompetitorsPawns();
    void SpawnCompetitors();
    void SetupRace();
    void SetSplineTrackersEnabled(bool bEnabled);
    void RestartRace();
    void ResetInitialState();
    void PossessCompetitors();
    void PlaceCompetitors();
    void LaunchVehicleInRunningStart(class AIgnitionVehiclePawn* VehiclePawn);
    void InitRace();
    class AIgnitionMarkerGroup* GetStartMarkerGroup();
    TArray<class AIgnitionCompetitor*> GetOrderedCompetitors();
    class AIgnitionMarkerGroup* GetMarkerGroup(FName MarkerGroupTag);
    class AIgnitionCompetitionGameMode* GetIgnitionCompetitionGameMode(const class UObject* WorldContextObject);
    TSubclassOf<class AController> GetDefaultAIControllerClass(class AIgnitionVehiclePawn* Vehicle);
    class AIgnitionGameplayCompetition* GetCurrentCompetition();
    void EndRace();
    void EndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    void EndCheckpoint(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints, class AActor* Marker);
    void CheatForceEndRace();
    bool CanRespawn();
    void BacktrackLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, int32 CompletedLaps);
    void AddPenalty(class AIgnitionVehiclePawn* Vehicle, float Time);
}; // Size: 0x4D0

class AIgnitionCompetitionGameState : public AIgnitionGameState
{
    ERaceElementPhase RaceElementPhase;                                               // 0x02D0 (size: 0x1)
    TSubclassOf<class UUserWidget> HUD;                                               // 0x02D8 (size: 0x8)
    class UIgnitionGameStateRaceEventsComponent* EventComponent;                      // 0x02E0 (size: 0x8)
    FWeatherInfo WeatherInfo;                                                         // 0x02E8 (size: 0x30)
    float RaceProgress;                                                               // 0x0318 (size: 0x4)
    class UIgnitionGameStateSplineMarkerManager* MarkerManager;                       // 0x0320 (size: 0x8)
    class UPhantomTelemetryComponent* PhantomTelemetryComponent;                      // 0x0328 (size: 0x8)
    int64 ForceStartRaceTime;                                                         // 0x0330 (size: 0x8)
    ERaceElementPhase LastManagedPhase;                                               // 0x0338 (size: 0x1)
    float RaceStartTime;                                                              // 0x033C (size: 0x4)
    float RaceEndTime;                                                                // 0x0340 (size: 0x4)

    void SetCurrentRaceTime(float CurrentRaceTime);
    void Reset();
    void OnRaceStart();
    void OnRaceEnd();
    bool IsRaceStarted();
    bool IsRaceInProgress();
    bool IsRaceCompleted();
    float GetRaceStartTime();
    float GetRaceEndTime();
    ERaceElementPhase GetRaceElementPhase();
    ERaceElementPhase GetLastManagedPhase();
    class AIgnitionCompetitionGameState* GetIgnitionCompetitionGameState(const class UObject* WorldContextObject);
    float GetCurrentRaceTime();
    void ForwardRaceTime(float DeltaTime);
}; // Size: 0x348

class AIgnitionCompetitor : public AInfo
{
    class AIgnitionVehiclePawn* VehiclePawn;                                          // 0x0220 (size: 0x8)
    class AIgnitionPilotPawn* PilotPawn;                                              // 0x0228 (size: 0x8)
    FName CompetitorId;                                                               // 0x0230 (size: 0x8)
    class AIgnitionPlayerState* PlayerState;                                          // 0x0238 (size: 0x8)
    class UIgnitionCompetitorDataComponent* CompetitorData;                           // 0x0240 (size: 0x8)
    class UIgnitionCustomizationDataComponent* VehicleCustomizationData;              // 0x0248 (size: 0x8)
    class UIgnitionCustomizationDataComponent* PilotCustomizationData;                // 0x0250 (size: 0x8)
    FCompetitorInfo CompetitorInfo;                                                   // 0x0258 (size: 0x40)
    bool bIsDisconnected;                                                             // 0x0298 (size: 0x1)

    void SetupAsPlayer(const FCompetitorInfo& InCompetitorInfo, bool bUseOnlineProfileName);
    void SetupAsAI(FGuid InGuid);
    bool IsRankedCompetitor();
    bool IsGhostCompetitor();
    bool IsAICompetitor();
    TSubclassOf<class AIgnitionVehiclePawn> GetVehicleClass();
    class AIgnitionPlayerState* GetPlayerState();
    class APlayerController* GetPlayerControllerOfCompetitor(const class UObject* WorldContextObject, class AIgnitionCompetitor* Competitor);
    class APlayerController* GetPlayerControllerByCompetitorId(const class UObject* WorldContextObject, FName CompetitorIDToFind);
    TSubclassOf<class AIgnitionPilotPawn> GetPilotClass();
    FName GetOnlinePlayerCompetitorId(const class UObject* WorldContext, const FBPUniqueNetId& UniqueId);
    class AIgnitionCompetitor* GetCurrentCompetitionCompetitorByController(const class UObject* WorldContextObject, class AController* Controller);
    FString GetCompetitorShortName();
    FString GetCompetitorName();
    class AController* GetCompetitorControllerByCompetitorId(class AIgnitionCompetition* Competition, const FName& CompetitorId);
    class AController* GetCompetitorController();
    TSubclassOf<class AIgnitionAIController> GetAIControllerClass();
    class AIgnitionAIController* GetAIController();
    class AIgnitionPlayerState* FindRelatedPlayerState();
    class AIgnitionCompetitor* Clone();
}; // Size: 0x2A0

class AIgnitionCompositeCompetition : public AIgnitionCompetition
{
    TArray<class AIgnitionCompetition*> Competitions;                                 // 0x0258 (size: 0x10)
    int32 CurrentCompetitionIndex;                                                    // 0x0268 (size: 0x4)

    class AIgnitionCompetition* SetCurrentCompetition(const FName& CompetitionName);
    int32 RemainingCompetitionsCount();
    class AIgnitionGameplayCompetition* GetPreviousGameplayCompetition();
    class AIgnitionCompetition* GetPreviousCompetition();
    class AIgnitionGameplayCompetition* GetNextGameplayCompetition();
    class AIgnitionCompetition* GetNextCompetition();
    class AIgnitionGameplayCompetition* GetCurrentGameplayCompetition();
    class AIgnitionCompetition* GetCurrentCompetition();
}; // Size: 0x270

class AIgnitionConsoleCommandManager : public AActor
{
    TArray<FIgnitionNumericConsoleVariable> NumericVariables;                         // 0x0220 (size: 0x10)
    TArray<FIgnitionTextureGroupStreamingDisabler> TextureGroupStreamingDisablers;    // 0x0230 (size: 0x10)

}; // Size: 0x240

class AIgnitionCrowdManagerActor : public AActor
{
    bool bUseRainVersions;                                                            // 0x0220 (size: 0x1)
    TArray<FCrowdVersion> CrowdVersions;                                              // 0x0228 (size: 0x10)
    TArray<FString> StaticMeshPaths;                                                  // 0x0238 (size: 0x10)
    TArray<FString> DisabledAnimationStates;                                          // 0x0248 (size: 0x10)

    void Apply();
}; // Size: 0x258

class AIgnitionCurveNameMarker : public AIgnitionSplineMarker
{
    FName CurveName;                                                                  // 0x0228 (size: 0x8)
    bool bIsStartingCurveMarker;                                                      // 0x0230 (size: 0x1)

}; // Size: 0x238

class AIgnitionDestructible : public AActor
{
    class UStaticMeshComponent* ResidualMeshComponent;                                // 0x0258 (size: 0x8)
    class UStaticMeshComponent* CompleteMeshComponent;                                // 0x0260 (size: 0x8)
    class UIgnitionDestructibleComponent* OriginalDestructibleMeshComponent;          // 0x0268 (size: 0x8)
    class UIgnitionDestructibleComponent* VisibleDestructibleMeshComponent;           // 0x0270 (size: 0x8)
    class UIgnitionAudioEvent* SoundOnFracture;                                       // 0x0278 (size: 0x8)
    bool bIsVehicleNearby;                                                            // 0x0280 (size: 0x1)
    float KeepAliveDistance;                                                          // 0x0284 (size: 0x4)
    int32 TimesTickedActive;                                                          // 0x0288 (size: 0x4)
    int32 TimesTickedBreaking;                                                        // 0x028C (size: 0x4)
    float DamageForForcedBreak;                                                       // 0x0290 (size: 0x4)
    float ImpulseForForcedDestruction;                                                // 0x0294 (size: 0x4)
    float TimeToLiveAfterBreak;                                                       // 0x0298 (size: 0x4)
    float TriggerRadius;                                                              // 0x029C (size: 0x4)
    float TimeToWaitBeforeForcedBreak;                                                // 0x02A0 (size: 0x4)

    void UnbindFractureEvent(class UDestructibleComponent* CurrentDestructible);
    void Restore();
    void OnMeshFracturedEvent(const FVector& HitPoint, const FVector& HitDirection);
    void OnMeshComponentFracture();
    void OnHittedDestructiblesComponent();
    void BindFractureEvent(class UDestructibleComponent* CurrentDestructible);
    void Activate(int32 NumberOfFrames);
}; // Size: 0x2B0

class AIgnitionDestructiblesManager : public AActor
{
    int32 DestructibleActivationFrames;                                               // 0x0230 (size: 0x4)
    int32 MaxChunkCount;                                                              // 0x0234 (size: 0x4)
    float ChunkExponent;                                                              // 0x0238 (size: 0x4)
    float ActivationDistanceInCm;                                                     // 0x023C (size: 0x4)
    float RewindActivationDistanceInCm;                                               // 0x0240 (size: 0x4)
    TArray<class AIgnitionDestructible*> Destructibles;                               // 0x0248 (size: 0x10)
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x0258 (size: 0x10)

    void ResetAllDestructibles();
    void InitializeManager();
}; // Size: 0x270

class AIgnitionFallCameraActor : public AActor
{
    class AIgnitionCameraManager* CameraManagerRef;                                   // 0x0228 (size: 0x8)
    class AIgnitionVehiclePawn* CurrentVehicleTarget;                                 // 0x0230 (size: 0x8)
    class AActor* CurrentRiderTarget;                                                 // 0x0240 (size: 0x8)
    class UBikeInputHandler* TargetBikeInputHandler;                                  // 0x0248 (size: 0x8)
    class USceneComponent* SceneComponent;                                            // 0x0258 (size: 0x8)
    class UIgnitionCameraComponent* FallCameraComponent;                              // 0x0260 (size: 0x8)
    bool UseUpVectorForCameraOffset;                                                  // 0x0268 (size: 0x1)
    bool CheckFallStatusOnActivate;                                                   // 0x0269 (size: 0x1)
    FVector InitialCameraOffset;                                                      // 0x026C (size: 0xC)
    FVector FinalCameraOffset;                                                        // 0x0278 (size: 0xC)
    FVector StartingTransformRayCastStartOffset;                                      // 0x0284 (size: 0xC)
    FVector StartingTransformRayCastEndOffset;                                        // 0x0290 (size: 0xC)
    float MinFov;                                                                     // 0x029C (size: 0x4)
    float MaxFov;                                                                     // 0x02A0 (size: 0x4)
    float AnimationDuration;                                                          // 0x02A4 (size: 0x4)
    float TargetSizeOnScreen;                                                         // 0x02A8 (size: 0x4)
    float GroundRayCastStartCheckDistance;                                            // 0x02AC (size: 0x4)
    float GroundRayCastEndCheckDistance;                                              // 0x02B0 (size: 0x4)
    float GroundMinimumDistance;                                                      // 0x02B4 (size: 0x4)
    TEnumAsByte<ECollisionChannel> StartingPositionCollisionChannel;                  // 0x02B8 (size: 0x1)
    FLinearFirstOrderConfig FOVFilterConfig;                                          // 0x02BC (size: 0x10)
    FLinearFirstOrderConfig InterestFilterConfig;                                     // 0x02CC (size: 0x10)
    FLinearFirstOrderConfig CameraPositionFilterConfig;                               // 0x02DC (size: 0x10)
    class AIgnitionCompetitionGameState* CurrentGameState;                            // 0x0328 (size: 0x8)

    void OnBikeFallenEvent(class UBikeInputHandler* InInputHandler);
    void DeactivateFallCamera();
    void BindFallCameraToVehicle(class AActor* InTargetVehicle);
    void ActivateFallCamera();
}; // Size: 0x3E0

class AIgnitionFinishLineMarker : public AIgnitionSplineMarker
{
}; // Size: 0x228

class AIgnitionFreeCameraActor : public APawn
{
    class USphereComponent* SphereCollisionComponent;                                 // 0x0280 (size: 0x8)
    class UIgnitionCameraComponent* IgnitionCameraComponent;                          // 0x0288 (size: 0x8)
    TArray<FBorderCameraSpline> CameraBorderSplines;                                  // 0x0290 (size: 0x10)
    bool OverrideInitialPostProcess;                                                  // 0x02A0 (size: 0x1)
    FName BlockingSplineTag;                                                          // 0x02A4 (size: 0x8)
    FAxisHelper LateralMovementAxis;                                                  // 0x02AC (size: 0x10)
    FAxisHelper LongitudinalMovementAxis;                                             // 0x02BC (size: 0x10)
    FAxisHelper UpMovementAxis;                                                       // 0x02CC (size: 0x10)
    FAxisHelper DownMovementAxis;                                                     // 0x02DC (size: 0x10)
    FAxisHelper YawRotationAxis;                                                      // 0x02EC (size: 0x10)
    FAxisHelper PitchRotationAxis;                                                    // 0x02FC (size: 0x10)
    FAxisHelper RollClockWiseRotationAxis;                                            // 0x030C (size: 0x10)
    FAxisHelper RollCounterClockWiseRotationAxis;                                     // 0x031C (size: 0x10)
    FAxisHelper ZoomInAxis;                                                           // 0x032C (size: 0x10)
    FAxisHelper ZoomOutAxis;                                                          // 0x033C (size: 0x10)
    FRotator RiderRotationOffset;                                                     // 0x034C (size: 0xC)
    float MinFov;                                                                     // 0x0358 (size: 0x4)
    float MaxFov;                                                                     // 0x035C (size: 0x4)
    float MinMovementSpeed;                                                           // 0x0360 (size: 0x4)
    float MaxMovementSpeed;                                                           // 0x0364 (size: 0x4)
    float MinRotationSpeed;                                                           // 0x0368 (size: 0x4)
    float MaxRotationSpeed;                                                           // 0x036C (size: 0x4)
    float MinDistanceFromTarget;                                                      // 0x0370 (size: 0x4)
    float MaxDistanceFromTarget;                                                      // 0x0374 (size: 0x4)
    float MaxHeightFromTarget;                                                        // 0x0378 (size: 0x4)
    float MinHeightFromTarget;                                                        // 0x037C (size: 0x4)
    bool EnableDistanceCheck;                                                         // 0x0380 (size: 0x1)
    bool EnableRelativeCameraRotation;                                                // 0x0381 (size: 0x1)
    bool AutoPossessIfViewTarget;                                                     // 0x0382 (size: 0x1)
    bool EnableCameraInput;                                                           // 0x0383 (size: 0x1)
    bool bResolveCollisionsHeuristically;                                             // 0x0384 (size: 0x1)
    bool bUseSplineBordersCheck;                                                      // 0x0385 (size: 0x1)
    EFreeCameraTargetType TargetType;                                                 // 0x0386 (size: 0x1)
    EFreeCameraLocationType LocationType;                                             // 0x0387 (size: 0x1)
    EFreeCameraRotationType RotationType;                                             // 0x0388 (size: 0x1)
    FName RiderSocketName;                                                            // 0x038C (size: 0x8)
    FName LocationActorTag;                                                           // 0x0394 (size: 0x8)
    FVector DesiredLocation;                                                          // 0x039C (size: 0xC)
    FRotator DesiredRotation;                                                         // 0x03A8 (size: 0xC)
    bool ForcePlayerAsTarget;                                                         // 0x03B4 (size: 0x1)
    FCameraSpawningCollisionChannel WorldStaticChannel;                               // 0x03B8 (size: 0x10)
    bool EnableExtraCollisionsCheck;                                                  // 0x03C8 (size: 0x1)
    TArray<FCameraSpawningCollisionChannel> ExtraCollisionChannels;                   // 0x03D0 (size: 0x10)
    bool EnableObstrcuctionsCheck;                                                    // 0x03E0 (size: 0x1)
    FName IgnoreCollisionTag;                                                         // 0x03E4 (size: 0x8)
    float SpawningCollisionChecksOffset;                                              // 0x03EC (size: 0x4)
    TSubclassOf<class AActor> ActorClassToIgnore;                                     // 0x03F0 (size: 0x8)
    bool bCheckCollisionsByChannel;                                                   // 0x03F8 (size: 0x1)
    TEnumAsByte<ECollisionChannel> CollisionsCheckChannel;                            // 0x03F9 (size: 0x1)
    float CollisionByChannelSphereRadius;                                             // 0x03FC (size: 0x4)
    FName InitialLocationActorTag;                                                    // 0x0400 (size: 0x8)
    FRotator InitialRotationOverride;                                                 // 0x0408 (size: 0xC)
    FVector InitialOffsetOverride;                                                    // 0x0414 (size: 0xC)
    EFreeCameraInitialLocationType InitialLocationSetupType;                          // 0x0420 (size: 0x1)
    EFreeCameraInitialRotationType InitialRotationSetupType;                          // 0x0421 (size: 0x1)
    EFreeCameraInitialOffsetType InitialOffsetSetupType;                              // 0x0422 (size: 0x1)
    class APawn* OriginalControllerPawn;                                              // 0x0428 (size: 0x8)
    class APlayerController* OriginalPlayerController;                                // 0x0430 (size: 0x8)
    class AActor* TargetActor;                                                        // 0x0438 (size: 0x8)
    TArray<class AActor*> ActorsToIgnore;                                             // 0x0470 (size: 0x10)

}; // Size: 0x480

class AIgnitionGameCameraServiceGameplay : public AIgnitionGameCameraService
{
    class AIgnitionCameraManager* CameraManager;                                      // 0x0230 (size: 0x8)

    void OnViewTargetChangedForward(class AActor* NewViewTarget);
}; // Size: 0x238

class AIgnitionGameMode : public AGameMode
{
    TArray<class TSubclassOf<AActor>> SpawnActors;                                    // 0x0308 (size: 0x10)
    TArray<TSoftClassPtr<AActor>> SpawnDebugActors;                                   // 0x0318 (size: 0x10)
    TArray<FString> GameplayCameraList;                                               // 0x0328 (size: 0x10)
    TArray<FString> ReplayCameraList;                                                 // 0x0338 (size: 0x10)
    bool KeepAIPlayerStates;                                                          // 0x0348 (size: 0x1)
    bool KeepAIPlayerControllers;                                                     // 0x0349 (size: 0x1)
    bool IsReplayOrRewind;                                                            // 0x034A (size: 0x1)
    class UObject* ReplayManagerObject;                                               // 0x0350 (size: 0x8)
    class UObject* InstancedSkeletalMeshAnimatorObject;                               // 0x0358 (size: 0x8)
    TArray<FString> AdditionalPersistentLevels;                                       // 0x0360 (size: 0x10)
    bool bUseClientLevelStreaming;                                                    // 0x0370 (size: 0x1)
    bool CanPlayersTalk;                                                              // 0x0373 (size: 0x1)
    bool HostAloneNotificationEnabled;                                                // 0x0374 (size: 0x1)
    FName HostAloneLabel;                                                             // 0x0378 (size: 0x8)
    int32 HostAloneLabelPriority;                                                     // 0x0380 (size: 0x4)

    void StartCollectingNetworkStats(class AIgnitionGameplayCompetition* Competition);
    void SetHostAloneNotificationEnabled(bool InHostAloneNotificationEnabled);
    void SetCanPlayersTalk(bool CanPlayersTalk);
    void OnTravelFullyFinished();
    void OnServerTravel(FString URL, bool bAbsolute);
    void OnPostLoadMap(class UWorld* LoadedWorld);
    void OnPlayerSeamlessTraveled(class AIgnitionPlayerController* PlayerController);
    void OnPlayerLeft(class APlayerController* PlayerController);
    void OnHostAlone();
    bool IsHostAloneNotificationEnabled();
    void GetSeamlessAdditionalActorList(TArray<class AActor*>& ActorList);
    FString GetOptionsToPassInNewLevel(bool bAbsolute);
    class AIgnitionPlayerState* GetInactivePlayerState(class AIgnitionPlayerController* PlayerController);
    class AIgnitionGameState* GetIgnitionGameState();
    class AIgnitionGameMode* GetIgnitionGameMode(const class UObject* WorldContextObject);
    class AIgnitionCompetition* GetCompetitionToReplicate();
    void EndCollectingNetworkStats();
}; // Size: 0x388

class AIgnitionGameState : public AGameState
{
    TWeakObjectPtr<class AIgnitionGameplayCompetition> Competition;                   // 0x0290 (size: 0x8)
    class AIgnitionCompetition* ReplicatedCompetition;                                // 0x0298 (size: 0x8)
    TArray<FString> AdditionalPersistentLevels;                                       // 0x02A0 (size: 0x10)
    FIgnitionGameStateNetworkErrorDispatcher NetworkErrorDispatcher;                  // 0x02B0 (size: 0x10)
    void NetworkErrorDispatcher(TEnumAsByte<ENetworkFailure::Type> FailureType, bool bIsServer);
    class UPhysicsElementCollection* PhysicsElementCollection;                        // 0x02C0 (size: 0x8)
    bool bHostHasFinishedLoading;                                                     // 0x02C8 (size: 0x1)

    void OnCompetitionChanged();
    void HandleNetworkError(TEnumAsByte<ENetworkFailure::Type> FailureType, bool bIsServer);
    class AIgnitionGameState* GetIgnitionGameState(const class UObject* WorldContextObject);
    void GetCurrentCompetitionByClass(const class UObject* WorldContextObject, TSubclassOf<class AIgnitionCompetition> CompetitionClass, class AIgnitionCompetition*& OutCompetition);
    void FindCurrentCompetitionOfClass(const class UObject* WorldContextObject, TSubclassOf<class AIgnitionCompetition> CompetitionClass, class AIgnitionCompetition*& OutCompetition, EValidityPins& Branches);
    void CreatePhysicsElementsFromPreset(FName InPresetName);
}; // Size: 0x2D0

class AIgnitionGameTimeServiceGameplay : public AIgnitionGameTimeService
{
}; // Size: 0x230

class AIgnitionGameplayCompetition : public AIgnitionCompetition
{
    FString Level;                                                                    // 0x0258 (size: 0x10)
    TSoftClassPtr<AIgnitionCompetitionGameMode> GameMode;                             // 0x0268 (size: 0x28)
    FWeatherInfo WeatherInfo;                                                         // 0x0290 (size: 0x30)
    FName WeatherConfigurationKey;                                                    // 0x02C0 (size: 0x8)
    FName StartMarkerGroupTag;                                                        // 0x02C8 (size: 0x8)
    TArray<FName> AdditionalSpawnPointTags;                                           // 0x02D0 (size: 0x10)
    TArray<FString> AdditionalLayers;                                                 // 0x02E0 (size: 0x10)
    bool bWasOpenLevelCalled;                                                         // 0x02F0 (size: 0x1)
    bool bIsSimulated;                                                                // 0x02F1 (size: 0x1)

    void OpenLevel(bool IsAbsoluteTravel, FString AdditionalOptions, const FName FsmEntryPoint);
    class AIgnitionMarkerGroup* GetStartMarkerGroup();
}; // Size: 0x2F8

class AIgnitionHUD : public AHUD
{
}; // Size: 0x310

class AIgnitionIdealTrajectory : public AActor
{
    bool Active;                                                                      // 0x0220 (size: 0x1)
    bool OnlyCorner;                                                                  // 0x0221 (size: 0x1)
    int32 SignCount;                                                                  // 0x0224 (size: 0x4)
    float SignDistance;                                                               // 0x0228 (size: 0x4)
    float MinDistanceBetweenSigns;                                                    // 0x022C (size: 0x4)
    bool ShowOnlyAfterStartingLap;                                                    // 0x0230 (size: 0x1)
    FVector SignBaseLocation;                                                         // 0x0234 (size: 0xC)
    FRotator SignBaseRotation;                                                        // 0x0240 (size: 0xC)
    FVector SignBaseScale;                                                            // 0x024C (size: 0xC)
    int32 StartingOffset;                                                             // 0x0258 (size: 0x4)
    bool bUseColorBlindColors;                                                        // 0x025C (size: 0x1)
    float StartingTraceHeight;                                                        // 0x0260 (size: 0x4)
    float EndingTraceHeight;                                                          // 0x0264 (size: 0x4)
    bool HideOverlappingSigns;                                                        // 0x0268 (size: 0x1)
    bool AlignToGround;                                                               // 0x0269 (size: 0x1)
    float BankAngleCorrection;                                                        // 0x026C (size: 0x4)
    FVector MaxScale;                                                                 // 0x0270 (size: 0xC)
    int32 StartingScaleIndex;                                                         // 0x027C (size: 0x4)
    float ReferenceSpeedMultiplier;                                                   // 0x0280 (size: 0x4)
    float ReferenceSpeedMultiplierWhenBraking;                                        // 0x0284 (size: 0x4)
    float DeltaDistanceForBrakingCheck;                                               // 0x0288 (size: 0x4)
    float AccelerationThresholdForBrakingMultiplier;                                  // 0x028C (size: 0x4)
    float JerkValueForInterpolation;                                                  // 0x0290 (size: 0x4)
    float ReferenceSpeedOffset;                                                       // 0x0294 (size: 0x4)
    float SlowSpeedThreshold;                                                         // 0x0298 (size: 0x4)
    float NeutralSpeedThreshold;                                                      // 0x029C (size: 0x4)
    float MaxSpeedThreshold;                                                          // 0x02A0 (size: 0x4)
    FLinearColor ColorA;                                                              // 0x02A4 (size: 0x10)
    FLinearColor ColorB;                                                              // 0x02B4 (size: 0x10)
    FLinearColor ColorC;                                                              // 0x02C4 (size: 0x10)
    FLinearColor ColorD;                                                              // 0x02D4 (size: 0x10)
    FLinearColor ColorBlindA;                                                         // 0x02E4 (size: 0x10)
    FLinearColor ColorBlindB;                                                         // 0x02F4 (size: 0x10)
    FLinearColor ColorBlindC;                                                         // 0x0304 (size: 0x10)
    FLinearColor ColorBlindD;                                                         // 0x0314 (size: 0x10)
    FRotator MinSpeedRotation;                                                        // 0x0324 (size: 0xC)
    FRotator MaxSpeedRotation;                                                        // 0x0330 (size: 0xC)
    int32 InitialFadingSigns;                                                         // 0x033C (size: 0x4)
    int32 FinalFadingSigns;                                                           // 0x0340 (size: 0x4)
    float VisibilityTick;                                                             // 0x0344 (size: 0x4)
    float StartingThreshold;                                                          // 0x0348 (size: 0x4)
    float EndingThreshold;                                                            // 0x034C (size: 0x4)
    int32 ChicaneDistance;                                                            // 0x0350 (size: 0x4)
    float CurveRadius;                                                                // 0x0354 (size: 0x4)
    int32 ForkBacktrackVisibility;                                                    // 0x0358 (size: 0x4)
    int32 ForkDistanceVisibility;                                                     // 0x035C (size: 0x4)
    class UStaticMesh* StaticMesh;                                                    // 0x0360 (size: 0x8)
    class UMaterialInstance* MaterialInstance;                                        // 0x0368 (size: 0x8)
    TArray<TEnumAsByte<EObjectTypeQuery>> TypeToCheck;                                // 0x0370 (size: 0x10)
    bool Debug;                                                                       // 0x0380 (size: 0x1)
    class UIgnitionSplineComponent* MainSpline;                                       // 0x0388 (size: 0x8)
    TArray<class UStaticMeshComponent*> MainSigns;                                    // 0x0390 (size: 0x10)
    float MainSplineVisibility;                                                       // 0x03A0 (size: 0x4)
    int32 MainSplineTrajSector;                                                       // 0x03A4 (size: 0x4)
    class UIgnitionSplineComponent* ForkSpline;                                       // 0x03A8 (size: 0x8)
    TArray<class UStaticMeshComponent*> ForkSigns;                                    // 0x03B0 (size: 0x10)
    float ForkSplineVisibility;                                                       // 0x03C0 (size: 0x4)
    int32 ForkSplineTrajSector;                                                       // 0x03C4 (size: 0x4)
    float DistanceInFork;                                                             // 0x03C8 (size: 0x4)
    bool ForkInFront;                                                                 // 0x03CC (size: 0x1)
    TArray<class UStaticMeshComponent*> RemovingSigns;                                // 0x03D0 (size: 0x10)
    float RemovingSignsVisibility;                                                    // 0x03E0 (size: 0x4)
    FVector TickPosition;                                                             // 0x03E4 (size: 0xC)
    float TickForwardSpeed;                                                           // 0x03F0 (size: 0x4)
    TArray<FIgnitionSplineCornerSectors> CornerSectors;                               // 0x03F8 (size: 0x10)
    float OriginalSignDistance;                                                       // 0x0408 (size: 0x4)
    int32 Sectors;                                                                    // 0x040C (size: 0x4)
    class AIgnitionVehiclePawn* VehiclePawn;                                          // 0x0410 (size: 0x8)
    class USplineTracker* SplineTracker;                                              // 0x0418 (size: 0x8)
    TArray<class UStaticMeshComponent*> RecycleBin;                                   // 0x0420 (size: 0x10)
    int32 TranslucentSortPriority;                                                    // 0x0430 (size: 0x4)
    TSubclassOf<class AIgnitionAIController> ReferenceAIController;                   // 0x0438 (size: 0x8)

    void ToggleVisibility(class UObject* WorldContextObject, bool Hide);
    void Reset();
    void Configure(class UObject* WorldContextObject, bool Active, bool OnlyCorner, int32 Laps);
    void AssignPawn(class UObject* WorldContextObject, const class AIgnitionVehiclePawn* VehiclePawn);
}; // Size: 0x548

class AIgnitionMarkerGroup : public AActor
{
    class AIgnitionTrackSpline* StartingSpline;                                       // 0x0220 (size: 0x8)
    class AIgnitionTrackSpline* Spline;                                               // 0x0228 (size: 0x8)
    class AIgnitionTrackSpline* AIStartingSpline;                                     // 0x0230 (size: 0x8)
    class AIgnitionTrackSpline* AISpline;                                             // 0x0238 (size: 0x8)
    TArray<FName> CustomSplinesTag;                                                   // 0x0240 (size: 0x10)
    TMap<class FName, class AIgnitionTrackSpline*> CustomTrackSplines;                // 0x0250 (size: 0x50)
    bool bAttachSplinesOnConstruct;                                                   // 0x02A0 (size: 0x1)
    FName StartingSplineTag;                                                          // 0x02A4 (size: 0x8)
    FName SplineTag;                                                                  // 0x02AC (size: 0x8)
    FName AIStartingSplineTag;                                                        // 0x02B4 (size: 0x8)
    FName AISplineTag;                                                                // 0x02BC (size: 0x8)

    TArray<FTransform> GetMarkerTransforms(FString Prefix);
    bool GetMarkersWithTags(const TArray<FName>& MarkerTags, TArray<class AActor*>& OutMarkers);
    TArray<class USceneComponent*> GetMarkers(FString Prefix);
    TArray<FVector> GetMarkerLocations(FString Prefix);
}; // Size: 0x2C8

class AIgnitionMenuSceneManager : public AInfo
{
    FName Widget1Tag;                                                                 // 0x0220 (size: 0x8)
    FName Widget2Tag;                                                                 // 0x0228 (size: 0x8)
    FName Widget3Tag;                                                                 // 0x0230 (size: 0x8)
    TMap<class FName, class FSceneConfiguration> SceneConfigurations;                 // 0x0238 (size: 0x50)
    float CameraBlendTime;                                                            // 0x0288 (size: 0x4)
    FName CurrentConfiguration;                                                       // 0x028C (size: 0x8)
    TMap<class FName, class FSceneElements> SceneElements;                            // 0x0298 (size: 0x50)

    bool SetCurrentConfiguration(FName ConfigurationName, bool ForceLoadSceneElements);
    void OnSceneChanged(FName OldConfigurationName, FName NewConfigurationName);
    FSceneConfiguration GetSceneConfiguration(FName ConfigurationName);
    FSceneConfiguration GetCurrentSceneConfiguration();
    class ACameraActor* GetCurrentCamera();
    void EnableWidgetComponents(bool bEnable);
}; // Size: 0x2E8

class AIgnitionNavigationGameMode : public AIgnitionGameMode
{
    float StepX;                                                                      // 0x0388 (size: 0x4)
    float StepY;                                                                      // 0x038C (size: 0x4)
    int32 RotationSteps;                                                              // 0x0390 (size: 0x4)
    float Elevation;                                                                  // 0x0394 (size: 0x4)
    bool ShaderComplexity;                                                            // 0x0398 (size: 0x1)
    bool QuadOverdraw;                                                                // 0x0399 (size: 0x1)
    bool SaveScreenshots;                                                             // 0x039A (size: 0x1)
    float ThresholdPercentageForScreenshots;                                          // 0x039C (size: 0x4)
    FVector Position;                                                                 // 0x03A0 (size: 0xC)
    FRotator Rotator;                                                                 // 0x03AC (size: 0xC)
    bool EndNavigation;                                                               // 0x03B8 (size: 0x1)

    void Move();
    void EndLog();
    void Capture();
}; // Size: 0x578

class AIgnitionNoRespawnTargetPoint : public ATargetPoint
{
    FName Section;                                                                    // 0x0220 (size: 0x8)
    ENoRespawnType Type;                                                              // 0x0228 (size: 0x1)

}; // Size: 0x230

class AIgnitionPaceNote : public AActor
{
    class UTexture2D* VideoPaceNoteTexture;                                           // 0x0220 (size: 0x8)
    class UMaterialInstance* Material;                                                // 0x0228 (size: 0x8)
    float BillboardSize;                                                              // 0x0230 (size: 0x4)
    FVector BillboardLocation;                                                        // 0x0234 (size: 0xC)
    class UCurveFloat* DistanceToOpacityCurve;                                        // 0x0240 (size: 0x8)
    FString AudioPaceNote_CueId;                                                      // 0x0248 (size: 0x10)
    FString AudioPaceNote_Text;                                                       // 0x0258 (size: 0x10)
    float ActivationDistance;                                                         // 0x0268 (size: 0x4)
    FString Note;                                                                     // 0x0270 (size: 0x10)
    class AIgnitionPaceNoteGroup* Group;                                              // 0x0280 (size: 0x8)
    class UMaterialBillboardComponent* BillboardComponentOnSpline;                    // 0x0288 (size: 0x8)
    class UMaterialInstanceDynamic* DynamicMaterial;                                  // 0x0290 (size: 0x8)
    class UTexture2D* AudioPaceNoteTexture;                                           // 0x0298 (size: 0x8)
    class UTexture2D* GenericPaceNoteTexture;                                         // 0x02A0 (size: 0x8)
    class UIgnitionPaceNoteDebugger* Debugger;                                        // 0x02A8 (size: 0x8)

    void OnDetachedActors(class AActor* InChild, const class AActor* InParent);
    void OnActorAttached(class AActor* InChild, const class AActor* InParent);
}; // Size: 0x2B0

class AIgnitionPaceNoteGroup : public AActor
{
    TArray<class AIgnitionPaceNote*> PaceNotes;                                       // 0x0220 (size: 0x10)
    TArray<float> PaceNotesDistances;                                                 // 0x0230 (size: 0x10)
    class UIgnitionAudioEvent* PacenoteAudioEvent;                                    // 0x0240 (size: 0x8)

    bool IsNextPaceNoteIndexByDistance(int32 Index, float Distance, float NotificationAdvance);
    class AIgnitionTrackSpline* GetTrackSpline();
    int32 GetNextPaceNoteIndexByDistance(float Distance, float NotificationAdvance);
}; // Size: 0x250

class AIgnitionParticleTrigger : public AActor
{
    class UPrimitiveComponent* OverlapComponent;                                      // 0x0220 (size: 0x8)
    TArray<class AIgnitionParticlesActor*> ParticleActors;                            // 0x0228 (size: 0x10)
    float EmissionDuration;                                                           // 0x0248 (size: 0x4)
    TArray<FName> GroupTags;                                                          // 0x0250 (size: 0x10)
    bool Random;                                                                      // 0x0260 (size: 0x1)
    bool AnyVehiclePawn;                                                              // 0x0261 (size: 0x1)
    bool OnlyOnce;                                                                    // 0x0262 (size: 0x1)
    TEnumAsByte<IgnitionParticleTriggerCondition> ActivationCondition;                // 0x0263 (size: 0x1)
    float Timeout;                                                                    // 0x0264 (size: 0x4)
    float GroupedEmittersDelay;                                                       // 0x0268 (size: 0x4)
    bool Enabled;                                                                     // 0x0270 (size: 0x1)

    void TriggerParticles();
    void Reset();
    void OnComponentBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void ManualTriggerParticles();
    bool LastLapCheck(class AIgnitionVehiclePawn* VehiclePawn);
    void EnableParticleTriggers(class UObject* WorldContextObject, bool Enable);
}; // Size: 0x288

class AIgnitionParticlesActor : public AActor
{
}; // Size: 0x228

class AIgnitionPilotPawn : public APawn
{
    class UIgnitionVehicleAudioComponent* VehicleAudioComponent;                      // 0x0280 (size: 0x8)

    bool OnFellOutOfWorld();
}; // Size: 0x288

class AIgnitionPlayerController : public APlayerController
{
    float AligningTorque;                                                             // 0x0590 (size: 0x4)
    float RumbleIntensity;                                                            // 0x0594 (size: 0x10)
    float RumbleIntensityDbg;                                                         // 0x05A4 (size: 0x10)
    TSubclassOf<class UCheatManager> CustomCheatClass;                                // 0x05B8 (size: 0x8)
    class UUserWidget* HUDInstance;                                                   // 0x05C0 (size: 0x8)
    bool AssigningInput;                                                              // 0x05C8 (size: 0x1)
    bool AutoManageViewTargetOnDetachPawn;                                            // 0x05C9 (size: 0x1)
    bool ForceCheat;                                                                  // 0x05CA (size: 0x1)
    float CheatFastForwardSpeed;                                                      // 0x05CC (size: 0x4)
    FName CheatFastForwardAction;                                                     // 0x05D0 (size: 0x8)
    FName SideViewRightAxisName;                                                      // 0x05D8 (size: 0x8)
    FName SideViewUpAxisName;                                                         // 0x05E0 (size: 0x8)
    class AActor* CurrentViewTarget;                                                  // 0x05E8 (size: 0x8)
    bool bCanHandleMatchState;                                                        // 0x05F0 (size: 0x1)
    float RumbleAttenuator;                                                           // 0x05F4 (size: 0x4)
    float TriggersAttenuator;                                                         // 0x05F8 (size: 0x4)
    float WheelVibrationAttenuator;                                                   // 0x05FC (size: 0x4)
    float WheelForceFeedbackAttenuator;                                               // 0x0600 (size: 0x4)
    FIgnitionPlayerControllerOnGameStateAvailable OnGameStateAvailable;               // 0x0608 (size: 0x10)
    void EmptyOnlineDelegate();
    bool DestroyPawnOnLeaveGame;                                                      // 0x0618 (size: 0x1)
    TScriptInterface<class IWeatherActorInterface> WeatherActor;                      // 0x0620 (size: 0x10)
    TSubclassOf<class URumbleComponent> PlayerControllerRumbleComponentClass;         // 0x0630 (size: 0x8)
    TSubclassOf<class UIgnitionMotionDeviceComponent> PlayerControllerMotionDeviceComponentClass; // 0x0638 (size: 0x8)
    TSubclassOf<class ULightbarComponent> PlayerControllerLightbarComponentClass;     // 0x0640 (size: 0x8)
    TSubclassOf<class USpecialInputDisplayComponent> PCSpecialInputDisplayComponentClass; // 0x0648 (size: 0x8)
    TSubclassOf<class UIgnitionPlayerControllerRaceEventsComponent> RaceEventsComponentClass; // 0x0650 (size: 0x8)
    TSubclassOf<class UIgnitionTelemetryComponent> PlayerControllerTelemetryComponentClass; // 0x0658 (size: 0x8)
    bool bEnableMotionDeviceSupport;                                                  // 0x0660 (size: 0x1)
    bool bEnableLightbarSupport;                                                      // 0x0661 (size: 0x1)
    class URumbleComponent* PlayerControllerRumbleComponent;                          // 0x0668 (size: 0x8)
    class UIgnitionMotionDeviceComponent* PlayerControllerMotionDeviceComponent;      // 0x0670 (size: 0x8)
    class ULightbarComponent* PlayerControllerLightbarComponent;                      // 0x0678 (size: 0x8)
    class USpecialInputDisplayComponent* PCSpecialInputDisplayComponent;              // 0x0680 (size: 0x8)
    class UIgnitionPlayerControllerRaceEventsComponent* PlayerControllerRaceEventsComponent; // 0x0688 (size: 0x8)
    class UIgnitionTelemetryComponent* PlayerControllerTelemetryComponentRef;         // 0x0690 (size: 0x8)
    class AIgnitionVehiclePawn* OriginalVehicle;                                      // 0x06A0 (size: 0x8)

    void UpdateVibrationIntensity();
    void UnlockAchievements(const TArray<FName>& AchievementIds);
    void UnlockAchievement(FName AchievementID);
    void UninitRace();
    void UnbindEvents();
    void ToggleControlPawn();
    void TimeRoundTripReply(int64 ForwardedClientTimeMicroseconds, int64 ServerTimeMicroseconds, float SimlationTime);
    void TimeRoundTrip(int64 ClientTimeMicroseconds);
    void StartRace();
    void ShowHUD(TSubclassOf<class UUserWidget> HUD);
    void SetWheelVibration(float fValue);
    void SetWheelForceFeedback(float fValue);
    void SetWheelControllerSettings(const FIgnitionWheelControllerSettings& WheelSettings);
    void SetVibrationPause(bool bIsPause);
    void SetupRace();
    void SetTriggersAttenuatorPause(bool bIsPause);
    void SetTriggersAttenuator(float fTriggersAttenuator);
    void SetSessionOwner(const FUniqueNetIdRepl& SessionOwner);
    void SetRumbleAttenuatorPause(bool bIsPause);
    void SetRumbleAttenuator(float fRumbleAttenuator);
    void SetPresenceNoParameters(FName PresenceId);
    void SetPresence(FName PresenceId, const TArray<class UPropertyKeyPair*>& Parameters);
    bool SetPlayerProfile(class UIgnitionPlayerProfile* PlayerProfile);
    void SetMetricSystem(bool bIsMetricSystem);
    void SetJoinRequestPassword(FString Password);
    void SetForceFeedback(float fForceFeedback);
    void SetCanHandleMatchState(bool Handle, bool bForceStateUpdate);
    void SetActionMappings(const TArray<FIgnitionInput>& ActionMappings);
    void ServerToggleControlPawn();
    void ServerSendServerCommand(FString Command);
    void ServerExecuteConsoleCheat(FString InCmd);
    void SendTriggerTransition(const FName& InTransition);
    void SendTriggerLabel(const FName& InLabel);
    void SendServerCommand(FString Command);
    void SaveGameToSlotAsync(class UIgnitionSaveGame* SaveGameObject, FString SlotName, const FSaveGameToSlotAsyncCallback& Callback, bool bAsyncSerialize);
    void RestartRace();
    void PrintCompetition();
    void PostSeamlessTravelClient();
    void OnSeamlessTravelInitialization(FInitializationData InitializationData);
    void OnPreSeamlessTravel(bool bIsSeamlessTravel);
    void OnPostSeamlessTravel();
    void OnInitialization(FInitializationData InitializationData);
    void OnGameMatchChanged(FName MatchState);
    void LoadGameFromSlotAsync(FString SlotName, const FLoadGameFromSlotAsyncCallback& Callback);
    bool IsAxisMappingAction(const FName& ActionName);
    bool IsActionMappingAction(const FName& ActionName);
    void InitRace();
    void HideHUD(bool UseVisibility);
    void HandleSeamlessTravelInitialization(FInitializationData InitializationData);
    void HandleInitialization(FInitializationData InitializationData);
    void HandleGameMatchChanged(FName MatchState);
    FIgnitionWheelControllerSettings GetWheelControllerSettings();
    class UIgnitionPlayerProfile* GetPlayerProfile();
    FString GetNickname();
    class AIgnitionPlayerController* GetIgnitionPlayerController(class UObject* WorldContextObject, int32 PlayerIndex);
    TArray<FIgnitionInput> GetDefaultActionMappings();
    EInputType GetActiveInputType();
    TArray<FIgnitionInput> GetActionMappingsByType(const EInputType KeyType);
    TArray<FIgnitionInput> GetActionMappings();
    TArray<FIgnitionInput> GetActionMappingByType(const FName& ActionName, const EInputType KeyType, float Value, bool bNormalizeScales);
    TArray<FIgnitionInput> GetActionMapping(const FName& ActionName);
    void EndRace();
    void DoesSaveGameExistAsync(FString SlotName, const FDoesSaveGameExistAsyncCallback& Callback);
    void Disconnect();
    void DeleteGameInSlotAsync(FString SlotName, const FDeleteGameInSlotAsyncCallback& Callback);
    void CreateHUD(TSubclassOf<class UUserWidget> HUD, bool bVisible);
    void ClientTriggerLabel(const FName& InLabel, int32 InPriority);
    void ChangeStateToSpectator();
    void ChangeStateToPlayer();
    void BindEvents();
}; // Size: 0x790

class AIgnitionPlayerState : public APlayerState
{
    FName CompetitorId;                                                               // 0x0348 (size: 0x8)
    uint8 PlayerRole;                                                                 // 0x0350 (size: 0x1)
    bool bIsMicActive;                                                                // 0x0351 (size: 0x1)
    FUniqueNetIdRepl NativeUniqueId;                                                  // 0x0358 (size: 0x28)

    void SetIsMicActiveOnServer(bool InIsMicActive);
    void ResetInitialState();
    void Rep_PlayerRole();
    void Rep_CompetitorId();
    void OnRep_NativeUniqueId();
    void OnRep_IsMicActive();
}; // Size: 0x388

class AIgnitionRaycastAltimetryMarker : public AIgnitionActor
{
    float Length;                                                                     // 0x0220 (size: 0x4)
    TArray<FName> SplineTags;                                                         // 0x0228 (size: 0x10)
    TEnumAsByte<ECollisionChannel> TerrainTracingChannel;                             // 0x0238 (size: 0x1)

}; // Size: 0x240

class AIgnitionReplayPlayerActor : public AActor
{
    EReplayNextTargetSelectionMode NextTargetSelectionMode;                           // 0x0220 (size: 0x1)
    FName ReplayPauseResumeAction;                                                    // 0x0224 (size: 0x8)
    FName ReplayStepBackwardAction;                                                   // 0x022C (size: 0x8)
    FName ReplayStepForwardAction;                                                    // 0x0234 (size: 0x8)
    FName ReplayRestartAction;                                                        // 0x023C (size: 0x8)
    FName ReplayPreviousCameraTargetAction;                                           // 0x0244 (size: 0x8)
    FName ReplayNextCameraTargetAction;                                               // 0x024C (size: 0x8)
    FName ReplayNextCameraAction;                                                     // 0x0254 (size: 0x8)
    FName ReplayPreviousCameraAction;                                                 // 0x025C (size: 0x8)
    FName ReplayFreeCameraAction;                                                     // 0x0264 (size: 0x8)
    FAxisHelper ReplaySlideBackwardAxis;                                              // 0x026C (size: 0x10)
    FAxisHelper ReplaySlideForwardAxis;                                               // 0x027C (size: 0x10)
    TEnumAsByte<EInputEvent> ReplayPauseResumeKeyEvent;                               // 0x028C (size: 0x1)
    TEnumAsByte<EInputEvent> ReplayStepBackwardKeyEvent;                              // 0x028D (size: 0x1)
    TEnumAsByte<EInputEvent> ReplayStepForwardKeyEvent;                               // 0x028E (size: 0x1)
    TEnumAsByte<EInputEvent> ReplayRestartKeyEvent;                                   // 0x028F (size: 0x1)
    TEnumAsByte<EInputEvent> ReplayPreviousCameraTargetKeyEvent;                      // 0x0290 (size: 0x1)
    TEnumAsByte<EInputEvent> ReplayNextCameraTargetKeyEvent;                          // 0x0291 (size: 0x1)
    TEnumAsByte<EInputEvent> ReplayNextCameraKeyEvent;                                // 0x0292 (size: 0x1)
    TEnumAsByte<EInputEvent> ReplayFreeCameraKeyEvent;                                // 0x0293 (size: 0x1)
    TEnumAsByte<EInputEvent> ReplayPreviousCameraKeyEvent;                            // 0x0294 (size: 0x1)
    TSubclassOf<class AIgnitionReplaySequenceActor> ReplaySequenceActorClass;         // 0x0298 (size: 0x8)
    FName ReplaySequenceActorTag;                                                     // 0x02A0 (size: 0x8)
    FName TVCamerasKey;                                                               // 0x02A8 (size: 0x8)
    float TimeStep;                                                                   // 0x02B0 (size: 0x4)
    float MinPlaySpeed;                                                               // 0x02B4 (size: 0x4)
    float MaxPlaySpeed;                                                               // 0x02B8 (size: 0x4)
    float PageSlideAxisValue;                                                         // 0x02BC (size: 0x4)
    float PageSpeedAxisValue;                                                         // 0x02C0 (size: 0x4)
    float SlideAxisMultiplier;                                                        // 0x02C4 (size: 0x4)
    float SpeedAxisMultiplier;                                                        // 0x02C8 (size: 0x4)
    float ChangeTargetFadeAlphaFrom;                                                  // 0x02CC (size: 0x4)
    float ChangeTargetFadeAlphaTo;                                                    // 0x02D0 (size: 0x4)
    float ChangeTargetFadeTime;                                                       // 0x02D4 (size: 0x4)
    FLinearColor ChangeTargetFadeColor;                                               // 0x02D8 (size: 0x10)
    bool CanChangeTarget;                                                             // 0x02E8 (size: 0x1)
    bool bShouldPlayGhosts;                                                           // 0x02E9 (size: 0x1)
    bool AreInputsEnabled;                                                            // 0x02EA (size: 0x1)
    bool IsPreviousCameraEnabled;                                                     // 0x02EB (size: 0x1)
    bool ResetAnimOnSwitchCamera;                                                     // 0x02EC (size: 0x1)
    class AIgnitionReplaySequenceActor* ReplaySequenceActorRef;                       // 0x02F8 (size: 0x8)
    class UIgnitionCameraStatesSwitcherComponent* CameraStateSwitcherRef;             // 0x0300 (size: 0x8)
    TArray<class AIgnitionCompetitor*> Competitors;                                   // 0x0308 (size: 0x10)
    int32 CurrentCompetitorIndex;                                                     // 0x0318 (size: 0x4)
    class AIgnitionGameplayCompetition* CurrentGameplayCompetition;                   // 0x0320 (size: 0x8)
    int32 CurrentCameraIndex;                                                         // 0x0328 (size: 0x4)
    int32 CameraSwitchCurrentCameraIndex;                                             // 0x032C (size: 0x4)
    FText CurrentCompetitorText;                                                      // 0x0330 (size: 0x18)
    FText CurrentCameraText;                                                          // 0x0348 (size: 0x18)
    bool AreTVCamerasEnabled;                                                         // 0x0360 (size: 0x1)
    bool IsUsingCameraSwitch;                                                         // 0x0361 (size: 0x1)
    bool IsReplayPaused;                                                              // 0x0362 (size: 0x1)
    bool IsPageBackwardPressed;                                                       // 0x0363 (size: 0x1)
    bool IsPageForwardPressed;                                                        // 0x0364 (size: 0x1)
    bool IsSliding;                                                                   // 0x0365 (size: 0x1)
    FIgnitionReplayPlayerActorOnCompetitorChanged OnCompetitorChanged;                // 0x0368 (size: 0x10)
    void ReplayCompetitorChangedDelegate(class AIgnitionCompetitor* Competitor);
    FIgnitionReplayPlayerActorOnPauseStateChanged OnPauseStateChanged;                // 0x0378 (size: 0x10)
    void ReplayPauseStateChangedDelegate(const bool bIsPaused);
    FIgnitionReplayPlayerActorOnEndReplayDelegate OnEndReplayDelegate;                // 0x0388 (size: 0x10)
    void EndReplayDelegate();
    FIgnitionReplayPlayerActorOnReplayTimeSkipDelegate OnReplayTimeSkipDelegate;      // 0x0398 (size: 0x10)
    void ReplayTimeSkippedDelegate(float TimeSkipped);

}; // Size: 0x3B8

class AIgnitionReplayPlayerController : public AIgnitionPlayerController
{

    void SkipTime(const float InTimeToSkip);
    void SetReplayPlayer(class UPlayer* InPlayer);
    void SetPlaybackSpeed(const float PlaybackSpeed);
    void IncreasePlaybackSpeed();
    void GotoTimeInSeconds(const float TimeInSeconds);
    float GetTotalTime();
    float GetPlaybackSpeed();
    float GetCurrentTime();
    float GetCurrentPercentage();
    void DecreasePlaybackSpeed();
}; // Size: 0x798

class AIgnitionReplaySequenceActor : public AActor
{
    class UReplaySequence* ReplaySequence;                                            // 0x0220 (size: 0x8)

}; // Size: 0x228

class AIgnitionRespawnPointActor : public AActor
{
}; // Size: 0x220

class AIgnitionRespawnSphere : public AActor
{
    class UIgnitionRespawnSphereComponent* RespawnSphere;                             // 0x0220 (size: 0x8)

}; // Size: 0x228

class AIgnitionRespawnZone : public AActor
{
    class AIgnitionSplineMarker* BeginZone;                                           // 0x0220 (size: 0x8)
    class AIgnitionSplineMarker* EndZone;                                             // 0x0228 (size: 0x8)
    class ATargetPoint* RespawnPoint;                                                 // 0x0230 (size: 0x8)
    class UPrimitiveComponent* OverlapComponent;                                      // 0x0238 (size: 0x8)

}; // Size: 0x240

class AIgnitionRoute : public AIgnitionMarkerGroup
{
    bool IsClosedLoop;                                                                // 0x02C8 (size: 0x1)
    TArray<FRouteSection> RouteSections;                                              // 0x02D0 (size: 0x10)
    float RouteLength;                                                                // 0x02E0 (size: 0x4)
    FVector StartPosition;                                                            // 0x02E4 (size: 0xC)
    FVector FinishPosition;                                                           // 0x02F0 (size: 0xC)

    TArray<class USceneComponent*> GetCheckpoints();
    bool CreateRouteFromWorldLocations(FVector StartingLocation, FVector FinishLocation);
    bool CreateRoute(FName StartingLocationTag, FName FinishLocationTag);
}; // Size: 0x300

class AIgnitionSemaphoreActor : public AInfo
{
    bool bPrintDebug;                                                                 // 0x0220 (size: 0x1)
    TArray<FIgnitionSemaphoreState> SemaphoreStates;                                  // 0x0228 (size: 0x10)
    FIgnitionSemaphoreActorOnSemaphoreStateChanged OnSemaphoreStateChanged;           // 0x0238 (size: 0x10)
    void IgnitionSemaphoreStateChangedDelegate(FName NewSemaphoreStateName);
    FIgnitionSemaphoreActorOnSemaphoreStarted OnSemaphoreStarted;                     // 0x0248 (size: 0x10)
    void IgnitionSemaphoreStartedDelegate();
    FIgnitionSemaphoreActorOnSemaphoreEnded OnSemaphoreEnded;                         // 0x0258 (size: 0x10)
    void IgnitionSemaphoreEndedDelegate();
    float OnlineRaceStartDelay;                                                       // 0x0268 (size: 0x4)
    class UIgnitionAudioEvent* SemaphoreStartSound;                                   // 0x0280 (size: 0x8)
    class UIgnitionAudioEvent* SemaphoreEndSound;                                     // 0x0288 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x0298 (size: 0x8)
    class AIgnitionPlayerController* LocalPlayerController;                           // 0x02A0 (size: 0x8)

    void StartSemaphore();
}; // Size: 0x2A8

class AIgnitionSkipTimeActor : public AActor
{
    FIgnitionSkipTimeActorOnGenerateLap OnGenerateLap;                                // 0x0220 (size: 0x10)
    void GenerateLap();
    FIgnitionSkipTimeActorOnSkipTimerActivate OnSkipTimerActivate;                    // 0x0230 (size: 0x10)
    void SkipTimerActivate(class AIgnitionSkipTimeActor* Sender);
    FIgnitionSkipTimeActorOnSkipTimerDeactivate OnSkipTimerDeactivate;                // 0x0240 (size: 0x10)
    void SkipTimerDeactivate(class AIgnitionSkipTimeActor* Sender);
    FName SkipTimeAction;                                                             // 0x0250 (size: 0x8)
    float SpeedMultiplier;                                                            // 0x0258 (size: 0x4)
    float LapGenerationInterval;                                                      // 0x025C (size: 0x4)
    float AutomaticStopThreshold;                                                     // 0x0260 (size: 0x4)

}; // Size: 0x268

class AIgnitionSpectatorActor : public AIgnitionReplayPlayerActor
{
    TSoftClassPtr<AIgnitionGameMode> MenuGameMode;                                    // 0x03B8 (size: 0x28)
    TSubclassOf<class UIgnitionLoadingScreen> LoadingScreen;                          // 0x03E0 (size: 0x8)
    FName SpectatorPreviousCamera;                                                    // 0x03E8 (size: 0x8)
    FName SpectatorLeaveRace;                                                         // 0x03F0 (size: 0x8)
    FName SpectatorHideHUD;                                                           // 0x03F8 (size: 0x8)
    FIgnitionSpectatorActorOnHideHUD OnHideHUD;                                       // 0x0400 (size: 0x10)
    void IgnitionHideSpectatorHUD();
    TSubclassOf<class UIgnitionDialog> LeaveDialogClass;                              // 0x0410 (size: 0x8)

}; // Size: 0x418

class AIgnitionSplineActor : public AActor
{
    class UIgnitionSplineComponentBase* Spline;                                       // 0x0220 (size: 0x8)

}; // Size: 0x228

class AIgnitionSplineMarker : public AActor
{
    float DistanceAlongSpline;                                                        // 0x0220 (size: 0x4)

}; // Size: 0x228

class AIgnitionSplitTimeMarker : public AIgnitionSplineMarker
{
}; // Size: 0x228

class AIgnitionStartLineMarker : public AIgnitionSplineMarker
{
}; // Size: 0x228

class AIgnitionTestGameMode : public AIgnitionGameMode
{
    FName VehicleInstanceKey;                                                         // 0x0388 (size: 0x8)
    TArray<FString> LevelsToPreLoad;                                                  // 0x0390 (size: 0x10)
    TSubclassOf<class AIgnitionCompetitor> HumanCompetitorClass;                      // 0x03A0 (size: 0x8)
    TSubclassOf<class UIgnitionLoadStreamableLevelsFsmStateBehavior> LoadStreamableLevelsFsmStateBehaviorClass; // 0x03A8 (size: 0x8)
    class UIgnitionDataAsset* BikeCustomization;                                      // 0x03B0 (size: 0x8)
    class UIgnitionDataAsset* RiderCustomization;                                     // 0x03B8 (size: 0x8)
    FWeatherInfo WeatherInfo;                                                         // 0x03C0 (size: 0x30)
    class AIgnitionCompetitor* HumanCompetitor;                                       // 0x03F0 (size: 0x8)
    class UIgnitionLoadStreamableLevelsFsmStateBehavior* LoadStreamableLevelsFsmStateBehavior; // 0x03F8 (size: 0x8)

    void PreLoadLevels();
    void ParseCommandLine();
    void OnAllLevelsLoaded();
    void ExecuteWeatherSetup(float InDeltaTime);
    void ExecuteVehicleAndRiderSpawn(float InDeltaTime);
    void ExecuteVehicleAndRiderSetup(float InDeltaTime);
    void ExecuteTerrainSetup(float InDeltaTime);
    void ExecuteRace(float InDeltaTime);
    void ExecuteLevelLoading(float InDeltaTime);
    void ExecuteGameplaySetup(float InDeltaTime);
    void ExecuteCustomizationWaiting(float InDeltaTime);
    void ExecuteCustomizationRequest(float InDeltaTime);
}; // Size: 0x408

class AIgnitionTextureStreamingVolume : public AActor
{
    float MaxDistance;                                                                // 0x0220 (size: 0x4)
    float Delay;                                                                      // 0x0224 (size: 0x4)
    float Duration;                                                                   // 0x0228 (size: 0x4)
    int32 VolumeIndex;                                                                // 0x022C (size: 0x4)
    FName VolumeSet;                                                                  // 0x0230 (size: 0x8)
    float BoostFactor;                                                                // 0x0238 (size: 0x4)
    class APlayerCameraManager* CameraManager;                                        // 0x0240 (size: 0x8)

}; // Size: 0x250

class AIgnitionTrackSpline : public AIgnitionTrackSplineInterface
{
    class AIgnitionTrackSpline* InheritBordersFromSpline;                             // 0x0220 (size: 0x8)
    class UIgnitionSplineComponent* MainSpline;                                       // 0x0228 (size: 0x8)
    bool CalculateRelativeDistance;                                                   // 0x0230 (size: 0x1)
    FString RelativeDistanceSplineTag;                                                // 0x0238 (size: 0x10)
    class UIgnitionSplineRelativeDistanceComponent* SplineRelativeDistanceComponent;  // 0x0248 (size: 0x8)

    void InitForks();
    class UIgnitionSplineComponent* GetMainSpline();
}; // Size: 0x280

class AIgnitionTrackSplineManager : public AActor
{
    FSplineFloatArray CurveDirectionArray;                                            // 0x0228 (size: 0x18)
    float CurvatureThreshold;                                                         // 0x0240 (size: 0x4)
    FSplineFloatArray NextCurveDistanceArray;                                         // 0x0248 (size: 0x18)

}; // Size: 0x260

class AIgnitionTrajectoryVisualizer : public AActor
{
    int32 SignNumberPerSpline;                                                        // 0x0220 (size: 0x4)
    float SignDistance;                                                               // 0x0224 (size: 0x4)
    class UStaticMesh* StaticMesh;                                                    // 0x0228 (size: 0x8)
    int32 SignResizeIndex;                                                            // 0x0230 (size: 0x4)
    FRuntimeFloatCurve InterpCurve;                                                   // 0x0238 (size: 0x88)
    FVector2D SignResizeScale;                                                        // 0x02C0 (size: 0x8)
    class UMaterialInterface* MaterialInstance;                                       // 0x02C8 (size: 0x8)
    FLinearColor SlowColor;                                                           // 0x02D0 (size: 0x10)
    FLinearColor OkColor;                                                             // 0x02E0 (size: 0x10)
    FLinearColor NeutralColor;                                                        // 0x02F0 (size: 0x10)
    FLinearColor BadColor;                                                            // 0x0300 (size: 0x10)
    float SpeedTresholdBadColor;                                                      // 0x0310 (size: 0x4)
    float SpeedTresholdNeutralColor;                                                  // 0x0314 (size: 0x4)
    float SpeedTresholdSlowColor;                                                     // 0x0318 (size: 0x4)
    float LookaheadTime;                                                              // 0x031C (size: 0x4)
    float CurvatureThreshold;                                                         // 0x0320 (size: 0x4)
    FVector2D SignRotationThreshold;                                                  // 0x0324 (size: 0x8)
    TArray<FIgnitionTrajectoryData> TrajectoryDataContainer;                          // 0x0330 (size: 0x10)
    TArray<class UStaticMeshComponent*> StaticMeshes;                                 // 0x0340 (size: 0x10)
    class UPhantomTelemetryComponent* TelemetryComponent;                             // 0x0350 (size: 0x8)
    bool bConsiderCurvature;                                                          // 0x0358 (size: 0x1)

}; // Size: 0x360

class AIgnitionVehicleAIController : public AIgnitionAIController
{
    class UBehaviorTree* DefaultBehaviorTree;                                         // 0x0460 (size: 0x8)
    class UBehaviorTree* CurrentBehaviorTree;                                         // 0x0468 (size: 0x8)

    void StartCurrentBehaviorTree(bool ResetParams);
    void StartBehaviorTree(class UBehaviorTree* InBehaviorTree, bool ResetParams);
    void SetCurrentBehaviorTree(class UBehaviorTree* InBehaviorTree);
}; // Size: 0x470

class AIgnitionVehiclePawn : public APhysicsVehiclePawn
{
    class UIgnitionVehicleMovementComponent* VehicleMovement;                         // 0x02A8 (size: 0x8)
    FVector2D SteerInputRange;                                                        // 0x02B0 (size: 0x8)
    FVector2D ThrottleInputRange;                                                     // 0x02B8 (size: 0x8)
    FVector2D BrakeInputRange;                                                        // 0x02C0 (size: 0x8)
    FVector2D HandbrakeInputRange;                                                    // 0x02C8 (size: 0x8)
    FVector2D ClutchInputRange;                                                       // 0x02D0 (size: 0x8)
    FVector2D WeightLongitudinalInputRange;                                           // 0x02D8 (size: 0x8)
    FVector2D WeightLateralInputRange;                                                // 0x02E0 (size: 0x8)
    FVector2D RiderPositionInputRange;                                                // 0x02E8 (size: 0x8)
    class USplineTracker* SplineTracker;                                              // 0x02F0 (size: 0x8)
    class UPrimitiveComponent* OverlapComponent;                                      // 0x02F8 (size: 0x8)
    bool bUseAIFSMComponent;                                                          // 0x0300 (size: 0x1)
    bool bResetNeuralAIOnRespawn;                                                     // 0x0301 (size: 0x1)
    class UIgnitionAIFSMComponent* AIFSMComponent;                                    // 0x0308 (size: 0x8)
    class URaceNeuralAI* NeuralAI;                                                    // 0x0310 (size: 0x8)
    class UIgnitionAIDataComponent* AIDataComponent;                                  // 0x0318 (size: 0x8)
    class UIgnitionVehicleRenderData* RenderData;                                     // 0x0320 (size: 0x8)
    TSubclassOf<class UIgnitionAIDataComponent> AIDataComponentClass;                 // 0x0328 (size: 0x8)
    class AAIController* OriginalAIController;                                        // 0x0330 (size: 0x8)
    TWeakObjectPtr<class APlayerController> OriginalPlayerController;                 // 0x0338 (size: 0x8)
    TSubclassOf<class AActor> SpawnChildActor;                                        // 0x0340 (size: 0x8)
    class USplineTracker* AISplineTracker;                                            // 0x0348 (size: 0x8)
    bool AITrackerDesyncEnabled;                                                      // 0x0350 (size: 0x1)
    float AITrackerMaxDesyncAllowed;                                                  // 0x0354 (size: 0x4)
    float mCoveredDistanceFromLastOilChange;                                          // 0x0358 (size: 0x4)
    float OilChangeDistance;                                                          // 0x035C (size: 0x4)
    bool CalculateDistance;                                                           // 0x0360 (size: 0x1)
    float mDistance;                                                                  // 0x0364 (size: 0x4)
    float mRelativeDistance;                                                          // 0x0368 (size: 0x4)
    float mCoveredDistance;                                                           // 0x036C (size: 0x4)
    FVehicleCacheDimension CachedVehicleDimension;                                    // 0x0370 (size: 0x18)
    FVehicleRotatedDimensions VehicleRotatedDimensions;                               // 0x0388 (size: 0x8)
    bool RespawnAtBorderExitSplinePosition;                                           // 0x0390 (size: 0x1)
    bool AlwaysRespawnOnGround;                                                       // 0x0391 (size: 0x1)
    float WaterHeightForRespawn;                                                      // 0x0394 (size: 0x4)
    bool bIsGhostingEnabled;                                                          // 0x0398 (size: 0x1)
    float RespawnGhostingDuration;                                                    // 0x039C (size: 0x4)
    float RespawnGhostingTimeout;                                                     // 0x03A0 (size: 0x4)
    bool UseSideRespawnPercent;                                                       // 0x03A4 (size: 0x1)
    float SideRespawnPercent;                                                         // 0x03A8 (size: 0x4)
    float SideRespawnOffset;                                                          // 0x03AC (size: 0x4)
    bool bUseSplineTrackerForSideRespawn;                                             // 0x03B0 (size: 0x1)
    float MaxSideRespawnDistance;                                                     // 0x03B4 (size: 0x4)
    float WaterHeight;                                                                // 0x03B8 (size: 0x4)
    FVector LastSafeLocation;                                                         // 0x03BC (size: 0xC)
    FRotator LastSafeRotation;                                                        // 0x03C8 (size: 0xC)
    float MinSpeedForSafePosition;                                                    // 0x03D4 (size: 0x4)
    float MaxSpeedForSafePosition;                                                    // 0x03D8 (size: 0x4)
    float MaxDriftAngleForSafePosition;                                               // 0x03DC (size: 0x4)
    FRotator MaxRotationForSafePosition;                                              // 0x03E0 (size: 0xC)
    float RespawnDistance;                                                            // 0x03EC (size: 0x4)
    bool RespawnAlignedToSpline;                                                      // 0x03F0 (size: 0x1)
    bool EnableCheckRespawnOnMaxSlope;                                                // 0x03F1 (size: 0x1)
    float RespawnMaxSlope;                                                            // 0x03F4 (size: 0x4)
    float RespawnTimeDelay;                                                           // 0x03F8 (size: 0x4)
    float JustRespawnedTimer;                                                         // 0x03FC (size: 0x4)
    float RespawnTimer;                                                               // 0x0400 (size: 0x4)
    bool bUseLastSafeRotationWhenRespawningOnGround;                                  // 0x0404 (size: 0x1)
    bool RespawnAdvise;                                                               // 0x0405 (size: 0x1)
    bool RespawnOnTimer;                                                              // 0x0406 (size: 0x1)
    float GapFromUpDistance;                                                          // 0x0408 (size: 0x4)
    float HitStartGapRayDistance;                                                     // 0x040C (size: 0x4)
    float HitEndGapRayDistance;                                                       // 0x0410 (size: 0x4)
    TEnumAsByte<ECollisionChannel> RespawnCollisionChannel;                           // 0x0460 (size: 0x1)
    bool IsOnGround;                                                                  // 0x0461 (size: 0x1)
    bool AllWheelsOnGround;                                                           // 0x0462 (size: 0x1)
    float WeatherWetPercentage;                                                       // 0x0464 (size: 0x4)
    float AsphaltTyrePercentage;                                                      // 0x0468 (size: 0x4)
    bool AlphaWhenGhosted;                                                            // 0x046C (size: 0x1)
    bool bForceAlphaOnCollisionDisabled;                                              // 0x046D (size: 0x1)
    bool useReplaySequence;                                                           // 0x046E (size: 0x1)
    bool UsePhysicsRiderPositionAsCameraTarget;                                       // 0x046F (size: 0x1)
    bool bInReverseGear;                                                              // 0x0470 (size: 0x1)
    bool bLockedGears;                                                                // 0x0471 (size: 0x1)
    bool CheckWaterDepth;                                                             // 0x0472 (size: 0x1)
    float MassSpringCapsuleHalfHeight;                                                // 0x0474 (size: 0x4)
    float MassSpringCapsuleRadius;                                                    // 0x0478 (size: 0x4)
    TArray<class USettingsLevelHandler*> VehicleSettingsHandlers;                     // 0x0480 (size: 0x10)
    bool bIsPlayerControlled;                                                         // 0x0491 (size: 0x1)
    FIgnitionVehiclePawnVehiclePawnRespawnedEvent VehiclePawnRespawnedEvent;          // 0x04A8 (size: 0x10)
    void VehiclePawnRespawnedDelegate(class AIgnitionVehiclePawn* Sender);
    FIgnitionVehiclePawnVehiclePawnRespawnFailedEvent VehiclePawnRespawnFailedEvent;  // 0x04B8 (size: 0x10)
    void VehiclePawnRespawnedDelegate(class AIgnitionVehiclePawn* Sender);
    FIgnitionVehiclePawnVehicleSpeedPermitsRespawnEvent VehicleSpeedPermitsRespawnEvent; // 0x04C8 (size: 0x10)
    void VehiclePawnSpeedPermitsRespawnDelegate(class AIgnitionVehiclePawn* Sender, bool Permitted);
    FIgnitionVehiclePawnOnVehicleStateChangedDispatcher OnVehicleStateChangedDispatcher; // 0x04D8 (size: 0x10)
    void VehicleStateChangedDelegate(class AIgnitionVehiclePawn* Vehicle);
    FIgnitionVehiclePawnOnVehicleLapInvalidateDispatcher OnVehicleLapInvalidateDispatcher; // 0x04E8 (size: 0x10)
    void VehicleInvalidateLapDelegate(class AIgnitionVehiclePawn* Vehicle);
    FName CompetitorId;                                                               // 0x04F8 (size: 0x8)
    FTransform SpawnTransform;                                                        // 0x0500 (size: 0x30)
    class UPhysicalMaterial* ImpactMaterial;                                          // 0x05A0 (size: 0x8)
    FVector2D CollisionImpulseRange;                                                  // 0x05EC (size: 0x8)
    FVector2D ChassisSuspSpeedRange;                                                  // 0x05F4 (size: 0x8)
    FVector2D HeightLandingRange;                                                     // 0x05FC (size: 0x8)
    bool bToggleClutch;                                                               // 0x0604 (size: 0x1)
    class UIgnitionVehicleDrawDebugComponent* DebugDrawComponent;                     // 0x0608 (size: 0x8)
    bool IsGhosted;                                                                   // 0x0610 (size: 0x1)
    float GhostingTimer;                                                              // 0x0614 (size: 0x4)
    float LastSetGhostingTimer;                                                       // 0x0618 (size: 0x4)
    float NormalAlpha;                                                                // 0x061C (size: 0x4)
    float GhostedAlpha;                                                               // 0x0620 (size: 0x4)
    float UnghostingTimer;                                                            // 0x0624 (size: 0x4)
    bool bIsHumanVehicle;                                                             // 0x0628 (size: 0x1)
    TArray<TEnumAsByte<ECollisionChannel>> CollisionChannelToManageOnRespawn;         // 0x06A8 (size: 0x10)
    TArray<FVector> CollisionCheckPositionOffsets;                                    // 0x06B8 (size: 0x10)
    TArray<class AActor*> RespawnPoints;                                              // 0x06C8 (size: 0x10)
    float WheelDiffThreshold;                                                         // 0x06D8 (size: 0x4)
    bool EnableCheckRespawnFrontSlope;                                                // 0x06DC (size: 0x1)
    EVehicleState RemoteVehicleState;                                                 // 0x06F0 (size: 0x1)
    EVehicleState LocalVehicleState;                                                  // 0x06F1 (size: 0x1)

    void UpdateCoveredDistance();
    void ShowVehicleHUD();
    void ShowVehicleGauge();
    void SetVehicleSuspensionSweepEnabled(bool InEnabled);
    void SetVehicleState(EVehicleState State);
    void SetVehicleSimulationEnabled(bool InEnabled);
    void SetVehicleActive(bool IsActive);
    void SetThrottleRange(FVector2D Throttle);
    void SetHandbrakeRange(FVector2D HandBrake);
    void SetGhostingEnabled(bool bEnabled);
    void SetGameSpecificNeuralAIEntryPoint();
    void SetEnableCollisionWithObstacles(bool Enabled);
    void SetEnableCollisionBetweenVehicles(bool Enabled);
    void SetCoveredDistanceFromLastOilChange(float Distance);
    void SetCoveredDistance(float Distance);
    void SetClutchRange(FVector2D Clutch);
    void SetBrakeRange(FVector2D Brake);
    void SetAISpline(const class UIgnitionSplineComponent* Spline, const class UIgnitionSplineComponent* StartSpline);
    bool RespawnOnGround();
    bool RespawnAtSplineOffset(float Offset, float SideOffset, bool bCheckCollisionWithVehicles, bool bShouldAdjustTransformOnTeleport, bool bForceHasAuthority, bool bAvoidCheckSlope, float AIOffset);
    bool RespawnAtLocation(FVector Location, FRotator Rotation, bool bCheckCollisionWithVehicles, bool bShouldAdjustTransformOnTeleport, bool bForceHasAuthority, bool bScheduleRespawn);
    void ResetInitialState();
    void ResetCoveredDistance();
    void ResetAnimation();
    void Rep_RemoteVehicleState();
    void OnRespawn();
    void OnRep_IsPlayerControlled();
    void OnChangeCamera(const FCameraProperties& CameraProperties);
    void MulticastResetInitialState();
    bool IsVehicleActive();
    bool IsTimeToChangeOil();
    bool IsHumanVehicle();
    void HideVehicleHUD();
    void HideVehicleGauge();
    FName GetVehicleKey();
    FName GetVehicleCategory();
    FText GetSpeedText();
    EVehicleState GetRemoteVehicleState();
    FText GetGearText();
    FText GetEngineRPMText();
    class UCurveNetworkFollower* GetCurveFollower();
    float GetCoveredDistanceFromLastOilChange();
    float GetCoveredDistance();
    class USplineTracker* GetAISplineTracker();
    class AIgnitionAIController* GetAIController();
    void DowngradePerformanceOil();
    EVehicleState ConsumeLocalVehicleState();
    void ClientRespawn(FRespawnLocation RespawnLocation, bool bCheckCollisionsWithVehicles, bool bShouldAdjustTransformOnTeleport);
    void ClearInput();
    void CalculateBoundingBox();
    void CacheVehicleDimensions(const TArray<FName>& BodyInstanceNames);
}; // Size: 0x790

class AIgnitionWaypoint : public AActor
{
    int32 WaypointIndex;                                                              // 0x0220 (size: 0x4)
    float DistanceFromPlayer;                                                         // 0x0224 (size: 0x4)
    bool NearPlayer;                                                                  // 0x0228 (size: 0x1)
    FIgnitionWaypointOnCheckPointPassed OnCheckPointPassed;                           // 0x0230 (size: 0x10)
    void WaypointPassed(bool Valid, class AIgnitionWaypoint* ThisCheckpoint, FName CompetitorId);

    TArray<class AIgnitionWaypoint*> SortWaypoints(TArray<class AIgnitionWaypoint*>& Array);
    void ResetInitialState();
    void OnNearPlayer();
    FVector GetTeleportPoint();
    float GetDistanceOffset();
    void CheckpointPassed(bool bValid, class AIgnitionVehiclePawn* Vehicle);
    void Activate(bool Activate);
}; // Size: 0x240

class ALodManagerActor : public AActor
{
    float BehindCameraDistanceTolerance;                                              // 0x0220 (size: 0x4)
    TWeakObjectPtr<class UIgnitionPerformanceManager> performanceManager;             // 0x0290 (size: 0x8)

    void SetVehicles(const TArray<class AIgnitionVehiclePawn*>& VEHICLES);
    void SetQualitySlot(int32 QualityLevel, int32 MaxNumVehicles);
    int32 GetQualitySlotMaxNumVehicles(int32 QualityLevel);
    int32 GetNumQualitySlots();
    void EnableQualityManagement(class UObject* WorldContextObject, bool bEnable, int32 NumDelayedFrames);
    void ClearVehicles();
    void AddUniqueVehicle(class AIgnitionVehiclePawn* Vehicle);
}; // Size: 0x2D8

class AReplayAuthoringActor : public AActor
{
}; // Size: 0x220

class AReplayCameraActor : public ACameraActor
{
    bool DontInterpolateRollDuringFollowVehicle;                                      // 0x07A0 (size: 0x1)
    bool DontInterpolatePitchDuringFollowVehicle;                                     // 0x07A1 (size: 0x1)
    bool DontInterpolateYawDuringFollowVehicle;                                       // 0x07A2 (size: 0x1)
    float FollowVehicle;                                                              // 0x07A4 (size: 0x4)
    float AdaptiveFOV;                                                                // 0x07A8 (size: 0x4)
    float FOVFactor;                                                                  // 0x07AC (size: 0x4)
    bool Orbit;                                                                       // 0x07B0 (size: 0x1)
    bool OrbitOnVehiclePlane;                                                         // 0x07B1 (size: 0x1)
    float OrbitDistance;                                                              // 0x07B4 (size: 0x4)
    float OrbitTilt;                                                                  // 0x07B8 (size: 0x4)
    float OrbitRotation;                                                              // 0x07BC (size: 0x4)
    FVector OrbitTarget;                                                              // 0x07C0 (size: 0xC)
    float MinFov;                                                                     // 0x07CC (size: 0x4)
    float MaxFov;                                                                     // 0x07D0 (size: 0x4)
    bool AvoidFollowVehicleDiscontinuity;                                             // 0x07D4 (size: 0x1)

    void UseVehicleCamera(const bool UseVehicleCamera);
    void SetVehiclePawn(class AIgnitionVehiclePawn* VehiclePawn);
    void SetTarget(class AActor* Target);
}; // Size: 0x820

class AReplayCineCameraActor : public ACineCameraActor
{
    bool DontInterpolateRollDuringFollowVehicle;                                      // 0x0800 (size: 0x1)
    bool DontInterpolatePitchDuringFollowVehicle;                                     // 0x0801 (size: 0x1)
    bool DontInterpolateYawDuringFollowVehicle;                                       // 0x0802 (size: 0x1)
    float FollowVehicle;                                                              // 0x0804 (size: 0x4)
    float AdaptiveFOV;                                                                // 0x0808 (size: 0x4)
    float FOVFactor;                                                                  // 0x080C (size: 0x4)
    bool Orbit;                                                                       // 0x0810 (size: 0x1)
    bool OrbitOnVehiclePlane;                                                         // 0x0811 (size: 0x1)
    float OrbitDistance;                                                              // 0x0814 (size: 0x4)
    float OrbitTilt;                                                                  // 0x0818 (size: 0x4)
    float OrbitRotation;                                                              // 0x081C (size: 0x4)
    FVector OrbitTarget;                                                              // 0x0820 (size: 0xC)
    float MinFov;                                                                     // 0x082C (size: 0x4)
    float MaxFov;                                                                     // 0x0830 (size: 0x4)
    bool AvoidFollowVehicleDiscontinuity;                                             // 0x0834 (size: 0x1)

    void UseVehicleCamera(const bool UseVehicleCamera);
    void SetVehiclePawn(class AIgnitionVehiclePawn* VehiclePawn);
    void SetTarget(class AActor* Target);
}; // Size: 0x880

class AReplayControllerActor : public AReplayManagerActor
{
    TArray<class UReplayInstance*> ReplayInstances;                                   // 0x0250 (size: 0x10)

    void StateChangeEnd(bool DoStartPlaybackOperations);
    void StateChangeBegin(bool DoStartPlaybackOperations);
}; // Size: 0x2F0

class AReplayManagerActor : public AActor
{
    float PlaySpeed;                                                                  // 0x0228 (size: 0x4)
    bool Paused;                                                                      // 0x022C (size: 0x1)
    bool UpdateReplayState;                                                           // 0x022D (size: 0x1)
    bool AutoRestart;                                                                 // 0x022E (size: 0x1)
    int32 PhysicsSyncPeriod;                                                          // 0x0230 (size: 0x4)
    bool IsRewindMode;                                                                // 0x0234 (size: 0x1)
    bool EnableSideEffects;                                                           // 0x0235 (size: 0x1)
    float RewindStartTime;                                                            // 0x0238 (size: 0x4)
    float RewindMinTime;                                                              // 0x023C (size: 0x4)
    float CurrentTime;                                                                // 0x0244 (size: 0x4)

    void SetPlaybackTimeRange(float TimeMin, float TimeMax);
    void SeekPercentage(float Percentage);
    void Seek(float Time);
    void ResetPlaybackTimeRange();
    bool HasValidPlaybackTimeRange();
    float GetRangedTotalTime();
    float GetRangedPercentage();
    float GetPercentage();
    float GetCurrentTime();
    float GetAvailableStartTime();
}; // Size: 0x250

class ARewindManagerActor : public AActor
{
    FName RewindActivateAction;                                                       // 0x0228 (size: 0x8)
    FName RewindConfirmAction;                                                        // 0x0230 (size: 0x8)
    FName RewindCancelAction;                                                         // 0x0238 (size: 0x8)
    FName RewindSlideBackwardAxis;                                                    // 0x0240 (size: 0x8)
    FName RewindSlideForwardAxis;                                                     // 0x0248 (size: 0x8)
    float InputAxisDeadZone;                                                          // 0x0250 (size: 0x4)
    float InputAxisMultiplier;                                                        // 0x0254 (size: 0x4)
    class UIgnitionAudioEvent* TigerEffectSFXEvent;                                   // 0x0258 (size: 0x8)
    FName TigerLogicSFXParameterName;                                                 // 0x0260 (size: 0x8)
    FName ModeLogicSFXParameterName;                                                  // 0x0268 (size: 0x8)
    float ModeLogicSFXThreshold;                                                      // 0x0270 (size: 0x4)
    bool bUseAllReplayTime;                                                           // 0x0274 (size: 0x1)
    float MaxRewindTime;                                                              // 0x0278 (size: 0x4)
    float WaitingToBeReadyTime;                                                       // 0x027C (size: 0x4)
    float SlowMotionOutTime;                                                          // 0x0280 (size: 0x4)
    ERewindState CurrentRewindState;                                                  // 0x0284 (size: 0x1)
    float CurrentRewindTime;                                                          // 0x0288 (size: 0x4)
    float CurrentSlowMotionOutTime;                                                   // 0x028C (size: 0x4)
    float OriginalReplayTime;                                                         // 0x0290 (size: 0x4)
    float DeltaReplayTime;                                                            // 0x0294 (size: 0x4)
    float CurrentWaitingToBeReadyTime;                                                // 0x0298 (size: 0x4)
    TWeakObjectPtr<class AReplayManagerActor> ReplayManagerRef;                       // 0x029C (size: 0x8)
    bool InputGiven;                                                                  // 0x02A4 (size: 0x1)
    FRewindManagerActorOnStartRewind OnStartRewind;                                   // 0x02A8 (size: 0x10)
    void StartRewindDelegate();
    FRewindManagerActorOnEndRewind OnEndRewind;                                       // 0x02B8 (size: 0x10)
    void EndRewindDelegate();
    FRewindManagerActorOnCancelRewind OnCancelRewind;                                 // 0x02C8 (size: 0x10)
    void CancelRewindDelegate();
    class UIgnitionAudioRewindSfxComponent* RewindSfxComponent;                       // 0x02D8 (size: 0x8)

    void ResetRewind();
    void PauseRegistration(bool bPaused);
    void OnSlowMotionOutEnded();
    void OnRewindWaitingToBeReady(float DeltaTime);
    void OnRewindUserControlled(float DeltaTime);
    void OnRewindReady(float DeltaTime);
    void OnRewindExitingSlowMotion(float DeltaTime);
    void OnRewindExiting(float DeltaTime);
    void OnRewindEntering(float DeltaTime);
    bool IsRewindOptionEnabled();
    void GoToRewind();
    void ExitFromRewind();
    void EnableRewindChecked(ERewindState InEnabledRewindState);
    void CancelRewind();
}; // Size: 0x2E8

class ASpeedTrapMarker : public AIgnitionSplineMarker
{
    int32 MinSpeed;                                                                   // 0x0228 (size: 0x4)
    int32 SpeedDevelopmentPoints;                                                     // 0x022C (size: 0x4)
    int32 SpeedDevelopmentPointsExtra;                                                // 0x0230 (size: 0x4)
    FSpeedTrapMarkerOnSpeedTrapMarkerPassed OnSpeedTrapMarkerPassed;                  // 0x0238 (size: 0x10)
    void SpeedTrapDelegate(class AIgnitionVehiclePawn* Vehicle, class ASpeedTrapMarker* Marker);
    class UStaticMeshComponent* CubeObj;                                              // 0x0248 (size: 0x8)

}; // Size: 0x258

class ASplineSwitchItem : public AIgnitionActor
{
    bool bEnableSplineSwitch;                                                         // 0x0220 (size: 0x1)
    TArray<FName> SplineTags;                                                         // 0x0228 (size: 0x10)

}; // Size: 0x288

class ASplineSwitchItemManagerActor : public AActor
{
    TMap<class AIgnitionTrackSpline*, class FSplineSwitchList> SplineSwitchItemsMap;  // 0x0220 (size: 0x50)

}; // Size: 0x270

class IBlackboardDataResettable : public IInterface
{
}; // Size: 0x28

class IESC_OverrideInterface : public IInterface
{

    bool OverrideESCValues(float IntensityArg, float ThrottleReductionPerc, float OppBrakeIntensity);
}; // Size: 0x28

class IIgnitionActivable : public IInterface
{
}; // Size: 0x28

class IIgnitionBike : public IInterface
{
}; // Size: 0x28

class IIgnitionCar : public IInterface
{
}; // Size: 0x28

class IIgnitionCollisionTrigger : public IInterface
{
}; // Size: 0x28

class IIgnitionCollisionTriggerManager : public IInterface
{
}; // Size: 0x28

class IIgnitionDamageableComponent : public IInterface
{

    void EnableDamage();
    void DisableDamage();
}; // Size: 0x28

class IIgnitionDriver : public IInterface
{
}; // Size: 0x28

class IIgnitionLoadableFsmStateBehavior : public IInterface
{
}; // Size: 0x28

class IIgnitionMotionFxElementsInterface : public IInterface
{
}; // Size: 0x28

class IIgnitionMotorbikeRider : public IInterface
{
}; // Size: 0x28

class IIgnitionMxBike : public IInterface
{
}; // Size: 0x28

class IIgnitionMxRider : public IInterface
{
}; // Size: 0x28

class IIgnitionPairingHandler : public IInterface
{
}; // Size: 0x28

class IIgnitionParticlesActivator : public IInterface
{
}; // Size: 0x28

class IIgnitionRaceEventsComponent : public IInterface
{
}; // Size: 0x28

class IIgnitionRewindableTrigger : public IInterface
{
}; // Size: 0x28

class IIgnitionRewindableTriggerActivator : public IInterface
{
}; // Size: 0x28

class IIgnitionRewindableTriggerManager : public IInterface
{
}; // Size: 0x28

class IIgnitionRider : public IInterface
{
}; // Size: 0x28

class ISerializablesRetriever : public IInterface
{
}; // Size: 0x28

class UAIElement : public UObject
{
    FName Name;                                                                       // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAIFSM : public UObject
{
    class UAIState* Root;                                                             // 0x0028 (size: 0x8)

}; // Size: 0x58

class UAIFSMReplayTrack : public UReplayTrack
{
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x00F0 (size: 0x10)
    class UIgnitionAIFSMTickManager* AIFSMTickManager;                                // 0x0100 (size: 0x8)

}; // Size: 0x108

class UAIIsInStartingSplineElement : public UAIElement
{
    FName StartingSplineTag;                                                          // 0x0030 (size: 0x8)

}; // Size: 0x40

class UAIReplayTrack : public UReplayTrack
{
}; // Size: 0x160

class UAIState : public UObject
{
    FString Name;                                                                     // 0x0028 (size: 0x10)
    TArray<class UAIState*> States;                                                   // 0x0038 (size: 0x10)
    TArray<class UAIElement*> Elements;                                               // 0x0048 (size: 0x10)

}; // Size: 0x58

class UAITrainingComponent : public UActorComponent
{
    class UBehaviorTree* RaceBehaviorTree;                                            // 0x00B8 (size: 0x8)
    float TurnOnDelay;                                                                // 0x00C0 (size: 0x4)
    TSubclassOf<class URaceReinfocementSession> RaceReinforcementSessionClass;        // 0x00C8 (size: 0x8)
    TSubclassOf<class AController> AIControllerClass;                                 // 0x00D0 (size: 0x8)
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x00D8 (size: 0x10)
    bool bUpdateInTickFunction;                                                       // 0x00E8 (size: 0x1)
    class URaceReinfocementSession* ReinfocementSession;                              // 0x02A0 (size: 0x8)
    class AIgnitionTrackSpline* AIGuidanceSpline;                                     // 0x02A8 (size: 0x8)
    class AIgnitionTrackSpline* NormalTrackSpline;                                    // 0x02B0 (size: 0x8)

    void OnVehicleCollision(class UPrimitiveComponent* InMyComp, class AActor* InOther, class UPrimitiveComponent* InOtherComp, bool InSelfMoved, FVector InHitLocation, FVector InHitNormal, FVector InNormalImpulse, const FHitResult& InHit);
    void OnStartEpisode(const TArray<class AIgnitionVehiclePawn*>& InVehicles, const class URaceEpisodeConfigData* NeuralData);
    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
}; // Size: 0x2C0

class UAccelerationWeightControlData : public UIgnitionAIData
{
    FVector2D SlopeRange;                                                             // 0x0028 (size: 0x8)
    float MaxSpeedThreshold;                                                          // 0x0030 (size: 0x4)

}; // Size: 0x38

class UAccelerationWeightControlElement : public UIgnitionControlElement
{
}; // Size: 0x38

class UActionsToTriggersFsmState : public UIgnitionFsmState
{
    TMap<class FString, class FParameterTrigger> ActionsToTriggers;                   // 0x0048 (size: 0x50)

    void OnActionToTrigger(FString Action, FString Parameter, const FIgnitionFsmTrigger& Trigger);
}; // Size: 0x98

class UAfterInstallAndFirstBootActivitiesInitFlow : public UActivityInitializationFlow
{

    void OnGameCompletelyInstalled();
}; // Size: 0xD0

class UAiTargetReplay : public UReplayTrack
{
    TArray<class AIgnitionAIController*> AIControllers;                               // 0x00F0 (size: 0x10)

}; // Size: 0x100

class UAnimationReplayTrack : public UReplayTrack
{
}; // Size: 0x100

class UAudioComponentsActivator : public UParticleActivator
{
}; // Size: 0x30

class UAudioComponentsTriggerCueActivator : public UAudioComponentsActivator
{
}; // Size: 0x30

class UAutoBrakeRidingHelps : public UIgnitionRidingHelps
{
    float SuggestedSpeedLookAheadTime;                                                // 0x0030 (size: 0x4)
    float SuggestedSpeedScale;                                                        // 0x0034 (size: 0x4)
    float ThrottleMinDeltaSpeed;                                                      // 0x0038 (size: 0x4)
    float ThrottleMaxDeltaSpeed;                                                      // 0x003C (size: 0x4)
    float BrakeMinDeltaSpeed;                                                         // 0x0040 (size: 0x4)
    float BrakeMaxDeltaSpeed;                                                         // 0x0044 (size: 0x4)
    bool OutOfTrackDisabled;                                                          // 0x0048 (size: 0x1)
    float OutOfTrackThreashold;                                                       // 0x004C (size: 0x4)
    bool DisableOnPitLane;                                                            // 0x0050 (size: 0x1)
    FName PitLaneTag;                                                                 // 0x0054 (size: 0x8)

    void CheckPitLaneOnSwitch(const class UIgnitionSplineComponent* PreviousSpline, const class UIgnitionSplineComponent* NextSpline);
}; // Size: 0x60

class UAutoRiderControlElement : public UIgnitionControlElement
{
}; // Size: 0x38

class UBlendShapeDeformationComponent : public UIgnitionActorComponent
{
    float MinImpulse;                                                                 // 0x00C8 (size: 0x4)
    float MaxImpulse;                                                                 // 0x00CC (size: 0x4)
    float MinDamage;                                                                  // 0x00D0 (size: 0x4)
    float ImpulseToDamage;                                                            // 0x00D4 (size: 0x4)
    float MaxDamageValue;                                                             // 0x00D8 (size: 0x4)
    TArray<FName> IgnoredBlendshapes;                                                 // 0x00E0 (size: 0x10)
    TMap<FName, float> OverrideMaxDamageValueByArea;                                  // 0x00F0 (size: 0x50)
    float ImpactVolumeOfInfluence;                                                    // 0x0140 (size: 0x4)
    float ExtendBlendShapeVolumeOfInfluence;                                          // 0x0144 (size: 0x4)

    void EnableDamage();
    void DisableDamage();
}; // Size: 0x168

class UBoneAnimatorComponent : public UIgnitionActorComponent
{
    float Angle;                                                                      // 0x00B8 (size: 0x4)
    float TraslationAngle;                                                            // 0x00BC (size: 0x4)
    FString AnimationPrefix;                                                          // 0x00C0 (size: 0x10)
    class UCurveFloat* ConfigurationInputFilter;                                      // 0x00D0 (size: 0x8)
    FVector ConfigurationAxis;                                                        // 0x00D8 (size: 0xC)
    float ConfigurationMultiplier;                                                    // 0x00E4 (size: 0x4)
    FVector ConfigurationTraslationAxis;                                              // 0x00E8 (size: 0xC)
    float ConfigurationTraslationMultiplier;                                          // 0x00F4 (size: 0x4)
    TArray<FBlendShapeController> BlendShapeControllers;                              // 0x00F8 (size: 0x10)

    float SetPartsTransformFromTraslationConfiguration(float Input);
    float SetPartsTransformFromRotationConfiguration(float Input, float Offset);
    void SetPartsTransform(const FTransform& InPartTransform);
    void SetConfigurationTraslationMultiplier(float Multiplier);
    void SetConfigurationMultiplier(float Multiplier);
    float GetConfigurationTraslationMultiplier();
    float GetConfigurationMultiplier();
    void EnableAnimation(bool bEnable);
}; // Size: 0x160

class UCameraModifierQueryObject : public UObject
{
}; // Size: 0x28

class UCameraReplayTrack : public UReplayTrack
{
    TArray<class UIgnitionCameraDataComponent*> CameraDataComponents;                 // 0x00F0 (size: 0x10)

}; // Size: 0x100

class UCarAnimInstance : public UAnimInstance
{
    float SteerAngleMultiplier;                                                       // 0x02B8 (size: 0x4)
    bool bClampCompression;                                                           // 0x02BC (size: 0x1)
    float MaxSuspensionCompression;                                                   // 0x02C0 (size: 0x4)
    FRuntimeFloatCurve DistanceAnimationCurve;                                        // 0x02C8 (size: 0x88)
    FRuntimeFloatCurve WheelRotationCurve;                                            // 0x0350 (size: 0x88)
    FVector ChassisOffset;                                                            // 0x03D8 (size: 0xC)
    float Speed;                                                                      // 0x03E4 (size: 0x4)
    float Distance;                                                                   // 0x03E8 (size: 0x4)
    float AnimationValue;                                                             // 0x03EC (size: 0x4)
    class UPhysicsVehicleMovementComponent* PhysicsVehicleMovementComponent;          // 0x0B70 (size: 0x8)

    class APhysicsVehiclePawn* GetVehicle();
}; // Size: 0xB80

class UChallengesLibrary : public UBlueprintFunctionLibrary
{

    void SetupChallengeStruct(class UObject* WorldContextObject, TSubclassOf<class UChallengeDescriptor> i_ChallengeType);
    void RefreshPreviousChallenges(class UObject* WorldContextObject, bool bForceRefresh);
    void RefreshCurrentChallenges(class UObject* WorldContextObject, bool bForceRefresh);
}; // Size: 0x28

class UClientHostAloneFsmState : public UIgnitionFsmState
{
    FName Transition;                                                                 // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> DialogClass;                                   // 0x0050 (size: 0x8)
    FName DialogMessage;                                                              // 0x0058 (size: 0x8)
    int32 DialogPriority;                                                             // 0x0060 (size: 0x4)

}; // Size: 0x70

class UClientInitializationFsmState : public UIgnitionFsmState
{
    bool bCheckPhaseOnInitializationComplete;                                         // 0x0048 (size: 0x1)

    void OnInitializationCompleted();
}; // Size: 0x50

class UClientSyncRaceStateEndFsmState : public UClientSyncRaceStateFsmState
{
}; // Size: 0x90

class UClientSyncRaceStateFsmState : public UClientSynchronizationFsmState
{
    ERaceElementPhase PhaseToSync;                                                    // 0x0088 (size: 0x1)

}; // Size: 0x90

class UClientSyncRaceStateInitFsmState : public UClientSyncRaceStateFsmState
{
}; // Size: 0x90

class UClientSyncRaceStateRestartFsmState : public UClientSyncRaceStateFsmState
{
}; // Size: 0x90

class UClientSyncRaceStateSetupFsmState : public UClientSyncRaceStateFsmState
{
}; // Size: 0x90

class UClientSyncRaceStateStartFsmState : public UClientSyncRaceStateFsmState
{
}; // Size: 0x90

class UClientSyncRaceStateUninitFsmState : public UClientSyncRaceStateFsmState
{
}; // Size: 0x90

class UClientSynchronizationContainerFsmState : public UIgnitionFsmContainerState
{
    TSubclassOf<class UIgnitionPage> WaitPage;                                        // 0x0110 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> WaitDialog;                                    // 0x0118 (size: 0x8)
    FName WaitingID;                                                                  // 0x0120 (size: 0x8)
    float RefreshReadyDuration;                                                       // 0x0128 (size: 0x4)
    FClientSynchronizationContainerFsmStateOnPlayerReady OnPlayerReady;               // 0x0130 (size: 0x10)
    void PlayerSentReadyDelegate();
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0140 (size: 0x8)

    void TrySendReady();
    void OnPlayerSentReady();
    void OnBeginWait();
    bool CanSendReady();
}; // Size: 0x158

class UClientSynchronizationFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionPage> WaitPage;                                        // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> WaitDialog;                                    // 0x0050 (size: 0x8)
    FName WaitingID;                                                                  // 0x0058 (size: 0x8)
    float RefreshReadyDuration;                                                       // 0x0060 (size: 0x4)
    FClientSynchronizationFsmStateOnPlayerReady OnPlayerReady;                        // 0x0068 (size: 0x10)
    void PlayerSentReadyDelegate();

    void TrySendReady();
    bool CanSendReady();
}; // Size: 0x88

class UClientVotingFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionPage> BeforeVotingIsValidPageType;                     // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionPage> VotingPageType;                                  // 0x0050 (size: 0x8)
    FName VotingId;                                                                   // 0x0058 (size: 0x8)
    class UWaitVotingFsmStateBehavior* WaitingVotingBehaviour;                        // 0x0060 (size: 0x8)

    void UnbindEvents();
    void HandleVotingValid();
    void BindEvents();
}; // Size: 0x68

class UCollectRestartableActorsInitializationCondition : public UInitializationCondition
{
}; // Size: 0x30

class UCollidableObjectsReplayTrack : public UReplayTrack
{
    bool DisableCollisionDuringReplay;                                                // 0x00F0 (size: 0x1)

}; // Size: 0x1A0

class UCollisionTriggerReplayTrack : public UDeltaTimeReplayTrack
{
}; // Size: 0x118

class UCompetitionReplayTrack : public UReplayTrack
{
    float SavedCompetitionTime;                                                       // 0x00F0 (size: 0x4)
    TArray<TScriptInterface<IReplaySerializable>> SerializableObjects;                // 0x00F8 (size: 0x10)
    TMap<class UClass*, class FCompetitionReplayTrackDbgStats> DebugStats;            // 0x0128 (size: 0x50)

}; // Size: 0x178

class UCompetitionReplicatedInitializationCondition : public UInitializationCondition
{
}; // Size: 0x30

class UCompetitorsPawnsInitializationCondition : public UCompetitionReplicatedInitializationCondition
{
}; // Size: 0x30

class UCompositeCompetitionResultComponentWithDefaults : public UIgnitionCompetitionResultComponent
{
}; // Size: 0x100

class UControlledPawnInitializationCondition : public UInitializationCondition
{
}; // Size: 0x30

class UDLCManager : public UIgnitionWorldObject
{
    FDLCManagerOnProductsFetchFinished OnProductsFetchFinished;                       // 0x0028 (size: 0x10)
    void EmptyOnlineDelegate();
    FDLCManagerOnNewProductInstalled OnNewProductInstalled;                           // 0x0038 (size: 0x10)
    void EmptyOnlineDelegate();
    TArray<class UBPDownloadableContentDescriptor*> DLCList_output;                   // 0x0048 (size: 0x10)

    void RefreshInstalledDLC();
    void MountDLC(class UBPDownloadableContentDescriptor* DLC);
    bool IsDLCReleased(FName InDLCId);
    bool Init(TSubclassOf<class UBPDownloadableContentDescriptor> ObjectType);
    FString GetReleasedOrInstalledDLCsQueryString();
    FString GetReleasedDLCsQueryString();
    FString GetInstalledDLCsQueryString();
    TEnumAsByte<EDLCState::Type> GetDLCState(const class UObject* WorldContextObject, FString DLCName);
    TArray<class UBPDownloadableContentDescriptor*> GetDLCList();
    TArray<class UBPDownloadableContentDescriptor*> GetDLCInState(TEnumAsByte<EDLCState::Type> DLCState);
    FDLCDbData GetDLCDataFromDB(FString DLCId);
    FDLCDbData GetDLCData(class UObject* WorldContextObject, FString DLCId);
    bool FetchDLCsFromNetwork(class APlayerController* pPlayerController, bool bFetchingOwned, bool bForceOperation);
    bool AreDLCsEnabled();
}; // Size: 0xC0

class UDamageComponent : public UIgnitionActorComponent
{
    TArray<FLogicalDamageEntry> LogicalEntries;                                       // 0x00C8 (size: 0x10)
    bool bCanBreakUp;                                                                 // 0x00D8 (size: 0x1)
    float VehicleBreakUpThreshold;                                                    // 0x00DC (size: 0x4)
    float MaximumRepairTime;                                                          // 0x00E0 (size: 0x4)
    FDamageComponentOnDamageReceived OnDamageReceived;                                // 0x00E8 (size: 0x10)
    void DamageReceivedDelegate(float Damage);

    void ResetDamagedZone(FName Zone);
    float GetExtimatedRepairTime();
    float GetCurrentDamageSum();
    void EnableDamage();
    void DisableDamage();
    void ApplyDamage(float Value, FName Zone);
}; // Size: 0x138

class UDebugReplayTrack : public UReplayTrack
{
    FString DebugFileBaseName;                                                        // 0x00F0 (size: 0x10)

}; // Size: 0x208

class UDeformationComponent : public UIgnitionActorComponent
{
    FString DeformationPrefix;                                                        // 0x00B8 (size: 0x10)
    int32 LinkIterations;                                                             // 0x00C8 (size: 0x4)
    float MinImpulse;                                                                 // 0x00CC (size: 0x4)
    float ImpactOffset;                                                               // 0x00D0 (size: 0x4)
    float MinDamage;                                                                  // 0x00D4 (size: 0x4)
    float ImpulseToDamage;                                                            // 0x00D8 (size: 0x4)
    float ImpulseDistanceWeight;                                                      // 0x00DC (size: 0x4)
    float MinImpactRadius;                                                            // 0x00E0 (size: 0x4)
    float MaxImpactRadius;                                                            // 0x00E4 (size: 0x4)
    float MaxImpulse;                                                                 // 0x00E8 (size: 0x4)
    float MaxCumulativeDamage;                                                        // 0x00EC (size: 0x4)
    float PropagationDistanceWeight;                                                  // 0x00F0 (size: 0x4)
    float PropagationDirectionalWeight;                                               // 0x00F4 (size: 0x4)
    float PropagationMaxDirectionalDegree;                                            // 0x00F8 (size: 0x4)
    float PropagationDamageDistance;                                                  // 0x00FC (size: 0x4)
    TSoftObjectPtr<UAnimSequenceBase> DeformationAnim;                                // 0x0100 (size: 0x28)

    void OnRegister();
}; // Size: 0x190

class UDelayStartControlElement : public UIgnitionControlElement
{
    float PositionIncidence;                                                          // 0x0038 (size: 0x4)
    float StartDelay;                                                                 // 0x003C (size: 0x4)
    bool bStartOnActivation;                                                          // 0x0040 (size: 0x1)
    FVector2D RandomRangeError;                                                       // 0x0044 (size: 0x8)

}; // Size: 0x50

class UDeltaTimeReplayTrack : public UReplayTrack
{
}; // Size: 0x108

class UDragRaceControlElement : public UIgnitionControlElement
{
}; // Size: 0x48

class UDragRaceControlElementData : public UIgnitionAIData
{
    TArray<float> GearsPerturbationPercent;                                           // 0x0028 (size: 0x10)

}; // Size: 0x38

class UDragRaceInputConstrainVehicleElement : public UVehicleElement
{
    bool bEnableConstrain;                                                            // 0x00D0 (size: 0x1)
    float ErrorTolerance;                                                             // 0x00D4 (size: 0x4)
    float StartingSideDistance;                                                       // 0x00D8 (size: 0x4)
    float MaxSteer;                                                                   // 0x00DC (size: 0x4)
    float MaxSteerSideDistance;                                                       // 0x00E0 (size: 0x4)
    bool DEPRECATED_bHelpPlayer;                                                      // 0x00E4 (size: 0x1)

    void SetDragRaceConstrainActive(bool bActive);
}; // Size: 0xF0

class UESCVehicleElement : public UVehicleElement
{
    float MinSpeed;                                                                   // 0x00D8 (size: 0x4)
    float MaxSpeed;                                                                   // 0x00DC (size: 0x4)
    float StartAngle;                                                                 // 0x00E0 (size: 0x4)
    float EndAngle;                                                                   // 0x00E4 (size: 0x4)
    float Linearity;                                                                  // 0x00E8 (size: 0x4)
    float HandbrakeTimer;                                                             // 0x00EC (size: 0x4)
    float Intensity;                                                                  // 0x00F0 (size: 0x4)
    float ThrottleReductionPercentage;                                                // 0x00F4 (size: 0x4)
    float OppositeBrakeIntensity;                                                     // 0x00F8 (size: 0x4)
    bool Intervening;                                                                 // 0x00FC (size: 0x1)
    float InterveningIntensity;                                                       // 0x0100 (size: 0x4)
    float HandbrakePressTime;                                                         // 0x0104 (size: 0x4)

    bool OverrideESCValues(float IntensityArg, float ThrottleReductionPerc, float OppBrakeIntensity);
}; // Size: 0x108

class UEffectsVehicleElement : public UPhysicsEffectsVehicleElement
{
}; // Size: 0x240

class UExperienceWriter : public UTelemetryWriter
{
    class AIgnitionVehiclePawn* TargetPawn;                                           // 0x0028 (size: 0x8)
    class UPhysicsVehicle* TargetVehicle;                                             // 0x0030 (size: 0x8)
    class USplineTracker* SplineTracker;                                              // 0x0038 (size: 0x8)
    class USplineTracker* AISplineTracker;                                            // 0x0040 (size: 0x8)
    class UOptimizer* Optimizer;                                                      // 0x0048 (size: 0x8)
    class URaceNeuralAI* RaceNeuralAI;                                                // 0x0050 (size: 0x8)
    float SkipGradsThreshold;                                                         // 0x0108 (size: 0x4)
    class UTutor* Tutor;                                                              // 0x0110 (size: 0x8)
    class UAction* SteerAction;                                                       // 0x0118 (size: 0x8)
    class UAction* ThrottleBrakeAction;                                               // 0x0120 (size: 0x8)
    class URaceExperimentStats* ExperimentStats;                                      // 0x0128 (size: 0x8)

    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
}; // Size: 0x130

class UExternalCameraBehavior : public UIgnitionCameraBehavior
{
    FVector SpeedLocalPosOffset;                                                      // 0x0210 (size: 0xC)
    FVector2D SpeedLocalPosOffsetRange;                                               // 0x021C (size: 0x8)
    FVector TargetLocalOffset;                                                        // 0x0224 (size: 0xC)
    FRotator TargetLocalRotationOffset;                                               // 0x0230 (size: 0xC)
    float WorldHeightOffset;                                                          // 0x023C (size: 0x4)
    FVector2D DirVelocitySpeedRange;                                                  // 0x0240 (size: 0x8)
    float VerticalAngleFactor;                                                        // 0x0248 (size: 0x4)
    bool UseSlopeFactor;                                                              // 0x024C (size: 0x1)
    float SlopeFactorInterpSpeed;                                                     // 0x0250 (size: 0x4)
    float MaxDownhillHeight;                                                          // 0x0254 (size: 0x4)
    float MaxUphillHeight;                                                            // 0x0258 (size: 0x4)
    float MaxWheelZDifference;                                                        // 0x025C (size: 0x4)
    float VerticalAngleAccuracy;                                                      // 0x0260 (size: 0x4)
    float HorizontalAngleAccuracy;                                                    // 0x0264 (size: 0x4)
    float ValidSpeedLimit;                                                            // 0x0268 (size: 0x4)
    float RiderBlendFactor;                                                           // 0x026C (size: 0x4)
    bool FreezeValuesDuringPause;                                                     // 0x0270 (size: 0x1)

}; // Size: 0x290

class UFlightControlData : public UIgnitionAIData
{
    float MinTimeToLand;                                                              // 0x0028 (size: 0x4)
    float MinDriverCorrectionAngle;                                                   // 0x002C (size: 0x4)
    float MinDriverCorrectionValue;                                                   // 0x0030 (size: 0x4)
    float MaxDriverCorrectionAngle;                                                   // 0x0034 (size: 0x4)
    float MaxDriverCorrectionValue;                                                   // 0x0038 (size: 0x4)
    float MinWeightCorrectionAngle;                                                   // 0x003C (size: 0x4)
    float MinWeightCorrectionValue;                                                   // 0x0040 (size: 0x4)
    float MaxWeightCorrectionAngle;                                                   // 0x0044 (size: 0x4)
    float MaxWeightCorrectionValue;                                                   // 0x0048 (size: 0x4)
    float WheelieAngleThreshold;                                                      // 0x004C (size: 0x4)
    float WheelieAdditionalCorrection;                                                // 0x0050 (size: 0x4)
    float StoppieAngleThreshold;                                                      // 0x0054 (size: 0x4)
    float StoppieAdditionalCorrection;                                                // 0x0058 (size: 0x4)
    float MinSteerOnFlight;                                                           // 0x005C (size: 0x4)
    float MaxSteerOnFlight;                                                           // 0x0060 (size: 0x4)
    bool bEnableLandingOnJump;                                                        // 0x0064 (size: 0x1)
    FVector2D WeightLandingBackWheel;                                                 // 0x0068 (size: 0x8)
    FVector2D WeightLandingFrontWheel;                                                // 0x0070 (size: 0x8)
    float DbgCommonLineThickness;                                                     // 0x0078 (size: 0x4)
    float DbgLandPointSize;                                                           // 0x007C (size: 0x4)

}; // Size: 0x80

class UFlightControlElement : public UIgnitionControlElement
{
}; // Size: 0x60

class UFlowAidComponent : public UIgnitionSplineComponentBase
{
    int32 Index;                                                                      // 0x0870 (size: 0x4)
    float ReferenceSpeed;                                                             // 0x0874 (size: 0x4)
    FVector2D SpeedRangeLow;                                                          // 0x0878 (size: 0x8)
    FVector2D SpeedRangeHigh;                                                         // 0x0880 (size: 0x8)
    int32 CurrentCurve;                                                               // 0x0888 (size: 0x4)
    float SignDistance;                                                               // 0x088C (size: 0x4)
    float SignSize;                                                                   // 0x0890 (size: 0x4)
    TArray<FFlowAidData> m_FlowAidData;                                               // 0x0898 (size: 0x10)

}; // Size: 0x8B0

class UFollowSplineSteerControlData : public UIgnitionAIData
{
    float MinLeanLimitSpeedThreshold;                                                 // 0x0028 (size: 0x4)
    float VelocityDirectionFactor;                                                    // 0x002C (size: 0x4)
    float DirectionFactorSpeedThreshold;                                              // 0x0030 (size: 0x4)
    float MinSpeedThreshold;                                                          // 0x0034 (size: 0x4)
    float MaxSpeedThreshold;                                                          // 0x0038 (size: 0x4)
    float TargetDirectionFactor;                                                      // 0x003C (size: 0x4)
    float MinTargetDirectionFactor;                                                   // 0x0040 (size: 0x4)
    float MaxTargetDirectionFactor;                                                   // 0x0044 (size: 0x4)
    float TangentDirectionFactor;                                                     // 0x0048 (size: 0x4)
    float MinTangentDirectionFactor;                                                  // 0x004C (size: 0x4)
    float MaxTangentDirectionFactor;                                                  // 0x0050 (size: 0x4)
    float LeanDirectionFactor;                                                        // 0x0054 (size: 0x4)
    float MinLeanDirectionFactor;                                                     // 0x0058 (size: 0x4)
    float MaxLeanDirectionFactor;                                                     // 0x005C (size: 0x4)
    float MinInputAngle;                                                              // 0x0060 (size: 0x4)
    float MaxInputAngle;                                                              // 0x0064 (size: 0x4)
    float MinSteerProportionalK;                                                      // 0x0068 (size: 0x4)
    float MaxSteerProportionalK;                                                      // 0x006C (size: 0x4)
    float MinSteerIntegralK;                                                          // 0x0070 (size: 0x4)
    float MaxSteerIntegralK;                                                          // 0x0074 (size: 0x4)
    float MinSteerDerivativeK;                                                        // 0x0078 (size: 0x4)
    float MaxSteerDerivativeK;                                                        // 0x007C (size: 0x4)
    float SteerInterpolator;                                                          // 0x0080 (size: 0x4)
    float SteerReactivity;                                                            // 0x0084 (size: 0x4)
    float SteerReactivityExponent;                                                    // 0x0088 (size: 0x4)
    bool UseLeanLimit;                                                                // 0x008C (size: 0x1)
    float MinInvRadiusToCorrectOversteer;                                             // 0x0090 (size: 0x4)
    float AdditionalSteerOnExitCurve;                                                 // 0x0094 (size: 0x4)

}; // Size: 0x98

class UFollowSplineSteerControlElement : public UIgnitionControlElement
{
}; // Size: 0x78

class UFollowSplineThrottleControlData : public UIgnitionAIData
{
    float ThrottleMinDeltaSpeed;                                                      // 0x0028 (size: 0x4)
    float ThrottleMaxDeltaSpeed;                                                      // 0x002C (size: 0x4)
    float BrakeMinDeltaSpeed;                                                         // 0x0030 (size: 0x4)
    float BrakeMaxDeltaSpeed;                                                         // 0x0034 (size: 0x4)

}; // Size: 0x38

class UFollowSplineThrottleControlElement : public UIgnitionControlElement
{
}; // Size: 0x38

class UFollowTargetCameraBehavior : public UIgnitionCameraBehavior
{
    class UFollowTargetCameraParams* Params;                                          // 0x0210 (size: 0x8)
    class UFollowTargetCameraConfig* Config;                                          // 0x0218 (size: 0x8)
    bool UseConfig;                                                                   // 0x0220 (size: 0x1)
    FVector TerrainUp;                                                                // 0x0228 (size: 0xC)
    float OnGroundFactor;                                                             // 0x0234 (size: 0x4)
    FQuat CurrentOrient;                                                              // 0x0240 (size: 0x10)
    FQuat FiltCandidateOrient;                                                        // 0x0250 (size: 0x10)
    FVector FiltPos;                                                                  // 0x0260 (size: 0xC)
    FVector AirborneInterestMult;                                                     // 0x026C (size: 0xC)
    FVector SpeedLocalPosOffset;                                                      // 0x08A8 (size: 0xC)
    FVector2D SpeedLocalPosOffsetRange;                                               // 0x08B4 (size: 0x8)
    FVector TargetLocalOffset;                                                        // 0x08BC (size: 0xC)
    FRotator TargetLocalRotationOffset;                                               // 0x08C8 (size: 0xC)
    float WorldHeightOffset;                                                          // 0x08D4 (size: 0x4)
    float OnGroundTransitionSpeed;                                                    // 0x08D8 (size: 0x4)
    FVector2D DirVelocitySpeedRange;                                                  // 0x08DC (size: 0x8)
    float DirVelocityAirborneFactor;                                                  // 0x08E4 (size: 0x4)
    float RollAngleFactor;                                                            // 0x08E8 (size: 0x4)
    FRuntimeFloatCurve RollAngleFactorCurve;                                          // 0x08F0 (size: 0x88)
    bool bCheckTerrainNormal;                                                         // 0x0978 (size: 0x1)
    float UpVectorAccuracy;                                                           // 0x097C (size: 0x4)
    float VerticalAngleAccuracy;                                                      // 0x0980 (size: 0x4)
    float HorizontalAngleAccuracy;                                                    // 0x0984 (size: 0x4)
    float RollAngleAccuracy;                                                          // 0x0988 (size: 0x4)
    float ValidSpeedLimit;                                                            // 0x098C (size: 0x4)
    bool bUsePhysicsTime;                                                             // 0x0990 (size: 0x1)
    float TargetDelay;                                                                // 0x0994 (size: 0x4)
    FRuntimeFloatCurve TargetDelayVsSpeed;                                            // 0x0998 (size: 0x88)

}; // Size: 0xA20

class UFollowTargetCameraConfig : public UDataAsset
{
    class UFollowTargetCameraParams* Params;                                          // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFollowTargetCameraParams : public UObject
{
    bool bUsePhysicsTime;                                                             // 0x0028 (size: 0x1)
    bool bCheckTerrainNormal;                                                         // 0x0029 (size: 0x1)
    bool bTerrainUpUpdateInAir;                                                       // 0x002A (size: 0x1)
    bool bNormalByContactPos;                                                         // 0x002B (size: 0x1)
    float TerrainUpCosAlphaThresh;                                                    // 0x002C (size: 0x4)
    float TerrainUpWeightFactor;                                                      // 0x0030 (size: 0x4)
    bool FilterUpVector;                                                              // 0x0034 (size: 0x1)
    float UpVectorAccuracy;                                                           // 0x0038 (size: 0x4)
    float AirborneZDirectionMultiplier;                                               // 0x003C (size: 0x4)
    float OnGroundTransitionSpeed;                                                    // 0x0040 (size: 0x4)
    FVector2D DirVelocitySpeedRange;                                                  // 0x0044 (size: 0x8)
    float DirVelocityAirborneFactor;                                                  // 0x004C (size: 0x4)
    float LowRollAngleDeg;                                                            // 0x0050 (size: 0x4)
    float HighRollAngleDeg;                                                           // 0x0054 (size: 0x4)
    float LowRollSpeedFactor;                                                         // 0x0058 (size: 0x4)
    float MidRollSpeedFactor;                                                         // 0x005C (size: 0x4)
    bool FilterOrient;                                                                // 0x0060 (size: 0x1)
    float VerticalAngleAccuracy;                                                      // 0x0064 (size: 0x4)
    float HorizontalAngleAccuracy;                                                    // 0x0068 (size: 0x4)
    float RollAngleAccuracy;                                                          // 0x006C (size: 0x4)
    float FiltCandidateAccuracy;                                                      // 0x0070 (size: 0x4)
    FVector SpeedLocalPosOffset;                                                      // 0x0074 (size: 0xC)
    FVector2D SpeedLocalPosOffsetRange;                                               // 0x0080 (size: 0x8)
    EFollowTargetCameraOrient OrientForPositioning;                                   // 0x0088 (size: 0x4)
    FRuntimeFloatCurve TargetDelayVsSpeed;                                            // 0x0090 (size: 0x88)
    float TargetDelay;                                                                // 0x0118 (size: 0x4)
    bool FilterPosition;                                                              // 0x011C (size: 0x1)
    float PosAccuracy;                                                                // 0x0120 (size: 0x4)
    FVector TargetLocalOffset;                                                        // 0x0124 (size: 0xC)
    FVector AirborneInterestDistanceMultiplier;                                       // 0x0130 (size: 0xC)
    float AirborneInterpSpeed;                                                        // 0x013C (size: 0x4)
    float WorldHeightOffset;                                                          // 0x0140 (size: 0x4)
    bool FinalRotUsesTerrainUp;                                                       // 0x0144 (size: 0x1)
    FRotator TargetLocalRotationOffset;                                               // 0x0148 (size: 0xC)
    FVector DebugOffset;                                                              // 0x0154 (size: 0xC)

}; // Size: 0x160

class UGameStateInitializationCondition : public UInitializationCondition
{
}; // Size: 0x30

class UGameVotingComponent : public UActorComponent
{
    bool bUseBalloting;                                                               // 0x00B0 (size: 0x1)
    TArray<class UVoting*> Votings;                                                   // 0x00B8 (size: 0x10)
    TArray<class UVoting*> VotingsHistory;                                            // 0x00C8 (size: 0x10)
    FGameVotingComponentOnVotingBegin OnVotingBegin;                                  // 0x00D8 (size: 0x10)
    void VotingBeginDelegate(const FName& VotingId);
    FGameVotingComponentOnVotingEnd OnVotingEnd;                                      // 0x00E8 (size: 0x10)
    void VotingEndDelegate(const FName& VotingId, int32 VotedChoice);
    FGameVotingComponentOnVotingAborted OnVotingAborted;                              // 0x00F8 (size: 0x10)
    void VotingAbortedDelegate(const FName& VotingId);
    FGameVotingComponentOnVotingChanged OnVotingChanged;                              // 0x0108 (size: 0x10)
    void VotingChangedDelegate(const FName& VotingId);
    FGameVotingComponentOnVotingsChanged OnVotingsChanged;                            // 0x0118 (size: 0x10)
    void VotingsChangedDelegate();
    FGameVotingComponentOnVotingsHistoryChanged OnVotingsHistoryChanged;              // 0x0128 (size: 0x10)
    void VotingsChangedDelegate();

    void Rep_VotingsReceived();
    void Rep_VotingsHistoryReceived();
    void ReceiveOnVotingAborted(const FName& VotingId);
    bool IsSingleChoiceVoting(const FName& VotingId, bool CheckHistory);
    void HandlePlayerLeft(class APlayerController* PlayerLeft);
    void GetVoting(const FName& VotingId, TSubclassOf<class UVoting> VotingType, class UObject*& Voting, bool CheckHistory);
    class UGameVotingComponent* GetGameVotingComponent(const class UObject* WorldContextObject);
    void EndVoting(const FName& VotingId);
    void Clear();
    void BeginVoting(const FName& VotingId, TSubclassOf<class UVoting> VotingType, FBeginVotingSetupDelegate SetupDelegate, class UObject*& Voting);
    void AbortVoting(const FName& VotingId);
}; // Size: 0x138

class UGameplayCompetitionResultComponentWithDefaults : public UIgnitionCompetitionResultComponent
{
}; // Size: 0x100

class UGetCurrentChallengesAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FGetCurrentChallengesAsyncCallOnSuccess OnSuccess;                                // 0x0030 (size: 0x10)
    void ChallengesArrayDelegate(const TArray<class UChallengeDescriptor*>& Challenges);
    FGetCurrentChallengesAsyncCallOnFailure OnFailure;                                // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class UGetCurrentChallengesAsyncCall* GetCurrentChallenges(class UObject* WorldContextObject, bool bForceRefresh);
}; // Size: 0x68

class UGetGurrentChallengeAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FGetGurrentChallengeAsyncCallOnSuccess OnSuccess;                                 // 0x0030 (size: 0x10)
    void ChallengeDelegate(const class UChallengeDescriptor* Challenge);
    FGetGurrentChallengeAsyncCallOnFailure OnFailure;                                 // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class UGetGurrentChallengeAsyncCall* GetCurrentChallenge(class UObject* WorldContextObject, bool bForceRefresh);
}; // Size: 0x68

class UGetPreviousChallengesAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FGetPreviousChallengesAsyncCallOnSuccess OnSuccess;                               // 0x0030 (size: 0x10)
    void ChallengesArrayDelegate(const TArray<class UChallengeDescriptor*>& Challenges);
    FGetPreviousChallengesAsyncCallOnFailure OnFailure;                               // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class UGetPreviousChallengesAsyncCall* GetPreviousChallenges(class UObject* WorldContextObject, bool bForceRefresh);
}; // Size: 0x68

class UGhostAlphaComponent : public UIgnitionActorComponent
{
    FName ParameterName;                                                              // 0x00C0 (size: 0x8)
    FName SplitScreenParameterName;                                                   // 0x00C8 (size: 0x8)
    bool AlphaDisabled;                                                               // 0x00D0 (size: 0x1)
    bool TickWhenHidden;                                                              // 0x00D1 (size: 0x1)
    bool bGhostAlphaAffectWheelSpeed;                                                 // 0x00D2 (size: 0x1)
    float MaxAlphaClamp;                                                              // 0x00D4 (size: 0x4)
    float MinAlphaClamp;                                                              // 0x00D8 (size: 0x4)
    float MinWheelModulation;                                                         // 0x00DC (size: 0x4)

    void SetVehicle(class AIgnitionVehiclePawn* InVehicle);
    void Initialize();
}; // Size: 0x130

class UGhostReplayTrack : public UReplayTrack
{
    bool Minimal;                                                                     // 0x00F0 (size: 0x1)
    bool bEnablePhysicsInPlayback;                                                    // 0x00F1 (size: 0x1)

}; // Size: 0x290

class UGlassCracksComponent : public UIgnitionActorComponent
{
    TArray<class UMaterialInstanceDynamic*> DynamicGlassCracksMaterials;              // 0x00C8 (size: 0x10)
    TArray<class UMaterialInterface*> GlassCracksMaterials;                           // 0x00D8 (size: 0x10)
    FName GlassCracksParameter;                                                       // 0x00E8 (size: 0x8)
    FName GlassCracksIntensityParameter;                                              // 0x00F0 (size: 0x8)
    FName GlassCracksLocationParameter;                                               // 0x00F8 (size: 0x8)
    FName GlassCracksRotationParameter;                                               // 0x0100 (size: 0x8)
    FName GlassCracksDamageName;                                                      // 0x0108 (size: 0x8)

    void EnableDamage();
    void DisableDamage();
}; // Size: 0x118

class UHandbrakeControlData : public UIgnitionAIData
{
    float MinSpeed;                                                                   // 0x0028 (size: 0x4)
    float DirectionTargetMinAngleThreshold;                                           // 0x002C (size: 0x4)
    float MaxBrakeTime;                                                               // 0x0030 (size: 0x4)
    float MaxSteer;                                                                   // 0x0034 (size: 0x4)
    float AngleReleaseTolerance;                                                      // 0x0038 (size: 0x4)
    float MaxThrottle;                                                                // 0x003C (size: 0x4)
    float DistanceToTargetMultiplier;                                                 // 0x0040 (size: 0x4)
    float RotationalThreshold;                                                        // 0x0044 (size: 0x4)
    float SpeedTargetMaxAngleThreshold;                                               // 0x0048 (size: 0x4)
    float MinTimeToLastHandbrake;                                                     // 0x004C (size: 0x4)
    bool UseNewReleaseAngle;                                                          // 0x0050 (size: 0x1)
    bool UseNewFutureTargetPosition;                                                  // 0x0051 (size: 0x1)

}; // Size: 0x58

class UHandbrakeControlElement : public UIgnitionControlElement
{
}; // Size: 0x50

class UHandbrakeDebugInfo : public UObject
{
    float ForwardTargetAngle;                                                         // 0x0048 (size: 0x4)
    bool IsSteeringTooMuch;                                                           // 0x004C (size: 0x1)
    float CurrentRotation;                                                            // 0x0050 (size: 0x4)
    float IsCorrectSpeedDirection;                                                    // 0x0054 (size: 0x4)
    float ReleaseAngle;                                                               // 0x0058 (size: 0x4)

}; // Size: 0x60

class UHandbrakeDebuggerComponent : public UIgnitionActorComponent
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> VehiclePawn;                           // 0x00B8 (size: 0x8)
    TWeakObjectPtr<class UBlackboardComponent> BlackboardComponent;                   // 0x00C0 (size: 0x8)
    float YStep;                                                                      // 0x00C8 (size: 0x4)

}; // Size: 0xD0

class UHeadlightComponent : public UIgnitionActorComponent
{
    FName ColorControlFrontLightParamName;                                            // 0x00C0 (size: 0x8)
    FName AlphaControlFrontLightParamName;                                            // 0x00C8 (size: 0x8)
    FName FrontHeadlightEmissiveIntensityParamName;                                   // 0x00D0 (size: 0x8)
    FName RearLightEmissiveIntensityParamName;                                        // 0x00D8 (size: 0x8)
    FName RearBrakeLightEmissiveIntensityParamName;                                   // 0x00E0 (size: 0x8)
    FName ReverseLightEmissiveIntensityParamName;                                     // 0x00E8 (size: 0x8)
    FName GaugeBackLightEmissiveIntensityParamName;                                   // 0x00F0 (size: 0x8)
    FName FrontHeadlightEmissiveColorParamName;                                       // 0x00F8 (size: 0x8)
    FName RearLightEmissiveColorParamName;                                            // 0x0100 (size: 0x8)
    FName RearBrakeEmissiveColorParamName;                                            // 0x0108 (size: 0x8)
    FName ReverseLightEmissiveColorParamName;                                         // 0x0110 (size: 0x8)
    FName GaugeBackLightEmissiveColorParamName;                                       // 0x0118 (size: 0x8)
    TArray<FName> ControlParameters;                                                  // 0x0120 (size: 0x10)
    TArray<FName> IntensityParameters;                                                // 0x0130 (size: 0x10)
    TArray<FName> ColorParameters;                                                    // 0x0140 (size: 0x10)
    bool bCustomizeOnlyOnRegister;                                                    // 0x0150 (size: 0x1)
    FVector4 ColorControlFrontLight;                                                  // 0x0160 (size: 0x10)
    float AlphaControlFrontLight;                                                     // 0x0170 (size: 0x4)
    float FrontHeadlightIntensity;                                                    // 0x0174 (size: 0x4)
    float RearLightIntensity;                                                         // 0x0178 (size: 0x4)
    float RearBrakeLightIntensity;                                                    // 0x017C (size: 0x4)
    float ReverseLightIntensity;                                                      // 0x0180 (size: 0x4)
    float GaugeBackLightIntensity;                                                    // 0x0184 (size: 0x4)
    float BrakeEngagedTreshold;                                                       // 0x0188 (size: 0x4)
    TArray<class UMaterialInterface*> LightMaterials;                                 // 0x01B8 (size: 0x10)

    void SetCarLightState(EHeadlightState NewHeadlightState);
    void SetCarLightBroken(EHeadlight Light, bool IsBroken);
    void SetCarFrontLightColoration(const FLinearColor& ColorMultiplier, float AlphaMultipler);
    void SetBrakeLightEnabled(bool IsEnabled);
    bool IsCarLightBroken(EHeadlight Light);
    void Initialize();
}; // Size: 0x1D0

class UHeatAvoidanceControlElement : public UIgnitionControlElement
{
}; // Size: 0xB0

class UHeatAvoidanceControlElementData : public UIgnitionAIData
{
    bool bEnableSteer;                                                                // 0x0028 (size: 0x1)
    FVector2D SteerRange;                                                             // 0x002C (size: 0x8)
    bool bEnableBrake;                                                                // 0x0034 (size: 0x1)
    float MinimumSpeedToBrake;                                                        // 0x0038 (size: 0x4)
    bool bEnableThrottleRelease;                                                      // 0x003C (size: 0x1)
    FVector2D ThrottleReleaseRange;                                                   // 0x0040 (size: 0x8)
    FVector2D BrakeRange;                                                             // 0x0048 (size: 0x8)
    bool bAhead;                                                                      // 0x0050 (size: 0x1)
    bool bBack;                                                                       // 0x0051 (size: 0x1)
    float MaxDistanceAhead;                                                           // 0x0054 (size: 0x4)
    float MaxDistanceBack;                                                            // 0x0058 (size: 0x4)
    bool bEnableFlanked;                                                              // 0x005C (size: 0x1)
    float BikeLength;                                                                 // 0x0060 (size: 0x4)
    float MaxDistanceFlanked;                                                         // 0x0064 (size: 0x4)
    float RootOffset;                                                                 // 0x0068 (size: 0x4)
    float OpponentsPeak;                                                              // 0x006C (size: 0x4)
    float OpponentsLongitudinalFactor;                                                // 0x0070 (size: 0x4)
    float OpponentsLateralFactor;                                                     // 0x0074 (size: 0x4)
    float OpponentsPeakOBD;                                                           // 0x0078 (size: 0x4)
    float OpponentsLongitudinalOBD;                                                   // 0x007C (size: 0x4)
    float OpponentsLateralOBD;                                                        // 0x0080 (size: 0x4)
    bool bEnableMergeOpponentWithBorders;                                             // 0x0084 (size: 0x1)
    float MaxMergeDistance;                                                           // 0x0088 (size: 0x4)
    bool bEnableSmoothDeltaSpeed;                                                     // 0x008C (size: 0x1)
    FVector2D DeltaSpeedInput;                                                        // 0x0090 (size: 0x8)
    FVector2D DeltaSpeedOutputValueMultiplier;                                        // 0x0098 (size: 0x8)
    bool bEnableAvoidBorders;                                                         // 0x00A0 (size: 0x1)
    bool bEnableAbsoluteBorders;                                                      // 0x00A1 (size: 0x1)
    float BorderBaseMultiplier;                                                       // 0x00A4 (size: 0x4)
    float BorderExponentMultiplier;                                                   // 0x00A8 (size: 0x4)
    bool bEnableDynamicLateral;                                                       // 0x00AC (size: 0x1)
    FVector2D InputAngleRange;                                                        // 0x00B0 (size: 0x8)
    FVector2D OutputLateralMultiplierRange;                                           // 0x00B8 (size: 0x8)
    bool SetHeatValueToBlackboard;                                                    // 0x00C0 (size: 0x1)
    FName HeatValueBlackboardKey;                                                     // 0x00C4 (size: 0x8)

}; // Size: 0xD0

class UHingeActivationComponent : public UIgnitionActorComponent
{
    TArray<FHingePart> Parts;                                                         // 0x00C8 (size: 0x10)
    uint8 MaxActiveDetachedParts;                                                     // 0x00D8 (size: 0x1)
    uint8 MaxAIDetachableParts;                                                       // 0x00D9 (size: 0x1)

    void SimplifyForAi();
    void EnableDamage();
    void DisableDamage();
}; // Size: 0x148

class UHostPlayerStateInitializationCondition : public UInitializationCondition
{
}; // Size: 0x30

class UIgnition2DGPSWidget : public UUserWidget
{
    FVector2D RenderTargetSize;                                                       // 0x0260 (size: 0x8)
    FVector2D TargetWorldSize;                                                        // 0x0268 (size: 0x8)
    bool MapHUDUseVectorMesh;                                                         // 0x0270 (size: 0x1)
    bool bUseAdditionalCanvasForAdditionalActor;                                      // 0x0271 (size: 0x1)
    float ActorMaxPixelDistanceFromCenter;                                            // 0x0274 (size: 0x4)
    class UCanvasRenderTarget2D* CanvasRenderTarget;                                  // 0x0278 (size: 0x8)
    class UCanvasRenderTarget2D* AdditionalCanvasRenderTarget;                        // 0x0280 (size: 0x8)
    FName MaterialTextureParameter;                                                   // 0x0288 (size: 0x8)
    FName AdditionalMaterialTextureParameter;                                         // 0x0290 (size: 0x8)
    class UMaterialInstance* TrackMapBlendMaterial;                                   // 0x0298 (size: 0x8)
    class UMaterialInstance* TrackMapRasterMaterial;                                  // 0x02A0 (size: 0x8)
    class UMaterialInstanceDynamic* MapMaterialInstance;                              // 0x02A8 (size: 0x8)
    class UMaterialInstanceDynamic* TrackMapBlendMaterialInstance;                    // 0x02B0 (size: 0x8)
    class UMaterialInstanceDynamic* TrackMapRasterMaterialInstance;                   // 0x02B8 (size: 0x8)
    TArray<class UIgnitionMapTextureAsset*> RefTextureAssets;                         // 0x0430 (size: 0x10)
    TArray<class UTexture2D*> Ref2DTextures;                                          // 0x0440 (size: 0x10)
    float TrackBorderReferenceWidth;                                                  // 0x0450 (size: 0x4)
    FIgnition2DGPSActorToDisplay OpponentsAppearance;                                 // 0x0458 (size: 0x30)
    float MainTextureScale;                                                           // 0x0488 (size: 0x4)
    bool bDynamicZoomingActive;                                                       // 0x048C (size: 0x1)
    float MinRelativeZoom;                                                            // 0x0490 (size: 0x4)
    float MaxDeltaRelativeZoom;                                                       // 0x0494 (size: 0x4)
    float ReferenceMaxVehicleSpeedKMH;                                                // 0x0498 (size: 0x4)
    TArray<class UIgnition2DGPSWidgetAdditionalActorBehavior*> AdditionalActorsBehaviors; // 0x04A0 (size: 0x10)

    bool RemoveActorToDraw(class AActor* Actor);
    void OnCanvasUpdate(class UCanvas* Canvas, int32 Width, int32 Height);
    void OnAdditionalCanvasUpdate(class UCanvas* Canvas, int32 Width, int32 Height);
    void InitializeMinimap(FMapAssetCustomization& MainTextureAssetPtr, FMapAssetCustomization& BackgroundAssetPtr, class UMaterialInstanceDynamic* MapMaterial);
    void AdditionalBackgroundAssets(TArray<FMapAssetCustomization>& AdditionalBackgroundAssets);
    void AddActorToDraw(const FName& Name, class AActor* Actor, class UTexture2D* Texture, const FVector2D WorldSize, FLinearColor Colour, float Scale, bool bResizeOnZoom, TEnumAsByte<EBlendMode> BlendMode, bool TextureRotationInvariant, int32 DrawPriority, bool bClampActorOffset);
}; // Size: 0x4C8

class UIgnition2DGPSWidgetAdditionalActorBehavior : public UIgnitionWorldObject
{
}; // Size: 0x38

class UIgnition2DTextureBrowser : public UActorComponent
{
    int32 LowerPreLoading;                                                            // 0x00B0 (size: 0x4)
    int32 HigherPreLoading;                                                           // 0x00B4 (size: 0x4)
    int32 StartIndex;                                                                 // 0x00B8 (size: 0x4)
    bool PreLoading;                                                                  // 0x00BC (size: 0x1)
    class UDataTable* DataTable;                                                      // 0x00C0 (size: 0x8)

    void UpdateByKey(FName Key);
    void UpdateByIndex(int32 Index);
    TArray<FName> GetOrderedKeys();
    TSoftObjectPtr<UTexture2D> GetAsset(FName Key);
}; // Size: 0xD0

class UIgnition2DTextureStreamer : public UActorComponent
{
    TArray<class UIgnitionStreamerData*> TexturesLib;                                 // 0x00B0 (size: 0x10)
    bool IsStreamable;                                                                // 0x00C0 (size: 0x1)
    TArray<class UTexture2D*> TextureLoaded;                                          // 0x00C8 (size: 0x10)

    void Unload();
    void Load();
}; // Size: 0xE0

class UIgnitionAICommonUtility : public UBlueprintFunctionLibrary
{

    void ResetBlackboardValues(class UBlackboardComponent* Blackboard);
    void GetVehicleRotatedWidth(const class AIgnitionVehiclePawn* Vehicle, float& LeftWidth, float& RightWidth, float FrontLength, float BackLength);
    float GetSplineShortestDistance(float LapDistanceA, float LapDistanceB, float LapLength, bool bIsClosedLoop);
    float GetSplineDistance(float DistA, float DistB, float LapLength);
    void GetLeaningVehicleWidth(const class AIgnitionVehiclePawn* Vehicle, float& LeftWidth, float& RightWidth);
    float GetAngleBetweenVectorsXY(const FVector& VectorA, const FVector& VectorB);
}; // Size: 0x28

class UIgnitionAIDataAsset : public UIgnitionDataAsset
{
    FName VehicleKey;                                                                 // 0x0040 (size: 0x8)
    FName VehicleCategory;                                                            // 0x0048 (size: 0x8)
    FName SkillsKey;                                                                  // 0x0050 (size: 0x8)

}; // Size: 0x58

class UIgnitionAIFSMDodgeControlElement : public UIgnitionAIFSMControlElement
{
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x0038 (size: 0x10)

}; // Size: 0x50

class UIgnitionAIFSMDodgeControlElementData : public UIgnitionAIData
{
    bool BehaviourEnabled;                                                            // 0x0028 (size: 0x1)
    bool bBrakeEnabled;                                                               // 0x0029 (size: 0x1)
    bool bAlwaysConsiderPlayer;                                                       // 0x002A (size: 0x1)
    bool bUseCurvature;                                                               // 0x002B (size: 0x1)
    int32 AINumToConsider;                                                            // 0x002C (size: 0x4)
    bool bUseAIBorders;                                                               // 0x0030 (size: 0x1)
    bool bConsiderBorders;                                                            // 0x0031 (size: 0x1)
    float BorderDistance;                                                             // 0x0034 (size: 0x4)
    float BorderLookAheadTime;                                                        // 0x0038 (size: 0x4)
    float HeatPeak;                                                                   // 0x003C (size: 0x4)
    float HumanHeatPeak;                                                              // 0x0040 (size: 0x4)
    float MinHeatValueToConsider;                                                     // 0x0044 (size: 0x4)
    FClampedRangeTranslator DynamicHeatLongitudinalBySpeed;                           // 0x0048 (size: 0xA0)
    FClampedRangeTranslator DynamicHeatLateralBySpeed;                                // 0x00E8 (size: 0xA0)
    float BehindDistanceThreshold;                                                    // 0x0188 (size: 0x4)
    float TimeToReachThreshold;                                                       // 0x018C (size: 0x4)
    float DistanceCollisionThreshold;                                                 // 0x0190 (size: 0x4)
    float SuggestedSpeedInfuence;                                                     // 0x0194 (size: 0x4)
    FClampedRangeTranslator SteerByHeatTranslator;                                    // 0x0198 (size: 0xA0)
    FVector2D TimeToReachDangerThreshold;                                             // 0x0238 (size: 0x8)
    float FilterSpeed;                                                                // 0x0240 (size: 0x4)
    float FilterDecaySpeed;                                                           // 0x0244 (size: 0x4)
    FClampedRangeTranslator SteerByStartingTimeTranslator;                            // 0x0248 (size: 0xA0)
    FClampedRangeTranslator BrakeByStartingTimeTranslator;                            // 0x02E8 (size: 0xA0)
    FClampedRangeTranslator BrakeByHeatTranslator;                                    // 0x0388 (size: 0xA0)
    FClampedRangeTranslator BrakeByHeatLeanedTranslator;                              // 0x0428 (size: 0xA0)
    FVector2D BrakeByHeatNormalizedLeanRange;                                         // 0x04C8 (size: 0x8)
    bool bDbgPrintHeatOnPlayer;                                                       // 0x04D0 (size: 0x1)
    FVector DbgSizeScale;                                                             // 0x04D4 (size: 0xC)

}; // Size: 0x4E0

class UIgnitionAIFSMReleaseThrottleControlElement : public UIgnitionAIFSMControlElement
{
}; // Size: 0x30

class UIgnitionAIFSMReleaseThrottleControlElementData : public UIgnitionAIData
{
    float DistanceFromGround;                                                         // 0x0028 (size: 0x4)

}; // Size: 0x30

class UIgnitionAIMXStrategy : public UIgnitionAIStrategy
{
    class AAIJumpItem* CurrentJumpItem;                                               // 0x0130 (size: 0x8)
    class AAIJumpItem* NextJumpItem;                                                  // 0x0138 (size: 0x8)

}; // Size: 0x140

class UIgnitionAINodeCheckComponent : public UActorComponent
{
    TArray<FNodeCheckInfo> ItemsArray;                                                // 0x00B0 (size: 0x10)

    void UnRegisterObject(const class UObject* InObject);
    void RegisterObject(const class UObject* InObject, bool InActivationSuccess);
    bool IsActivationSucceded(const class UObject* InObject);
}; // Size: 0xC0

class UIgnitionAIParamOptimizationComponent : public UActorComponent
{
    float BorderLimit;                                                                // 0x00B8 (size: 0x4)
    float MaxResults;                                                                 // 0x00BC (size: 0x4)
    TArray<FParamOptimizationConfig> ParamOptimizationConfigs;                        // 0x00C0 (size: 0x10)
    class AIgnitionVehiclePawn* Vehicle;                                              // 0x00D0 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x00D8 (size: 0x8)

    void OnEndLap(class AIgnitionVehiclePawn* InVehicle, int32 InLap, bool InCompleted);
}; // Size: 0x118

class UIgnitionAITransitionFlightToRace : public UIgnitionAIFSMTransition
{
}; // Size: 0x38

class UIgnitionAITransitionFlightToRaceData : public UIgnitionAIData
{
    float DistanceFromGroundTreshold;                                                 // 0x0028 (size: 0x4)

}; // Size: 0x30

class UIgnitionAITransitionPitToRace : public UIgnitionAIFSMTransition
{
}; // Size: 0x38

class UIgnitionAITransitionPitToRaceData : public UIgnitionAIData
{
}; // Size: 0x28

class UIgnitionAITransitionRaceToFlight : public UIgnitionAIFSMTransition
{
}; // Size: 0x38

class UIgnitionAITransitionRaceToFlightData : public UIgnitionAIData
{
    float DistanceFromGroundTreshold;                                                 // 0x0028 (size: 0x4)

}; // Size: 0x30

class UIgnitionAITransitionRaceToPit : public UIgnitionAIFSMTransition
{
}; // Size: 0x38

class UIgnitionAITransitionRaceToPitData : public UIgnitionAIData
{
}; // Size: 0x28

class UIgnitionAITransitionRaceToScrub : public UIgnitionAIFSMTransition
{
    FName SERScrubID;                                                                 // 0x0038 (size: 0x8)

}; // Size: 0x40

class UIgnitionAITransitionRaceToScrubData : public UIgnitionAIData
{
}; // Size: 0x28

class UIgnitionAITransitionScrubToFlight : public UIgnitionAIFSMTransition
{
    FName SERScrubID;                                                                 // 0x0038 (size: 0x8)

}; // Size: 0x40

class UIgnitionAITransitionScrubToFlightData : public UIgnitionAIData
{
}; // Size: 0x28

class UIgnitionAITransitionStartingToMainSpline : public UIgnitionAIFSMTransition
{
    FName StartingSplineTag;                                                          // 0x0038 (size: 0x8)

}; // Size: 0x40

class UIgnitionAITransitionStartingToMainSplineData : public UIgnitionAIData
{
}; // Size: 0x28

class UIgnitionAITransitionStartingToRace : public UIgnitionAIFSMTransition
{
}; // Size: 0x38

class UIgnitionAITransitionStartingToRaceData : public UIgnitionAIData
{
}; // Size: 0x28

class UIgnitionActivableLifeTimeComponent : public UActorComponent
{
}; // Size: 0xD0

class UIgnitionActivablesManagerComponent : public UActorComponent
{
}; // Size: 0xC8

class UIgnitionActivablesParticlesActivatorComponent : public UIgnitionParticlesActivatorComponent
{
    TArray<class TSubclassOf<UParticleActivator>> ActivatorsClasses;                  // 0x00B8 (size: 0x10)
    TArray<class UParticleActivator*> Activators;                                     // 0x00C8 (size: 0x10)

}; // Size: 0xD8

class UIgnitionActivityCheckComponent : public UActorComponent
{
}; // Size: 0x108

class UIgnitionActivityObjectiveCheckComponent : public UActorComponent
{
}; // Size: 0xB8

class UIgnitionAnimTraceLibrary : public UBlueprintFunctionLibrary
{

    FIgnitionAnimTraceExpression TraceGround(const FIgnitionAnimFuzzyExpression& Condition, class USkeletalMeshComponent* Subject, FName BoneName);
    FIgnitionAnimTraceExpression TraceDirectional(const FIgnitionAnimFuzzyExpression& Condition, class USkeletalMeshComponent* Subject, FName StartBoneName, FName EndBoneName, float Radius);
    FIgnitionAnimVoidExpression StoreTrace(FIgnitionAnimTraceData& Trace, const FIgnitionAnimTraceExpression& Value);
}; // Size: 0x28

class UIgnitionAntiTrollComponent : public UActorComponent
{
    bool bTrollWhenStationary;                                                        // 0x00B8 (size: 0x1)
    bool bTrollOnWrongWay;                                                            // 0x00B9 (size: 0x1)
    bool bTrollOnFacingWrongDirection;                                                // 0x00BA (size: 0x1)
    float DelayTimer;                                                                 // 0x00BC (size: 0x4)
    float MaxSpeedInKmh;                                                              // 0x00C0 (size: 0x4)
    class AIgnitionVehiclePawn* PlayerPawn;                                           // 0x00C8 (size: 0x8)

    void Server_HandleTroll(FName CompetitorId, const bool bTrolling);
}; // Size: 0xD8

class UIgnitionApexCameraBehavior : public UIgnitionCameraBehavior
{
    FVector2D ApexAngleRange;                                                         // 0x0210 (size: 0x8)
    bool bCheckCurvature;                                                             // 0x0218 (size: 0x1)
    FVector2D CurvatureRange;                                                         // 0x021C (size: 0x8)
    FVector2D CurvatureBlendRange;                                                    // 0x0224 (size: 0x8)
    float CurvatureDistanceOffset;                                                    // 0x022C (size: 0x4)
    bool bCheckCurvatureDistanceOffset;                                               // 0x0230 (size: 0x1)
    FVector2D CurvatureSpeedDistanceRange;                                            // 0x0234 (size: 0x8)
    FVector2D CurvatureSpeedDistanceBlendRange;                                       // 0x023C (size: 0x8)
    float MinimumVehicleSpeed;                                                        // 0x0244 (size: 0x4)
    FLinearFirstOrderConfig ApexAngleFilterConfig;                                    // 0x0248 (size: 0x10)
    bool DbgPrintApexAngle;                                                           // 0x0258 (size: 0x1)
    bool DbgPrintCurvature;                                                           // 0x0259 (size: 0x1)

}; // Size: 0x2A0

class UIgnitionAreaDamageComponent : public UIgnitionActorComponent
{
    float IncreaseAreaSizeInAllDirectionsCm;                                          // 0x00B8 (size: 0x4)
    FImpactDamageTuning DamageTuning;                                                 // 0x00C0 (size: 0x70)

}; // Size: 0x180

class UIgnitionAreaTriggerManagerComponent : public UActorComponent
{
    TArray<class AIgnitionAreaTriggerActor*> AreaTriggerActors;                       // 0x00B8 (size: 0x10)
    class AIgnitionAreaTriggerActor* CurrentActiveAreaTriggerActor;                   // 0x00C8 (size: 0x8)

}; // Size: 0xD0

class UIgnitionAspectRatioCameraBehavior : public UIgnitionCameraBehavior
{
    bool bUseConstrainedAspectRatio;                                                  // 0x0210 (size: 0x1)
    TArray<FAspectRatioCameraBehaviorConfig> AspectRatioConfigs;                      // 0x0218 (size: 0x10)

}; // Size: 0x230

class UIgnitionAsyncLoadingTimeLimitBehavior : public UIgnitionFsmStateBehavior
{
    float TimeLimit;                                                                  // 0x0028 (size: 0x4)

}; // Size: 0x30

class UIgnitionAsyncTaskObject : public UObject
{
    FIgnitionAsyncTaskObjectOnLoaderActorsObjectEnded OnLoaderActorsObjectEnded;      // 0x0028 (size: 0x10)
    void OnLoaderActorsObjectEnded();

}; // Size: 0x40

class UIgnitionAsyncTasksFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TArray<class TSubclassOf<UIgnitionAsyncTaskObject>> LoadingActorsClasses;         // 0x0028 (size: 0x10)
    TArray<class UIgnitionAsyncTaskObject*> LoadingActorsObjects;                     // 0x0038 (size: 0x10)

    void OnLoaderActorsEnded();
    void OnEnded();
}; // Size: 0x48

class UIgnitionAttachBoneComponent : public USceneComponent
{
}; // Size: 0x210

class UIgnitionAudioDebugHUDComponent : public UIgnitionDebugHUDComponent
{
}; // Size: 0xB8

class UIgnitionAudioManagersInitCondition : public UInitializationCondition
{
    TSubclassOf<class AIgnitionAudioManagers> AudioManagersActorClass;                // 0x0030 (size: 0x8)

}; // Size: 0x38

class UIgnitionAutomaticRespawnComponent : public UIgnitionActorComponent
{
    bool bShouldRespawnOnFall;                                                        // 0x00C0 (size: 0x1)
    bool bExcludePlayerFromRespawningOnFall;                                          // 0x00C1 (size: 0x1)
    bool bShouldRespawnOnBlock;                                                       // 0x00C2 (size: 0x1)
    bool bExcludePlayerFromRespawningOnBlock;                                         // 0x00C3 (size: 0x1)
    bool bEnableCheckWrongWay;                                                        // 0x00C4 (size: 0x1)
    float MaxWrongWayDistance;                                                        // 0x00C8 (size: 0x4)
    bool EnableSpawnOnTrackExitPosition;                                              // 0x00CC (size: 0x1)
    float RespawnAfterFallTime;                                                       // 0x00D0 (size: 0x4)
    float RespawnAfterBlockTime;                                                      // 0x00D4 (size: 0x4)
    float SpeedThresholdToBeBlocked;                                                  // 0x00D8 (size: 0x4)
    float CurrentFallTime;                                                            // 0x00DC (size: 0x4)
    float FallSplineDistance;                                                         // 0x00E0 (size: 0x4)
    float AIFallSplineDistance;                                                       // 0x00E4 (size: 0x4)
    class UIgnitionSplineComponent* FallSpline;                                       // 0x00E8 (size: 0x8)
    class UIgnitionSplineComponent* AIFallSpline;                                     // 0x00F0 (size: 0x8)
    float CurrentBlockTime;                                                           // 0x00F8 (size: 0x4)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x0100 (size: 0x8)
    class AIgnitionVehiclePawn* OwnerVehicle;                                         // 0x0110 (size: 0x8)
    class AIgnitionCompetitionGameMode* CompetitionGameMode;                          // 0x0118 (size: 0x8)
    class UBikeInputHandler* BikeInputHandler;                                        // 0x0120 (size: 0x8)

}; // Size: 0x128

class UIgnitionAutomaticRespawnRaceElement : public UIgnitionAutomaticRespawnComponent
{
}; // Size: 0x128

class UIgnitionBaseSaveGameFSMState : public UIgnitionFsmState
{
    FName SlotName;                                                                   // 0x0068 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> IconWidgetClass;                               // 0x0070 (size: 0x8)
    float MinSecondsBeforeExit;                                                       // 0x0078 (size: 0x4)
    class UDataTable* SaveDataTable;                                                  // 0x0080 (size: 0x8)

}; // Size: 0x98

class UIgnitionBikeAnimInstance : public UIgnitionVehicleAnimInstance
{
    float FrontBrake;                                                                 // 0x0368 (size: 0x4)
    float FrontBrakeAngleMultiplier;                                                  // 0x036C (size: 0x4)
    FRotator FrontBrakeRotator;                                                       // 0x0370 (size: 0xC)
    float RearBrake;                                                                  // 0x037C (size: 0x4)
    float RearBrakeAngleMultiplier;                                                   // 0x0380 (size: 0x4)
    FRotator RearBrakeRotator;                                                        // 0x0384 (size: 0xC)
    FVector FrontWheelLocation;                                                       // 0x0390 (size: 0xC)
    FVector RearWheelLocation;                                                        // 0x039C (size: 0xC)
    FRotator FrontWheelRotator;                                                       // 0x03A8 (size: 0xC)
    FRotator RearWheelRotator;                                                        // 0x03B4 (size: 0xC)
    float BikeReverse;                                                                // 0x03C0 (size: 0x4)
    FTransform LeftLever;                                                             // 0x03D0 (size: 0x30)
    FVector LeftLeverLocation;                                                        // 0x0400 (size: 0xC)
    FRotator LeftLeverRotator;                                                        // 0x040C (size: 0xC)
    FTransform RightLever;                                                            // 0x0420 (size: 0x30)
    FVector RightLeverLocation;                                                       // 0x0450 (size: 0xC)
    FRotator RightLeverRotator;                                                       // 0x045C (size: 0xC)
    FName HandlebarSocket;                                                            // 0x0468 (size: 0x8)
    FName DamperRakeSocket;                                                           // 0x0470 (size: 0x8)
    FName DamperSpringSocket;                                                         // 0x0478 (size: 0x8)
    FName LeftLeverBoneName;                                                          // 0x0480 (size: 0x8)
    FName RightLeverBoneName;                                                         // 0x0488 (size: 0x8)
    float FrontSuspensionTravel;                                                      // 0x0490 (size: 0x4)
    FVector FrontSuspensionTravelVector;                                              // 0x0494 (size: 0xC)
    float DamperCompression;                                                          // 0x04A0 (size: 0x4)
    FVector DamperCompressionScale;                                                   // 0x04A4 (size: 0xC)
    float DamperFrontCompression;                                                     // 0x04B0 (size: 0x4)
    FVector DamperFrontCompressionScale;                                              // 0x04B4 (size: 0xC)
    class USceneCaptureComponent2D* MirrorsReflectionComponent;                       // 0x04C0 (size: 0x8)
    FRotator SidestandRotator;                                                        // 0x04C8 (size: 0xC)

}; // Size: 0x4F0

class UIgnitionBikeComponent : public UIgnitionVehicleComponent
{
    FIgnitionBikeComponentBikeFallenEvent BikeFallenEvent;                            // 0x0490 (size: 0x10)
    void BikeFallenDelegate(class UIgnitionBikeComponent* Sender, FName FallType);
    FIgnitionBikeInfo BikeInfo;                                                       // 0x04A0 (size: 0x310)
    FName LeftGripIKSocketName;                                                       // 0x07B0 (size: 0x8)
    FName RightGripIKSocketName;                                                      // 0x07B8 (size: 0x8)
    FName LeftFootRestIKSocketName;                                                   // 0x07C0 (size: 0x8)
    FName RightFootRestIKSocketName;                                                  // 0x07C8 (size: 0x8)
    FName HandlebarTag;                                                               // 0x07D0 (size: 0x8)
    float FallLeanLimit;                                                              // 0x07D8 (size: 0x4)
    FName LeftLeverSocketName;                                                        // 0x07DC (size: 0x8)
    FName RightLeverSocketName;                                                       // 0x07E4 (size: 0x8)
    TWeakObjectPtr<class UPrimitiveComponent> HandlebarMesh;                          // 0x07EC (size: 0x8)
    TWeakObjectPtr<class UBikeInputHandler> InputHandler;                             // 0x07F4 (size: 0x8)
    FName HandlebarSocket;                                                            // 0x07FC (size: 0x8)
    FName FrontSuspensionSocket;                                                      // 0x0804 (size: 0x8)
    FName DamperRakeSocket;                                                           // 0x080C (size: 0x8)
    FName DamperSpringSocket;                                                         // 0x0814 (size: 0x8)
    FName DamperSpringLowSocketName;                                                  // 0x081C (size: 0x8)
    FName DamperSpringSocketFront;                                                    // 0x0824 (size: 0x8)
    FName DamperSpringLowSocketNameFront;                                             // 0x082C (size: 0x8)
    EIgnitionBikeClutchType ClutchType;                                               // 0x0834 (size: 0x1)
    float ClutchTresholdSpeed;                                                        // 0x0838 (size: 0x4)
    bool UseRiderPositionAsActorLocation;                                             // 0x083C (size: 0x1)

    void OnBikeInputFallen(class UBikeInputHandler* Sender);
}; // Size: 0xA50

class UIgnitionBikeSettingsSetup : public UIgnitionDataAsset
{
    TArray<FBikeSettingEntry> Entries;                                                // 0x0040 (size: 0x10)

}; // Size: 0x50

class UIgnitionBikeStandComponent : public UActorComponent
{
    bool bActive;                                                                     // 0x00B8 (size: 0x1)
    FVector BikeLocationOffset;                                                       // 0x00BC (size: 0xC)
    FRotator BikeRotationOffset;                                                      // 0x00C8 (size: 0xC)
    EBikeStandType BikeStandType;                                                     // 0x00D4 (size: 0x1)
    FName ROOT_SOCKET;                                                                // 0x00D8 (size: 0x8)
    FName RACING_SOCKET;                                                              // 0x00E0 (size: 0x8)
    FName RACING_SOCKET_FRONT;                                                        // 0x00E8 (size: 0x8)
    float Steer;                                                                      // 0x00F0 (size: 0x4)
    class USkeletalMesh* StandMesh;                                                   // 0x0130 (size: 0x8)
    FVector StandLocationOffset;                                                      // 0x0138 (size: 0xC)
    FRotator StandRotationOffset;                                                     // 0x0144 (size: 0xC)
    FName MOTARD_SOCKET;                                                              // 0x0150 (size: 0x8)
    FName RACING_ROOT_SOCKET;                                                         // 0x0158 (size: 0x8)
    FName RACING_LB_SOCKET;                                                           // 0x0160 (size: 0x8)
    FName RACING_RB_SOCKET;                                                           // 0x0168 (size: 0x8)
    FName RACING_LF_SOCKET;                                                           // 0x0170 (size: 0x8)
    FName RACING_RF_SOCKET;                                                           // 0x0178 (size: 0x8)

    void RemoveBikeStand();
    void InsertBikeStand();
}; // Size: 0x210

class UIgnitionBikeStandSetup : public UIgnitionDataAsset
{
    FVector BikeLocationOffset;                                                       // 0x0040 (size: 0xC)
    FRotator BikeRotationOffset;                                                      // 0x004C (size: 0xC)
    EBikeStandType BikeStandType;                                                     // 0x0058 (size: 0x1)
    FName RACING_SOCKET;                                                              // 0x005C (size: 0x8)
    FName RACING_SOCKET_FRONT;                                                        // 0x0064 (size: 0x8)
    float Steer;                                                                      // 0x006C (size: 0x4)
    class USkeletalMesh* StandMesh;                                                   // 0x0070 (size: 0x8)
    FVector StandLocationOffset;                                                      // 0x0078 (size: 0xC)
    FRotator StandRotationOffset;                                                     // 0x0084 (size: 0xC)
    FName MOTARD_SOCKET;                                                              // 0x0090 (size: 0x8)
    FName RACING_LB_SOCKET;                                                           // 0x0098 (size: 0x8)
    FName RACING_RB_SOCKET;                                                           // 0x00A0 (size: 0x8)
    FName RACING_LF_SOCKET;                                                           // 0x00A8 (size: 0x8)
    FName RACING_RF_SOCKET;                                                           // 0x00B0 (size: 0x8)

}; // Size: 0xB8

class UIgnitionBlueprintTrigger : public UActorComponent
{
    bool EnableCollision;                                                             // 0x00D8 (size: 0x1)
    class AActor* Manager;                                                            // 0x00E0 (size: 0x8)

    void OnBecomeTriggered();
    void OnBecomeResetted();
    bool IsCollidingBP(FVector Center, float Radius);
    void DeactivateTriggerBP();
    void ActivateTriggerBP();
}; // Size: 0xE8

class UIgnitionBrakeTestComponent : public UActorComponent
{
    TArray<class ABrakeZoneMarker*> BrakeMarkers;                                     // 0x00C8 (size: 0x10)
    TArray<FString> SavedBrakeResult;                                                 // 0x0108 (size: 0x10)
    bool bBrakeIsCombined;                                                            // 0x0118 (size: 0x1)
    class AIgnitionTrackSpline* TrackSpline;                                          // 0x0120 (size: 0x8)
    class UBikeInputHandler* BikeInputHandler;                                        // 0x0128 (size: 0x8)
    class AIgnitionBaseVehicle* VehiclePawn;                                          // 0x0130 (size: 0x8)
    class AIgnitionIdealTrajectory* IdealTrajectorySpline;                            // 0x0138 (size: 0x8)
    class AIgnitionPlayerController* PlayerController;                                // 0x0140 (size: 0x8)
    class UIgnitionFsmComponent* FSMComponent;                                        // 0x0148 (size: 0x8)
    class UIgnitionCompetitionResultComponent* ResultManager;                         // 0x0150 (size: 0x8)
    class UIgnitionResultItem* ResultItem;                                            // 0x0158 (size: 0x8)
    float DistanceOffset;                                                             // 0x0178 (size: 0x4)
    bool IsCompleteTest;                                                              // 0x01B5 (size: 0x1)
    float TimeForSingleTest;                                                          // 0x01B8 (size: 0x4)
    float TimeForCompleteTest;                                                        // 0x01BC (size: 0x4)
    float LimitTimeLap;                                                               // 0x01C0 (size: 0x4)
    bool IsBrakeTestPassed;                                                           // 0x01C4 (size: 0x1)
    float ShowSpeedOffset;                                                            // 0x01C8 (size: 0x4)
    bool IsTutorial;                                                                  // 0x01CD (size: 0x1)
    TSubclassOf<class UIgnitionWidget> FeedBackWidgetClass;                           // 0x01D0 (size: 0x8)
    TSubclassOf<class UIgnitionWidget> FeedBackSmallWidgetClass;                      // 0x01D8 (size: 0x8)
    FIgnitionBrakeTestComponentOnObjectiveChange OnObjectiveChange;                   // 0x01E0 (size: 0x10)
    void SetObjetiveText2(FText ObjectiveText);
    FIgnitionBrakeTestComponentOnDistanceChange OnDistanceChange;                     // 0x01F0 (size: 0x10)
    void SetDistanceText2(FText DistanceText);
    FIgnitionBrakeTestComponentOnResultChange OnResultChange;                         // 0x0200 (size: 0x10)
    void SetResultText2(FText ResultText);
    FIgnitionBrakeTestComponentOnResultColorChange OnResultColorChange;               // 0x0210 (size: 0x10)
    void SetResultColor2(bool IsPassed);
    FIgnitionBrakeTestComponentOnTestColorChange OnTestColorChange;                   // 0x0220 (size: 0x10)
    void SetTestColor2();
    FIgnitionBrakeTestComponentOnRestoreColor OnRestoreColor;                         // 0x0230 (size: 0x10)
    void RestoreColor2();
    FIgnitionBrakeTestComponentOnRecapChange OnRecapChange;                           // 0x0240 (size: 0x10)
    void SetRecapTest2(int32 RecapIndex, ERecapBoxTestType2 BoxTestType);
    class AIgnitionSplineMarker* CurrentMarker;                                       // 0x0258 (size: 0x8)
    class UMaterialInterface* BrakeTestMaterial;                                      // 0x0278 (size: 0x8)
    class UStaticMesh* SpeedTestStaticMesh;                                           // 0x0280 (size: 0x8)
    int32 BrakeTestLaps;                                                              // 0x0298 (size: 0x4)

    void SetUpTest();
    void SetBrakeLaps(int32 InBrakeLaps);
    int32 GetTotalLapBasedTest();
    int32 GetBrakeTestLaps();
    float GetBrakeObjectivesPoints();
    int32 GetBrakeLaps();
    void ExitTest();
    void EndResultWait();
    void EndLapPassed(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    void BrakeMarkerPassed(class AIgnitionVehiclePawn* Vehicle, class ABrakeZoneMarker* Marker);
}; // Size: 0x2E0

class UIgnitionButtonControllerLogic : public UIgnitionControllerOptionsButton
{
    bool bUseLongDisplayNameForKeys;                                                  // 0x06D8 (size: 0x1)
    FName IgntionActionName;                                                          // 0x06DC (size: 0x8)
    class UPlatformSpecificNavigationIcons* PlatformIcon;                             // 0x06E8 (size: 0x8)
    class UIgnitionTextBlock* TextValue;                                              // 0x06F0 (size: 0x8)
    class UImage* NavIcon;                                                            // 0x06F8 (size: 0x8)

    void UpdateText();
    void UpdateIcon();
    void SetValue(const FText& InText);
    void SetIgnitionActionName(const FName& InActionName);
    void OnEndAssignKey();
    void OnBeginAssignKey();
    void InitializeButtonControllerLogic(class UIgnitionTextBlock* InTextValue, class UImage* InNavIcon);
    FName GetIgnitionActionName();
    class UImage* GetIcon();
}; // Size: 0x700

class UIgnitionButtonIndexedScrollPage : public UIgnitionButtonScrollPage
{
    TScriptInterface<class IListModelHelperInterface> IndexScrollListPageHelper;      // 0x0308 (size: 0x10)
    TScriptInterface<class IListModelFillerInterface> IndexButtonFiller;              // 0x0318 (size: 0x10)
    class UIgnitionScrollListView* IndexScrollListView;                               // 0x0328 (size: 0x8)

    void UpdateFocusedListItem(int32 indexerElementIndex);
    void UpdateFocusedIndexItem(int32 scollListElementIndex);
    bool SetCurrentItemByIndexer(const FName& IndexElementKey);
    bool SetCurrentIndexItem(const FName& IndexElementKey);
    void InitializeIndexScrollListPage(TScriptInterface<class IListModelHelperInterface> InScrollListPageHelper, TScriptInterface<class IListModelFillerInterface> InButtonFiller, TScriptInterface<class IListModelHelperInterface> InIndexScrollListPageHelper, TScriptInterface<class IListModelFillerInterface> InIndexButtonFiller);
    void GetIndexScrollListElements(TArray<class UItemModel*>& OutElements);
}; // Size: 0x330

class UIgnitionButtonScrollPage : public UIgnitionPage
{
    FIgnitionButtonScrollPageOnNewFocusedItem OnNewFocusedItem;                       // 0x02B8 (size: 0x10)
    void OnNewFocusedItem(FName Key);
    FIgnitionButtonScrollPageOnNewClickedItem OnNewClickedItem;                       // 0x02C8 (size: 0x10)
    void OnNewClickedItem(FName Key);
    TScriptInterface<class IListModelHelperInterface> ScrollListPageHelper;           // 0x02D8 (size: 0x10)
    TScriptInterface<class IListModelFillerInterface> ButtonFiller;                   // 0x02E8 (size: 0x10)
    class UIgnitionScrollListView* ScrollListView;                                    // 0x02F8 (size: 0x8)

    void UnInitializeScrollListPage();
    void UnbindEvents();
    bool SetCurrentItem(const FName& Key);
    void SetCurrentIndex(const int32& Index);
    void RefreshScrollListElements();
    void Refresh();
    void OnItemFocused(int32 Index);
    void OnItemClicked(int32 Index);
    void InitializeScrollListView();
    void InitializeScrollListPage(TScriptInterface<class IListModelHelperInterface> InScrollListPageHelper, TScriptInterface<class IListModelFillerInterface> InButtonFiller);
    class UIgnitionScrollListView* GetScrollListView();
    void GetScrollListElements(TArray<class UItemModel*>& OutElements);
    int32 GetItemsCount();
    int32 GetCurrentIndex();
    void BindEvents();
}; // Size: 0x308

class UIgnitionCEAccelerationWeight : public UIgnitionAIFSMControlElement
{
}; // Size: 0x30

class UIgnitionCEAccelerationWeightData : public UIgnitionAIData
{
    FVector2D SlopeRange;                                                             // 0x0028 (size: 0x8)
    float MaxSpeedThreshold;                                                          // 0x0030 (size: 0x4)

}; // Size: 0x38

class UIgnitionCEBike : public UIgnitionAIFSMControlElement
{
    class AIgnitionVehiclePawn* CachedVehiclePawn;                                    // 0x0030 (size: 0x8)
    class UPhysicsVehicle* CachedPhysicsVehicle;                                      // 0x0038 (size: 0x8)
    class UBikeInputHandler* CachedBikeInputHandler;                                  // 0x0040 (size: 0x8)

}; // Size: 0x1A0

class UIgnitionCEBikeData : public UIgnitionAIData
{
    bool bUseCenterOfMassPosition;                                                    // 0x0028 (size: 0x1)
    float VelocityDirectionFactor;                                                    // 0x002C (size: 0x4)
    float VelocityDirectionFactorSpeedThreshold;                                      // 0x0030 (size: 0x4)
    FVector2D CurvatureRadiusRange;                                                   // 0x0034 (size: 0x8)
    float CurvatureLookAheadTime;                                                     // 0x003C (size: 0x4)
    float ThrottleMinDeltaSpeed;                                                      // 0x0040 (size: 0x4)
    float ThrottleMaxDeltaSpeed;                                                      // 0x0044 (size: 0x4)
    float ThrottleRiseRate;                                                           // 0x0048 (size: 0x4)
    float ThrottleFallRate;                                                           // 0x004C (size: 0x4)
    FClampedRangeTranslator AngularSpeedThrottleMultiplierTranslator;                 // 0x0050 (size: 0xA0)
    FClampedRangeTranslator VelocityDirectionAngleThrottleMultiplierTranslator;       // 0x00F0 (size: 0xA0)
    float BrakeMinDeltaSpeed;                                                         // 0x0190 (size: 0x4)
    float BrakeMaxDeltaSpeed;                                                         // 0x0194 (size: 0x4)
    float BrakeRiseRate;                                                              // 0x0198 (size: 0x4)
    float BrakeFallRate;                                                              // 0x019C (size: 0x4)
    float ThrottleMultiplierWhenBraking;                                              // 0x01A0 (size: 0x4)
    float SteerInputThreshold;                                                        // 0x01A4 (size: 0x4)
    FClampedRangeTranslator VehicleSpeedKMHToRearBrakeTranslator;                     // 0x01A8 (size: 0xA0)
    float ThrottleMultiplierWhenRearBraking;                                          // 0x0248 (size: 0x4)
    float BrakeMultiplierWhenRearBraking;                                             // 0x024C (size: 0x4)
    FClampedRangeTranslator LeanSteerBlend;                                           // 0x0250 (size: 0xA0)
    FClampedRangeTranslator TargetSteerBlend;                                         // 0x02F0 (size: 0xA0)
    FClampedRangeTranslator TangentSteerBlend;                                        // 0x0390 (size: 0xA0)
    bool bUseLeanSteerBlendCurve;                                                     // 0x0430 (size: 0x1)
    FRuntimeFloatCurve LeanSteerBlendCurve;                                           // 0x0438 (size: 0x88)
    float LeanSteerFilterK;                                                           // 0x04C0 (size: 0x4)
    float LeanSteerFilterDamp;                                                        // 0x04C4 (size: 0x4)
    bool bLeanSteerFilterUseActualLeanState;                                          // 0x04C8 (size: 0x1)
    FClampedRangeTranslator LeanSteerCurvatureInfluence;                              // 0x04D0 (size: 0xA0)
    bool bLeanSteerConsiderTargetSideDistance;                                        // 0x0570 (size: 0x1)
    float LeanSteerTargetSideDistanceFactor;                                          // 0x0574 (size: 0x4)
    FClampedRangeTranslator LeanSteerSideDistanceInfluence;                           // 0x0578 (size: 0xA0)
    bool bLeanSteerAccountForSlope;                                                   // 0x0618 (size: 0x1)
    bool bLeanSteerAccountForBanking;                                                 // 0x0619 (size: 0x1)
    float LeanSteerBankingInfluence;                                                  // 0x061C (size: 0x4)
    FClampedRangeTranslator LeanSteerBankingInfluenceMultiplierBySpeed;               // 0x0620 (size: 0xA0)
    FClampedRangeTranslator LeanSteerBankingInfluenceMultiplierByCurvature;           // 0x06C0 (size: 0xA0)
    bool bUseTargetSteerBlendCurve;                                                   // 0x0760 (size: 0x1)
    FRuntimeFloatCurve TargetSteerBlendCurve;                                         // 0x0768 (size: 0x88)
    float TargetSteerFilterK;                                                         // 0x07F0 (size: 0x4)
    float TargetSteerFilterDamp;                                                      // 0x07F4 (size: 0x4)
    FClampedRangeTranslator TargetSteerCurvatureInfluence;                            // 0x07F8 (size: 0xA0)
    float TargetSteerLeanInfluence;                                                   // 0x0898 (size: 0x4)
    bool bUseTargetSteerLeanInfluenceSpeedMultiplier;                                 // 0x089C (size: 0x1)
    FRuntimeFloatCurve TargetSteerLeanInfluenceMultiplierCurveBySpeed;                // 0x08A0 (size: 0x88)
    bool bUseTargetSteerLeanInfluenceCurvatureMultiplier;                             // 0x0928 (size: 0x1)
    FRuntimeFloatCurve TargetSteerLeanInfluenceMultiplierCurveByCurvature;            // 0x0930 (size: 0x88)
    bool bTargetSteerConsiderTargetSideDistance;                                      // 0x09B8 (size: 0x1)
    float TargetSteerTargetSideDistanceFactor;                                        // 0x09BC (size: 0x4)
    FClampedRangeTranslator TargetSteerSideDistanceInfluence;                         // 0x09C0 (size: 0xA0)
    bool bUseTangentSteerBlendCurve;                                                  // 0x0A60 (size: 0x1)
    FRuntimeFloatCurve TangentSteerBlendCurve;                                        // 0x0A68 (size: 0x88)
    float TangentSteerFilterK;                                                        // 0x0AF0 (size: 0x4)
    float TangentSteerFilterDamp;                                                     // 0x0AF4 (size: 0x4)
    FClampedRangeTranslator TangentSteerCurvatureInfluence;                           // 0x0AF8 (size: 0xA0)
    float TangentSteerLeanInfluence;                                                  // 0x0B98 (size: 0x4)
    bool bUseTangentSteerLeanInfluenceSpeedMultiplier;                                // 0x0B9C (size: 0x1)
    FRuntimeFloatCurve TangentSteerLeanInfluenceMultiplierCurveBySpeed;               // 0x0BA0 (size: 0x88)
    bool bUseTangentSteerLeanInfluenceCurvatureMultiplier;                            // 0x0C28 (size: 0x1)
    FRuntimeFloatCurve TangentSteerLeanInfluenceMultiplierCurveByCurvature;           // 0x0C30 (size: 0x88)
    bool bTangentSteerConsiderTargetSideDistance;                                     // 0x0CB8 (size: 0x1)
    float TangentSteerTargetSideDistanceFactor;                                       // 0x0CBC (size: 0x4)
    FClampedRangeTranslator TangentSteerSideDistanceInfluence;                        // 0x0CC0 (size: 0xA0)
    bool bSteerAccountForBanking;                                                     // 0x0D60 (size: 0x1)
    FClampedRangeTranslator SteerBankingInFavorMultiplier;                            // 0x0D68 (size: 0xA0)
    FVector2D SteerBankingInFavorMultiplierSpeedRange;                                // 0x0E08 (size: 0x8)
    FVector2D SteerBankingInFavorMultiplierCurvatureRange;                            // 0x0E10 (size: 0x8)
    FClampedRangeTranslator SteerBankingAgainstMultiplier;                            // 0x0E18 (size: 0xA0)
    FVector2D SteerBankingAgainstMultiplierSpeedRange;                                // 0x0EB8 (size: 0x8)
    FVector2D SteerBankingAgainstMultiplierCurvatureRange;                            // 0x0EC0 (size: 0x8)
    float SteerReactivity;                                                            // 0x0EC8 (size: 0x4)
    bool bUseSteerReactivityMultiplierCurve;                                          // 0x0ECC (size: 0x1)
    FRuntimeFloatCurve SteerReactivityMultiplierBySpeedCurve;                         // 0x0ED0 (size: 0x88)
    float SteerReactivityExponent;                                                    // 0x0F58 (size: 0x4)
    bool bUseBlendedErrorFilter;                                                      // 0x0F5C (size: 0x1)
    float BlendedErrorFilterK;                                                        // 0x0F60 (size: 0x4)
    float BlendedErrorFilterDamp;                                                     // 0x0F64 (size: 0x4)
    float ApplyBlendedErrorFilterDeltaThreshold;                                      // 0x0F68 (size: 0x4)
    bool bInterpolateBlendedErrorFilteredValues;                                      // 0x0F6C (size: 0x1)
    float DoNotApplyBlendedErrorFilterOnStraightThreshold;                            // 0x0F70 (size: 0x4)
    bool bUseSteerFilter;                                                             // 0x0F74 (size: 0x1)
    float SteerFilterK;                                                               // 0x0F78 (size: 0x4)
    float SteerFilterDamp;                                                            // 0x0F7C (size: 0x4)
    float ApplySteerFilterDeltaThreshold;                                             // 0x0F80 (size: 0x4)
    bool bInterpolateSteerFilteredValues;                                             // 0x0F84 (size: 0x1)
    float DoNotApplySteerFilterOnStraightThreshold;                                   // 0x0F88 (size: 0x4)
    bool bEnableUndersteerControl;                                                    // 0x0F8C (size: 0x1)
    float UndersteerControlMinSpeed;                                                  // 0x0F90 (size: 0x4)
    FVector2D UndersteerControlThrottleRange;                                         // 0x0F94 (size: 0x8)
    FVector2D UndersteerControlBrakeRange;                                            // 0x0F9C (size: 0x8)
    FClampedRangeTranslator AngularSpeedSteerMultiplierTranslator;                    // 0x0FA8 (size: 0xA0)
    FClampedRangeTranslator VelocityDirectionAngleSteerMultiplierTranslatorWhenAccelerating; // 0x1048 (size: 0xA0)
    FClampedRangeTranslator VelocityDirectionAngleSteerMultiplierTranslatorWhenBraking; // 0x10E8 (size: 0xA0)
    bool bApplyJumpSteerCorrection;                                                   // 0x1188 (size: 0x1)
    float DistancePercentageFromMarkerToApplyMaxCorrection;                           // 0x118C (size: 0x4)
    float LeanSteerErrorWeightPercentageOnJump;                                       // 0x1190 (size: 0x4)
    float TargetSteerErrorWeightPercentageOnJump;                                     // 0x1194 (size: 0x4)
    float TangentSteerErrorWeightPercentageOnJump;                                    // 0x1198 (size: 0x4)
    FName SERJumpManagerID;                                                           // 0x119C (size: 0x8)

}; // Size: 0x11A8

class UIgnitionCEDelayStart : public UIgnitionAIFSMControlElement
{
    class AIgnitionCompetitionGameState* GameState;                                   // 0x0030 (size: 0x8)
    class UIgnitionCEDelayStartData* Params;                                          // 0x0038 (size: 0x8)

}; // Size: 0x50

class UIgnitionCEDelayStartData : public UIgnitionAIData
{
    float PositionIncidence;                                                          // 0x0028 (size: 0x4)
    float StartDelay;                                                                 // 0x002C (size: 0x4)
    bool bStartOnActivation;                                                          // 0x0030 (size: 0x1)
    FVector2D RandomRangeError;                                                       // 0x0034 (size: 0x8)
    float SameResponsivess;                                                           // 0x003C (size: 0x4)

}; // Size: 0x40

class UIgnitionCEFlightControl : public UIgnitionAIFSMControlElement
{
    class AAIJumpItemManagerActor* JumpManager;                                       // 0x0030 (size: 0x8)

}; // Size: 0x48

class UIgnitionCEFlightControlData : public UIgnitionAIData
{
    float MinTimeToLand;                                                              // 0x0028 (size: 0x4)
    float MinDriverCorrectionAngle;                                                   // 0x002C (size: 0x4)
    float MinDriverCorrectionValue;                                                   // 0x0030 (size: 0x4)
    float MaxDriverCorrectionAngle;                                                   // 0x0034 (size: 0x4)
    float MaxDriverCorrectionValue;                                                   // 0x0038 (size: 0x4)
    float MinWeightCorrectionAngle;                                                   // 0x003C (size: 0x4)
    float MinWeightCorrectionValue;                                                   // 0x0040 (size: 0x4)
    float MaxWeightCorrectionAngle;                                                   // 0x0044 (size: 0x4)
    float MaxWeightCorrectionValue;                                                   // 0x0048 (size: 0x4)
    float WheelieAngleThreshold;                                                      // 0x004C (size: 0x4)
    float WheelieAdditionalCorrection;                                                // 0x0050 (size: 0x4)
    float StoppieAngleThreshold;                                                      // 0x0054 (size: 0x4)
    float StoppieAdditionalCorrection;                                                // 0x0058 (size: 0x4)
    float MinSteerOnFlight;                                                           // 0x005C (size: 0x4)
    float MaxSteerOnFlight;                                                           // 0x0060 (size: 0x4)
    bool bEnableLandingOnJump;                                                        // 0x0064 (size: 0x1)
    FVector2D WeightLandingBackWheel;                                                 // 0x0068 (size: 0x8)
    FVector2D WeightLandingFrontWheel;                                                // 0x0070 (size: 0x8)
    float DbgCommonLineThickness;                                                     // 0x0078 (size: 0x4)
    float DbgLandPointSize;                                                           // 0x007C (size: 0x4)
    FClampedRangeTranslator FlightPercentageToSteerPercentage;                        // 0x0080 (size: 0xA0)
    FClampedRangeTranslator FlightPercentageToWeightLongitudinalPercentage;           // 0x0120 (size: 0xA0)
    FClampedRangeTranslator FlightPercentageToWeightLateralPercentage;                // 0x01C0 (size: 0xA0)
    bool bEnableJumpCheat;                                                            // 0x0260 (size: 0x1)
    float DesiredDistanceFromJump;                                                    // 0x0264 (size: 0x4)
    float DistanceFromJumpTreshold;                                                   // 0x0268 (size: 0x4)
    float AngleJumpVelTresholdDegree;                                                 // 0x026C (size: 0x4)

}; // Size: 0x270

class UIgnitionCEJumpPreload : public UIgnitionAIFSMControlElement
{
    FName SERJumpManagerID;                                                           // 0x0030 (size: 0x8)

}; // Size: 0x38

class UIgnitionCEJumpPreloadData : public UIgnitionAIData
{
    FVector2D SpeedRange;                                                             // 0x0028 (size: 0x8)
    float JumpDistanceLimitForLongWeight;                                             // 0x0030 (size: 0x4)
    float JumpDistanceLimitForRiderPosition;                                          // 0x0034 (size: 0x4)
    FClampedRangeTranslator DeltaSpeedRangeToLongWeight;                              // 0x0038 (size: 0xA0)
    FClampedRangeTranslator DeltaSpeedRangeToRiderPosition;                           // 0x00D8 (size: 0xA0)

}; // Size: 0x178

class UIgnitionCEJumpThrottle : public UIgnitionAIFSMControlElement
{
    FName SERFlightTrajectoryID;                                                      // 0x0034 (size: 0x8)

}; // Size: 0x40

class UIgnitionCEJumpThrottleData : public UIgnitionAIData
{
    float FlightPercentageToStart;                                                    // 0x0028 (size: 0x4)
    float FlightPercentageToFinalThrottle;                                            // 0x002C (size: 0x4)
    FVector2D ThrottlePitchAngleRange;                                                // 0x0030 (size: 0x8)
    FVector2D ThrottleInputRange;                                                     // 0x0038 (size: 0x8)
    FVector2D BrakePitchAngleRange;                                                   // 0x0040 (size: 0x8)
    FVector2D PitchInputRange;                                                        // 0x0048 (size: 0x8)
    float ThrottleInput;                                                              // 0x0050 (size: 0x4)

}; // Size: 0x58

class UIgnitionCEMXStartingGridWeight : public UIgnitionCEStartingGrid
{
}; // Size: 0x40

class UIgnitionCEMXStartingGridWeightData : public UIgnitionAIData
{
    float MinRiderWeight;                                                             // 0x0028 (size: 0x4)
    float MaxRiderWeight;                                                             // 0x002C (size: 0x4)

}; // Size: 0x30

class UIgnitionCEModernNeuralNetwork : public UIgnitionAIFSMControlElement
{
    class URaceNeuralAI* NeuralAI;                                                    // 0x0030 (size: 0x8)

}; // Size: 0x40

class UIgnitionCEModernNeuralNetworkData : public UIgnitionAIData
{
    TMap<class FName, class EActionSelection> ActionSelectionMap;                     // 0x0028 (size: 0x50)
    TMap<FName, float> ActionMultiplierMap;                                           // 0x0078 (size: 0x50)

}; // Size: 0xC8

class UIgnitionCERevUp : public UIgnitionAIFSMControlElement
{
}; // Size: 0x48

class UIgnitionCERevUpData : public UIgnitionAIData
{
    float MinFraquencyMultiplier;                                                     // 0x0028 (size: 0x4)
    float MaxFraquencyMultiplier;                                                     // 0x002C (size: 0x4)
    float MaxInitialOffset;                                                           // 0x0030 (size: 0x4)
    int32 MaxRevUpSequence;                                                           // 0x0034 (size: 0x4)
    float MaxThrottleOffset;                                                          // 0x0038 (size: 0x4)

}; // Size: 0x40

class UIgnitionCEScrub : public UIgnitionAIFSMControlElement
{
}; // Size: 0x30

class UIgnitionCEScrubData : public UIgnitionAIData
{
    float SteerIntensity;                                                             // 0x0028 (size: 0x4)
    float WeightLateralIntensity;                                                     // 0x002C (size: 0x4)
    float CounterSteerIntensity;                                                      // 0x0030 (size: 0x4)
    float CounterWeightLateralIntensity;                                              // 0x0034 (size: 0x4)
    bool bOverrideThrottleWhenNearGround;                                             // 0x0038 (size: 0x1)
    float ThrottleWhenNearGround;                                                     // 0x003C (size: 0x4)

}; // Size: 0x40

class UIgnitionCEStartingGrid : public UIgnitionAIFSMControlElement
{
}; // Size: 0x38

class UIgnitionCEStartingGridData : public UIgnitionAIData
{
}; // Size: 0x28

class UIgnitionCEStartingSplineThrottle : public UIgnitionAIFSMControlElement
{
    FString StartingSplineName;                                                       // 0x0030 (size: 0x10)
    class AIgnitionTrackSpline* StartingSpline;                                       // 0x0048 (size: 0x8)

}; // Size: 0x50

class UIgnitionCEStartingSplineThrottleData : public UIgnitionAIData
{
    bool PerformanceEnabled;                                                          // 0x0028 (size: 0x1)
    float MaxDecelerationPercent;                                                     // 0x002C (size: 0x4)
    float StartingSplinePercentage;                                                   // 0x0030 (size: 0x4)
    float DeviationLowResponsiveness;                                                 // 0x0034 (size: 0x4)
    float DeviationHighResponsiveness;                                                // 0x0038 (size: 0x4)
    float LowResponsiveness;                                                          // 0x003C (size: 0x4)
    float HighResponsiveness;                                                         // 0x0040 (size: 0x4)

}; // Size: 0x48

class UIgnitionCESteerBasedThrottle : public UIgnitionAIFSMControlElement
{
}; // Size: 0x38

class UIgnitionCESteerBasedThrottleData : public UIgnitionAIData
{
    bool bUseAngle;                                                                   // 0x0028 (size: 0x1)
    float StartDecelerationAngle;                                                     // 0x002C (size: 0x4)
    float EndDecelerationAngle;                                                       // 0x0030 (size: 0x4)
    float EndDecelerationAngleThrottle;                                               // 0x0034 (size: 0x4)
    bool bUseAngularSpeed;                                                            // 0x0038 (size: 0x1)
    float StartDecelInterpolationRotSpeed;                                            // 0x003C (size: 0x4)
    float EndDecelInterpolationRotSpeed;                                              // 0x0040 (size: 0x4)
    float EndDecelInterpolationRotSpeedThrottle;                                      // 0x0044 (size: 0x4)
    FVector2D SpeedRange;                                                             // 0x0048 (size: 0x8)

}; // Size: 0x50

class UIgnitionCETargetAngleThrottle : public UIgnitionAIFSMControlElement
{
    class AIgnitionVehiclePawn* CachedVehiclePawn;                                    // 0x0030 (size: 0x8)
    class UPhysicsVehicle* CachedPhysicsVehicle;                                      // 0x0038 (size: 0x8)

}; // Size: 0x60

class UIgnitionCETargetAngleThrottleData : public UIgnitionAIData
{
    FVector2D SpeedRange;                                                             // 0x0028 (size: 0x8)
    float TargetDirectionFactor;                                                      // 0x0030 (size: 0x4)
    float ThrottleMinDeltaAngle;                                                      // 0x0034 (size: 0x4)
    float ThrottleMaxDeltaAngle;                                                      // 0x0038 (size: 0x4)
    float BrakeMinDeltaAngle;                                                         // 0x003C (size: 0x4)
    float BrakeMaxDeltaAngle;                                                         // 0x0040 (size: 0x4)
    bool bUseDistanceFromSpline;                                                      // 0x0044 (size: 0x1)
    bool bConsiderTargetSideDistance;                                                 // 0x0045 (size: 0x1)
    float TargetSideDistanceFactor;                                                   // 0x0048 (size: 0x4)
    FVector2D RangeDistanceFromSpline;                                                // 0x004C (size: 0x8)
    FVector2D RangeDistanceMultiplier;                                                // 0x0054 (size: 0x8)

}; // Size: 0x60

class UIgnitionCEWhoops : public UIgnitionAIFSMControlElement
{
}; // Size: 0x38

class UIgnitionCEWhoopsData : public UIgnitionAIData
{
    bool bUseSlope;                                                                   // 0x0028 (size: 0x1)
    FVector2D SlopeRange;                                                             // 0x002C (size: 0x8)
    FVector2D BikePlaneAngleDegreeRange;                                              // 0x0034 (size: 0x8)
    FVector2D WeightRange;                                                            // 0x003C (size: 0x8)
    float WhoopsThrottlePercentage;                                                   // 0x0044 (size: 0x4)
    float SlowWhoopsThrottlePercentage;                                               // 0x0048 (size: 0x4)
    float WhoopsMaxDistanceThreshold;                                                 // 0x004C (size: 0x4)

}; // Size: 0x50

class UIgnitionCameraModifierBehavior : public UIgnitionCameraBehavior
{
    float GlobalMultiplier;                                                           // 0x0210 (size: 0x4)
    bool GlobalEnableCriticalBehaviorFunctions;                                       // 0x0214 (size: 0x1)
    TArray<FCameraModifierSlot> Slots;                                                // 0x0218 (size: 0x10)
    TWeakObjectPtr<class APhysicsVehiclePawn> OwnerVehicle;                           // 0x0228 (size: 0x8)
    class UPhysicsVehicleMovementComponent* VehicleMovement;                          // 0x0230 (size: 0x8)
    class UBikeInputHandler* BikeInputHandlerComponent;                               // 0x0238 (size: 0x8)
    class UMotorbikeInputHandler* MotorbikeBikeInputHandlerComponent;                 // 0x0240 (size: 0x8)

}; // Size: 0x830

class UIgnitionCameraSetterFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    ECameraSetterFunctionCall FunctionCall;                                           // 0x0028 (size: 0x1)
    FName CameraTag;                                                                  // 0x002C (size: 0x8)
    FViewTargetTransitionParams CameraTransitionParams;                               // 0x0034 (size: 0x10)
    bool bIsOrbitCamera;                                                              // 0x0044 (size: 0x1)
    FName OrbitCameraFrameToSet;                                                      // 0x0048 (size: 0x8)
    FName OrbitCameraTargetTag;                                                       // 0x0050 (size: 0x8)

}; // Size: 0x58

class UIgnitionCameraStatesSwitcherComponent : public UIgnitionBaseCameraStatesSwitcherComponent
{
    TArray<FCameraState> GameplayCameras;                                             // 0x0108 (size: 0x10)
    TArray<FCameraState> ReplayCameras;                                               // 0x0118 (size: 0x10)
    FIgnitionCameraStatesSwitcherComponentOnCameraSwitched OnCameraSwitched;          // 0x0128 (size: 0x10)
    void CameraSwitchedDelegate(const FCameraProperties& NewCameraProperties);
    bool UseReplayCameras;                                                            // 0x0138 (size: 0x1)
    class UIgnitionCameraComponent* CurrentCamera;                                    // 0x0140 (size: 0x8)

    void SetReplayCameras();
    void SetGameplayCameras();
    void ForceSwitcherActivation(bool bReset);
    void ForceInitializationCamera();
}; // Size: 0x150

class UIgnitionCanPlayersTalkStateBehavior : public UIgnitionFsmStateBehavior
{
    bool CanPlayersTalk;                                                              // 0x0028 (size: 0x1)

}; // Size: 0x30

class UIgnitionCarAnimInstance : public UIgnitionVehicleAnimInstance
{
    TArray<float> WheelRotation;                                                      // 0x0368 (size: 0x10)
    TArray<FRotator> WheelRotators;                                                   // 0x0378 (size: 0x10)
    FRotator SteeringWheelRotator;                                                    // 0x0388 (size: 0xC)
    FRotator RadiatorVentRotator;                                                     // 0x0394 (size: 0xC)
    FVector FLDamperSpringScale;                                                      // 0x03A0 (size: 0xC)
    FVector FRDamperSpringScale;                                                      // 0x03AC (size: 0xC)
    FVector BLDamperSpringScale;                                                      // 0x03B8 (size: 0xC)
    FVector BRDamperSpringScale;                                                      // 0x03C4 (size: 0xC)
    FRotator GearstickRotator;                                                        // 0x03D0 (size: 0xC)
    FVector GearstickTranslationVector;                                               // 0x03DC (size: 0xC)
    FRotator HandbrakeRotator;                                                        // 0x03E8 (size: 0xC)
    FRotator WipersRotator;                                                           // 0x03F4 (size: 0xC)
    bool IsWatched;                                                                   // 0x0400 (size: 0x1)
    class URumbleComponent* RumbleComponentRef;                                       // 0x0408 (size: 0x8)
    class AIgnitionPlayerController* PlayerController;                                // 0x0410 (size: 0x8)
    bool bEnableDebugPrint;                                                           // 0x0428 (size: 0x1)
    float MaxWheelOscillation;                                                        // 0x042C (size: 0x4)
    float MaxWheelRotation;                                                           // 0x0430 (size: 0x4)
    FVector WheelRotationAxis;                                                        // 0x0434 (size: 0xC)
    FLinearFirstOrderConfig SteerFilterConfig;                                        // 0x0440 (size: 0x10)
    bool bIsRadiatorVentActive;                                                       // 0x0450 (size: 0x1)
    float RadiatorVentMultiplier;                                                     // 0x0454 (size: 0x4)
    bool bIsDamperSpringActive;                                                       // 0x0458 (size: 0x1)
    float DamperSpringMinClamp;                                                       // 0x045C (size: 0x4)
    float DamperSpringMaxClamp;                                                       // 0x0460 (size: 0x4)
    FGearstickAnimationStruct GearstickAnimation;                                     // 0x0464 (size: 0x1C)
    FVector HandbrakeAxis;                                                            // 0x0480 (size: 0xC)
    float HandbrakeInterpSpeed;                                                       // 0x048C (size: 0x4)
    float HandbrakeAngleRotation;                                                     // 0x0490 (size: 0x4)
    float WipersMaxRotation;                                                          // 0x0494 (size: 0x4)
    FVector WipersRotationAxis;                                                       // 0x0498 (size: 0xC)

    void StopWipers();
    void StartWipers();
    void OnCustomizationChanged();
}; // Size: 0x510

class UIgnitionCarComponent : public UIgnitionVehicleComponent
{
    FName LeftSteerHandIKSocketName;                                                  // 0x0490 (size: 0x8)
    FName RightSteerHandIKSocketName;                                                 // 0x0498 (size: 0x8)
    FName ClutchPedalIKSocketName;                                                    // 0x04A0 (size: 0x8)
    FName BrakePedalIKSocketName;                                                     // 0x04A8 (size: 0x8)
    FName ThrottlePedalIKSocketName;                                                  // 0x04B0 (size: 0x8)
    FName HandbrakeIKSocketName;                                                      // 0x04B8 (size: 0x8)
    FName GearIKSocketName;                                                           // 0x04C0 (size: 0x8)
    TWeakObjectPtr<class UPrimitiveComponent> SteeringWheelMesh;                      // 0x04C8 (size: 0x8)

}; // Size: 0x650

class UIgnitionCarDriverAnimInstance : public UIgnitionPilotAnimInstance
{
}; // Size: 0x450

class UIgnitionChangeSceneComponent : public UActorComponent
{

    void OnScreenUncovered(class UObject* InSender);
    void OnScreenCovered(class UObject* InSender);
}; // Size: 0xD8

class UIgnitionCharacterPhysicsComponent : public UActorComponent
{
    FIgnitionCharacterPhysicsComponentStateChangeEvent StateChangeEvent;              // 0x00B8 (size: 0x10)
    void CharacterPhysicsStateChangeDelegate(class UIgnitionCharacterPhysicsComponent* Sender, bool bKinematicActive, bool bAnimationActive);
    FIgnitionCharacterPhysicsComponentOnGroundStateChangeEvent OnGroundStateChangeEvent; // 0x00C8 (size: 0x10)
    void CharacterPhysicsOnGroundStateChangeDelegate(class UIgnitionCharacterPhysicsComponent* Sender, bool bOnGround);
    FIgnitionCharacterPhysicsComponentOnLowSpeedStateChangeEvent OnLowSpeedStateChangeEvent; // 0x00D8 (size: 0x10)
    void CharacterPhysicsLowSpeedStateChangeDelegate(class UIgnitionCharacterPhysicsComponent* Sender, bool bLowSpeed);
    FIgnitionCharacterPhysicsComponentOnGetUpEvent OnGetUpEvent;                      // 0x00E8 (size: 0x10)
    void CharacterPhysicsOnGetUpDelegate(class UIgnitionCharacterPhysicsComponent* Sender);
    FName RootBone;                                                                   // 0x00F8 (size: 0x8)
    FName PelvisBone;                                                                 // 0x0100 (size: 0x8)
    FName LeftFoot;                                                                   // 0x0108 (size: 0x8)
    FName RightFoot;                                                                  // 0x0110 (size: 0x8)
    FName KinematicStrengthCurve;                                                     // 0x0118 (size: 0x8)
    FName AnimationStrengthCurve;                                                     // 0x0120 (size: 0x8)
    TArray<TEnumAsByte<ECollisionChannel>> CollisionChannels;                         // 0x0128 (size: 0x10)
    FCharacterPhysicsSpineSettings SpineSettings;                                     // 0x0138 (size: 0x18)
    FCharacterPhysicsTraceGroundSettings TraceGroundSettings;                         // 0x0150 (size: 0x10)
    FCharacterPhysicsLowSpeedSettings LowSpeedSettings;                               // 0x0160 (size: 0xC)
    float UpdateRootBoneWeightThreshold;                                              // 0x016C (size: 0x4)
    TEnumAsByte<ECollisionEnabled::Type> CollisionEnabledWhenKinematic;               // 0x0170 (size: 0x1)
    FName DefaultSettings;                                                            // 0x0174 (size: 0x8)
    TMap<class FName, class FCharacterPhysicsSettings> Settings;                      // 0x0180 (size: 0x50)
    FTransform FixedRootBoneTransform;                                                // 0x01E0 (size: 0x30)
    FTransform SpineBasis;                                                            // 0x0240 (size: 0x30)
    FVector LinearVelocity;                                                           // 0x0270 (size: 0xC)
    FVector AngularVelocity;                                                          // 0x027C (size: 0xC)
    ECharacterPhysicsStance CurrentStance;                                            // 0x0288 (size: 0x1)
    float CurrentStanceWeight;                                                        // 0x028C (size: 0x4)
    ECharacterPhysicsStance StanceOnGetUp;                                            // 0x0290 (size: 0x1)
    float StanceWeightOnGetUp;                                                        // 0x0294 (size: 0x4)
    float GetUpTimeAccumulator;                                                       // 0x0298 (size: 0x4)
    FVector CharacterBasisLocation;                                                   // 0x02A4 (size: 0xC)
    FHitResult GroundHit;                                                             // 0x02B0 (size: 0x8C)
    FTransform CharacterBasis;                                                        // 0x0340 (size: 0x30)
    FName CurrentSettingsName;                                                        // 0x03D0 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x03E0 (size: 0x8)
    class UAnimInstance* AnimInstance;                                                // 0x03E8 (size: 0x8)
    class UIgnitionPhysicalAnimationComponent* PhysicalAnimation;                     // 0x03F0 (size: 0x8)
    class UIgnitionVisibilityComponent* Visibility;                                   // 0x03F8 (size: 0x8)
    uint8 bCharacterBasisIsXForward;                                                  // 0x0460 (size: 0x1)
    uint8 bCharacterBasisUsesMeanFeetPosition;                                        // 0x0460 (size: 0x1)
    uint8 bOnGround;                                                                  // 0x0460 (size: 0x1)
    uint8 bLowSpeed;                                                                  // 0x0460 (size: 0x1)
    uint8 bGettingUp;                                                                 // 0x0460 (size: 0x1)
    uint8 bKinematicActive;                                                           // 0x0461 (size: 0x1)
    uint8 bAnimationActive;                                                           // 0x0461 (size: 0x1)
    uint8 bInitialized;                                                               // 0x0461 (size: 0x1)
    class AIgnitionGameTimeService* GameTimeService;                                  // 0x0468 (size: 0x8)

    void SetFixedRootBoneTransform(const FTransform& NewFixedRootBoneTransform);
    void ResetSettings();
    bool RequestStopWalking();
    bool RequestGetUp();
    void OnVisibilityChanged(class UIgnitionVisibilityComponent* Sender, bool bVisibility);
    float GetKinematicStrength();
    float GetAnimationStrength();
    void FillAnimationInfo(FCharacterPhysicsAnimationInfo& Info);
    void ChangeSettings(FName NewSettings);
    void ActivateFromBP(float StartingKinematicStrength, float StartingAnimationStrength);
}; // Size: 0x470

class UIgnitionCheatManager : public UCheatManager
{
    class AIgnitionFreeCameraActor* m_debugFreeCameraRef;                             // 0x0078 (size: 0x8)
    class AActor* m_OriginalViewActor;                                                // 0x0080 (size: 0x8)

    void UnregisterComponentTick(const FName& ClassName);
    void ToggleUI(int32 InPlayerControllerIndex);
    void TestTireMaterialManipulator(int32 WheelIndex, float TyreDropDistance, const FVector& ConstactSurfaceNormal);
    void TestTireExplosion(int32 WheelIndex, float SpawnRateAmount);
    void TestSparkle(float SpawnRateAmount, const FVector& SparkleLocation);
    void TestExhaust();
    void TestEngineSmoke(float SpawnRateAmount);
    void TestDestructibleMesh(float DamageAmount, float ImpulseStrength);
    void SpawnDebugFreeCamera(const float PosX, const float PosY, const float PosZ, int32 InPlayerControllerIndex);
    void ShowPID();
    void ShowNavBarByConfID(const FName& ConfID);
    void ShowNavBarByButtonList(const FName& Button0, const FName& Button1, const FName& Button2, const FName& Button3, const FName& Button4);
    void SetStreamingDistance(FName Category, int32 StreamingDistance);
    void SetQualitySettings(const FName Context);
    void SetPlayerAsViewTarget(int32 InPlayerControllerIndex);
    void SetObjectFloatProperty(FString InPath, float InValue);
    void SetObjectBoolProperty(FString InPath, bool InValue);
    void SetNavBarVisible(bool IsVisible);
    void SetFastForwardCheatSpeedMultiplier(const float Multiplier, int32 InPlayerControllerIndex);
    void SetDebugTitle(FString Title);
    void SetCompetitorAsViewTarget(int32 InCompetitorIndex, int32 InPlayerControllerIndex);
    void SetClassTickEnabled(const FName& ClassName, bool bEnable, bool bConsiderAlsoDerivedClasses);
    void SetAutodrive(int32 InActivate, int32 InPlayerControllerIndex);
    void ResetAllAchievements(int32 InPlayerControllerIndex);
    void RemoveNavBar();
    void ReloadRenderTargetPool();
    void PrintWorldCompositionCategories();
    void PrintObjectReferencers(FName InObjectName);
    void PrintAllActorsOfClass(FName InClassName, FName InOptionalTag);
    void PrintAllActors(FName InOptionalTag);
    void MovePlayerForward(float ForwardDistance);
    void ForceToggleControlPawn_Server(int32 InPlayerControllerIndex);
    void ForceResultsPlayerPosition(int32 InPlayerPosition);
    void ForceRemovePostLoadingPage();
    void ForcePlayerFsmTrigger(FName InTriggerType, FName InTrigger, bool InFlushUpdate, int32 InPriority, int32 InPlayerIndex);
    void ForcePlayerFall();
    void ForceOrbitCameraActorAsViewTarget(FName InCameraTag, FName InKeyFrame, FName InTargetTag);
    void ForceMatchState_Server(FName InMatchState);
    void ForceInRaceResultsPlayerPosition(int32 InPlayerPosition);
    void ForceHideDialog(FName InLayerName, uint8 InPlayerIndex);
    void ForceGameUnloadLevel(FName InLevelName);
    void ForceGameLoadLevel(FName InLevelName);
    void ForceGameFsmTrigger_Server(FName InTriggerType, FName InTrigger, bool InFlushUpdate, int32 InPriority);
    void ForceForwardRaceTime_Server(float InTime);
    void ForceEndRace_Server(int32 InForcedPlayerPosition);
    void ForceDLCStatus(const FName& DLCId, TEnumAsByte<EDLCState::Type> ForcedDLCState);
    void ForceControlledVehicleSpeed(float SpeedInKmh);
    void ForceCompetitorFall(int32 InCompetitorIndex);
    void ForceClearPage(const uint8 InPlayerIndex);
    void ForceCameraActorAsViewTarget(FName InCameraTag, int32 InPlayerControllerIndex);
    void ForceAllCompetitorsFall();
    void EnableTriggersFeedback(bool bIsEnabled, int32 InPlayerControllerIndex);
    void EnableForceFeedback(bool bIsEnabled, int32 InPlayerControllerIndex);
    void DumpObjectJson(FString InPath, FString InFilename, bool InIgnoreTransient);
    void DisableWrongWayRespawn();
    void DisableFreeCamerasDistanceCheck();
    void DestroyDebugFreeCamera(int32 InPlayerControllerIndex);
    void ActivateAlternativeQualityMode(bool InbActive);
}; // Size: 0x88

class UIgnitionChunkedByteArrayChannelPlayerControllerComponent : public UActorComponent
{

    void ReceiveByteArrayPackage(const TArray<uint8>& Package, int32 PackageIndex, const int32 PlayerControllerIndex);
    void AcknowledgePackageReceived(int32 PackageIndex, int32 PlayerControllerIndex);
}; // Size: 0xD0

class UIgnitionChunkedByteArraySenderGameModeComponent : public UActorComponent
{
    int32 ChunkSize;                                                                  // 0x00B0 (size: 0x4)

}; // Size: 0x1C0

class UIgnitionClientFsm : public UIgnitionFsm
{
    TMap<class FName, class FName> MatchStateToLabelMap;                              // 0x01C8 (size: 0x50)
    bool AutoTranslateMatchStatesToLabels;                                            // 0x0218 (size: 0x1)

    bool OnMatchStateChanged(FName NewMatchState);
}; // Size: 0x220

class UIgnitionClientSynchronizationFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    TSubclassOf<class UIgnitionPage> WaitPage;                                        // 0x0028 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> WaitDialog;                                    // 0x0030 (size: 0x8)
    FName WaitingID;                                                                  // 0x0038 (size: 0x8)
    float RefreshReadyDuration;                                                       // 0x0040 (size: 0x4)
    bool bSendReadyOnEnter;                                                           // 0x0044 (size: 0x1)
    FIgnitionClientSynchronizationFsmStateBehaviourOnClientSentReady OnClientSentReady; // 0x0048 (size: 0x10)
    void OnClientSentReadyDelegate();

    void TrySendReady();
    void SendReady();
}; // Size: 0x70

class UIgnitionCockpitGaugeWidgetLogic : public UIgnitionGaugeLogicWidget
{
    class UTextBlock* mTextSpeed;                                                     // 0x0530 (size: 0x8)
    class UTextBlock* mTextSpeed2;                                                    // 0x0538 (size: 0x8)
    class UTextBlock* mTextGear;                                                      // 0x0540 (size: 0x8)
    class UTextBlock* mTextGear2;                                                     // 0x0548 (size: 0x8)
    class UTextBlock* mTextLapTime;                                                   // 0x0550 (size: 0x8)
    class UTextBlock* mTextLapTime2;                                                  // 0x0558 (size: 0x8)
    class UTextBlock* mTextRPM;                                                       // 0x0560 (size: 0x8)
    class UTextBlock* mTextRPM2;                                                      // 0x0568 (size: 0x8)
    class UTextBlock* mTextTurboCompressor;                                           // 0x0570 (size: 0x8)
    class UProgressBar* mRPMLinearProgressBar;                                        // 0x0578 (size: 0x8)
    class UProgressBar* mRPMLinearProgressBarInverse;                                 // 0x0580 (size: 0x8)
    TArray<class UImage*> mLedArrayLeft;                                              // 0x0588 (size: 0x10)
    TArray<class UImage*> mLedArrayRight;                                             // 0x0598 (size: 0x10)
    TArray<class UImage*> mLedArrayLeftAlternate;                                     // 0x05A8 (size: 0x10)
    TArray<class UImage*> mLedArrayRightAlternate;                                    // 0x05B8 (size: 0x10)
    class UImage* mProgressBarRPM;                                                    // 0x05C8 (size: 0x8)
    class UImage* mRingBarRPM;                                                        // 0x05D0 (size: 0x8)
    class UImage* mNeedleRPM;                                                         // 0x05D8 (size: 0x8)
    class UImage* mNeedleSpeed;                                                       // 0x05E0 (size: 0x8)
    class UImage* mNeedleTurboCompressor;                                             // 0x05E8 (size: 0x8)
    class UImage* mNeedleTurboCompressor2;                                            // 0x05F0 (size: 0x8)
    float mRPMDividerThreshold;                                                       // 0x05F8 (size: 0x4)
    float mRPMTextDivider;                                                            // 0x05FC (size: 0x4)
    float mGaugeNumFrames;                                                            // 0x0600 (size: 0x4)
    float mProgressBarRPMStartingValue;                                               // 0x0604 (size: 0x4)
    float mProgressBarRPMInverseStartingValue;                                        // 0x0608 (size: 0x4)
    float mNeedleRPMStartingAngle;                                                    // 0x060C (size: 0x4)
    float mNeedleSpeedStartingAngle;                                                  // 0x0610 (size: 0x4)
    float mNeedleTurboCompressorMaxRotation;                                          // 0x0614 (size: 0x4)
    float mNeedleTurboCompressorMaxRotation2;                                         // 0x0618 (size: 0x4)
    float mNeedleTCStartingAngle;                                                     // 0x061C (size: 0x4)
    float mNeedleTCStartingAngle2;                                                    // 0x0620 (size: 0x4)
    bool mUseMeters;                                                                  // 0x0624 (size: 0x1)
    TWeakObjectPtr<class UTurboCompressorVehicleElement> mTurboCompressorRef;         // 0x0628 (size: 0x8)

    void InitTurboCompressorWidgets(class UTextBlock* TextTurboCompressorWidget, class UImage* NeedleTurboCompressor, class UImage* NeedleTurboCompressor2, class UTurboCompressorVehicleElement* TurboCompressorRef, float mNeedleTCStartingAngle, float mNeedleTCStartingAngle2, float NeedleTCMaxRotation, float NeedleTCMaxRotation2);
    void InitSpeedWidgets(class UTextBlock* TextSpeedWidget, class UTextBlock* TextSpeed2Widget, class UImage* NeedleSpeed, float NeedleSpeedStartingAngle, bool useMeters);
    void InitRPMWidgets(class UTextBlock* TextRPMWidget, class UTextBlock* TextRPM2Widget, class UProgressBar* RPMLinearProgressBarWidget, class UProgressBar* RPMLinearProgressBarInverseWidget, class UImage* RPMProgressBarWidget, class UImage* RPMRingBarWidget, class UImage* NeedleRPM, float RPMDividerThreshold, float RPMTextDivider, float ProgressBarRPMStartingValue, float ProgressBarRPMInverseStartingValue, float GaugeNumFrames, float NeedleRPMStartingAngle);
    void InitReferences(class UTextBlock* TextSpeedWidget, class UTextBlock* TextSpeed2Widget, class UTextBlock* TextGearWidget, class UTextBlock* TextGear2Widget, class UTextBlock* TextLapTimeWidget, class UTextBlock* TextLapTime2Widget, class UTextBlock* TextRPMWidget, class UTextBlock* TextRPM2Widget, class UTextBlock* TextTurboCompressorWidget, class UProgressBar* RPMLinearProgressBarWidget, class UProgressBar* RPMLinearProgressBarInverseWidget, class UImage* RPMProgressBarWidget, class UImage* RPMRingBarWidget, class UImage* NeedleRPM, class UImage* NeedleSpeed, class UImage* NeedleTurboCompressor, class UImage* NeedleTurboCompressor2, class UTurboCompressorVehicleElement* TurboCompressorRef, float RPMDividerThreshold, float RPMTextDivider, float ProgressBarRPMStartingValue, float ProgressBarRPMInverseStartingValue, float GaugeNumFrames, float NeedleRPMStartingAngle, float NeedleSpeedStartingAngle, float mNeedleTCStartingAngle, float mNeedleTCStartingAngle2, float NeedleTCMaxRotation, float NeedleTCMaxRotation2, bool useMeters);
    void InitLedArray(TArray<class UImage*> ledArray, bool IsLeft, bool IsAlternativeLedArray);
    void InitLapTimeTexts(class UTextBlock* TextLapTimeWidget, class UTextBlock* TextLapTime2Widget);
    void InitGearWidgets(class UTextBlock* TextGearWidget, class UTextBlock* TextGear2Widget);
}; // Size: 0x630

class UIgnitionCollisionAvoidance : public UIgnitionServiceNode
{
    float Radius;                                                                     // 0x00C8 (size: 0x4)
    float brakePower;                                                                 // 0x00CC (size: 0x4)
    float BoxHorizontal;                                                              // 0x00D0 (size: 0x4)
    float BoxVertical;                                                                // 0x00D4 (size: 0x4)
    float BoxLocationOffset;                                                          // 0x00D8 (size: 0x4)
    bool bAvoidanceOnPlayerOnly;                                                      // 0x00DC (size: 0x1)
    bool bUseRangeTTR;                                                                // 0x00DD (size: 0x1)
    bool bDrawDebug;                                                                  // 0x00DE (size: 0x1)

}; // Size: 0x100

class UIgnitionCollisionCameraBehavior : public UIgnitionCameraBehavior
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> OwnerVehicle;                          // 0x0210 (size: 0x8)
    bool bTerrainCollisionEnabled;                                                    // 0x0218 (size: 0x1)
    TEnumAsByte<ECollisionChannel> TerrainCollisionChannel;                           // 0x0219 (size: 0x1)
    float RaycastZOffset;                                                             // 0x021C (size: 0x4)
    float CameraZOffset;                                                              // 0x0220 (size: 0x4)
    bool bSphereCollisionEnabled;                                                     // 0x0224 (size: 0x1)
    bool bDebugDrawTerrainCollisionLine;                                              // 0x0225 (size: 0x1)
    TEnumAsByte<ECollisionChannel> CollisionChannel;                                  // 0x0226 (size: 0x1)
    float ProbeRadius;                                                                // 0x0228 (size: 0x4)
    bool bIgnoreOwnerTarget;                                                          // 0x022C (size: 0x1)
    FCollisionResponseContainer ResponseContainer;                                    // 0x022D (size: 0x20)
    bool bDebugDrawCollisionSphere;                                                   // 0x024D (size: 0x1)

}; // Size: 0x2F0

class UIgnitionCollisionCheckerCameraBehavior : public UIgnitionCameraBehavior
{
    bool bUseSpringArmAsCollisionStart;                                               // 0x0210 (size: 0x1)
    bool bUseFramedVehicleAsTarget;                                                   // 0x0211 (size: 0x1)
    bool bIgnoreAllVehicles;                                                          // 0x0212 (size: 0x1)
    bool bUseNormalForGroundCheck;                                                    // 0x0213 (size: 0x1)
    float RaycastDistanceFromGround;                                                  // 0x0214 (size: 0x4)
    float MinimumDistanceFromGround;                                                  // 0x0218 (size: 0x4)
    float ProbeSize;                                                                  // 0x021C (size: 0x4)
    TEnumAsByte<ECollisionChannel> ProbeChannel;                                      // 0x0220 (size: 0x1)
    TEnumAsByte<ECollisionChannel> TerrainProbeChannel;                               // 0x0221 (size: 0x1)

}; // Size: 0x250

class UIgnitionCompetitionResultComponent : public UActorComponent
{
    TSubclassOf<class UIgnitionResultItem> ResultItemClass;                           // 0x00C0 (size: 0x8)
    TSubclassOf<class UIgnitionResultItem> InRaceResultsClass;                        // 0x00C8 (size: 0x8)
    TArray<class UIgnitionResultItem*> InRaceResults;                                 // 0x00D0 (size: 0x10)
    TArray<class UIgnitionResultItem*> CompetitionResults;                            // 0x00E0 (size: 0x10)
    int32 PlayerInRaceResultPositionToOverride;                                       // 0x00F0 (size: 0x4)
    int32 PlayerResultPositionToOverride;                                             // 0x00F4 (size: 0x4)
    bool ServerIsFinalResultsGenerated;                                               // 0x00F8 (size: 0x1)

    bool SortResults();
    bool SortInRaceResults();
    void SimulateResults();
    bool Setup();
    void Restart();
    void Rep_IsFinalResultsGenerated();
    void PrintManager();
    bool OnCompetitionStart();
    bool Init();
    float GetTrackTimeForValidationCheck();
    class UIgnitionResultItem* GetResultInResultSet(const FName& ResultId, const TArray<class UIgnitionResultItem*>& ResultSet);
    class UIgnitionResultItem* GetResultInPosition(int32 Position);
    class UIgnitionResultItem* GetResultAndPositionInResultSet(const FName& ResultId, int32& Position, const TArray<class UIgnitionResultItem*>& ResultSet);
    class UIgnitionResultItem* GetResultAndPosition(const FName& ResultId, int32& Position);
    class UIgnitionResultItem* GetResult(const FName& ResultId);
    class UIgnitionResultItem* GetInRaceResultInPosition(int32 Position);
    class UIgnitionResultItem* GetInRaceResultAndPosition(const FName& ResultId, int32& Position);
    class UIgnitionResultItem* GetInRaceResult(const FName& ResultId);
    int32 GetInRaceCompetitorPosition(const FName& CompetitorId);
    class AIgnitionCompetitor* GetInRaceCompetitorInPosition(int32 Position);
    class AIgnitionGameplayCompetition* GetGameplayCompetition();
    int32 GetCompetitorPositionInResultSet(const FName& CompetitorId, const TArray<class UIgnitionResultItem*>& ResultSet);
    int32 GetCompetitorPosition(const FName& CompetitorId);
    class AIgnitionCompetitor* GetCompetitorInPosition(int32 Position);
    FName GetCompetitorIdInPositionInResultSet(int32 Position, const TArray<class UIgnitionResultItem*>& ResultSet);
    class AIgnitionCompetition* GetCompetition();
    bool GenerateResults();
    bool GenerateInRaceResults();
    bool GenerateCompetitorResult(const FName& CompetitorId);
    void CreateCompetitionResults(class AIgnitionCompetition* Competition);
    bool ConsumeIsFinalResultsGenerated();
}; // Size: 0x100

class UIgnitionCompetitorDataComponent : public UActorComponent
{
    FIgnitionCompetitorDataComponentOnCompetitorComponentChanged OnCompetitorComponentChanged; // 0x00B0 (size: 0x10)
    void EmptyOnlineDelegate();
    bool bIsAI;                                                                       // 0x00C0 (size: 0x1)
    bool bIsGhost;                                                                    // 0x00C1 (size: 0x1)
    FString sGhostName;                                                               // 0x00C8 (size: 0x10)
    FIgnitionGhostTrack GhostTrack;                                                   // 0x00D8 (size: 0x28)
    bool bUseOnlineProfileId;                                                         // 0x0100 (size: 0x1)

    bool UsesOnlineProfileId();
    void NotifyChanged();
    bool IsRankedCompetitor();
    bool IsAICompetitor();
    FString GetOnlineCompetitorName();
    FString GetOfflineCompetitorShortName();
    FString GetOfflineCompetitorName();
    FString GetCompetitorShortName();
    FString GetCompetitorName();
    FString GetAICompetitorShortName();
    FString GetAICompetitorName();
}; // Size: 0x108

class UIgnitionCompetitorsCustomizationInitCondition : public UInitializationCondition
{
    class UIgnitionRaceCustomizationFsmState* CustomizationState;                     // 0x0030 (size: 0x8)

    void HandleOnCustomizationCompleted();
}; // Size: 0x40

class UIgnitionCompetitorsRaceElementPublisherComponent : public UIgnitionRaceElementPublisherComponent
{
}; // Size: 0x100

class UIgnitionCompetitorsStatisticsComponent : public UActorComponent
{
    TSubclassOf<class UIgnitionICompetitorStatistics> StatisticsClass;                // 0x00B0 (size: 0x8)
    TMap<class FName, class UIgnitionICompetitorStatistics*> CompetitorsStatistics;   // 0x00B8 (size: 0x50)

    void Setup();
    void Reset();
    class UIgnitionICompetitorStatistics* GetStatistics(const FName& CompetitorId);
}; // Size: 0x108

class UIgnitionConfigureObjectAudioCommand : public UIgnitionConfigureObjectCommand
{
}; // Size: 0xB0

class UIgnitionConsoleCommandFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TArray<FIgnitionNumericConsoleVariable> NumericVariables;                         // 0x0028 (size: 0x10)

}; // Size: 0x48

class UIgnitionControlElement : public UObject
{
    FName ParamKeyName;                                                               // 0x0028 (size: 0x8)
    bool ShowDebug;                                                                   // 0x0030 (size: 0x1)
    bool ShowDebugHUD;                                                                // 0x0031 (size: 0x1)

}; // Size: 0x38

class UIgnitionControllerOptionsButton : public UIgnitionButtonUserWidget
{
    FIgnitionInput IgnitionInput;                                                     // 0x06A8 (size: 0x28)
    EInputType InputType;                                                             // 0x06D0 (size: 0x1)

    bool SetInputType(const EInputType& InInputType);
    bool SetIgnitionInput(const FIgnitionInput& Input);
    bool IsUnassignedInput();
    EInputType GetInputType();
    FIgnitionInput GetIgnitionInput();
}; // Size: 0x6D8

class UIgnitionControllerOptionsLogicPage : public UIgnitionPage
{
    class UDataTable* SettingsControllerDataTable;                                    // 0x02B8 (size: 0x8)
    class UDataTable* AxisMappingRelationshipDataTable;                               // 0x02C0 (size: 0x8)
    class UDataTable* AxisXYMappingDataTable;                                         // 0x02C8 (size: 0x8)
    TSubclassOf<class UIgnitionFiller> DevicesSwitchFiller;                           // 0x02D0 (size: 0x8)
    TArray<FKey> UnacceptedKeys;                                                      // 0x02D8 (size: 0x10)
    TArray<FKey> UnacceptedDenyEditKeys;                                              // 0x02E8 (size: 0x10)
    TSubclassOf<class UIgnitionButtonControllerLogic> ButtonClass;                    // 0x02F8 (size: 0x8)
    TSubclassOf<class UIgnitionSwitchControllerLogic> SwitchClass;                    // 0x0300 (size: 0x8)
    TSubclassOf<class UIgnitionToggleSwitchView> RumbleSwitchClass;                   // 0x0308 (size: 0x8)
    TSubclassOf<class UIgnitionToggleSwitchView> VibrationSwitchClass;                // 0x0310 (size: 0x8)
    TSubclassOf<class UIgnitionToggleSwitchView> TriggersSwitchClass;                 // 0x0318 (size: 0x8)
    TSubclassOf<class UIgnitionFiller> StickSwitchFiller;                             // 0x0320 (size: 0x8)
    TSubclassOf<class UIgnitionFiller> RumbleSwitchFiller;                            // 0x0328 (size: 0x8)
    TSubclassOf<class UIgnitionFiller> VibrationSwitchFiller;                         // 0x0330 (size: 0x8)
    TSubclassOf<class UIgnitionFiller> TriggersSwitchFiller;                          // 0x0338 (size: 0x8)
    bool bIsSaveNeeded;                                                               // 0x0340 (size: 0x1)
    bool bEnableUnassignedActions;                                                    // 0x0341 (size: 0x1)
    class UIgnitionInputKeyBinder* KeyBinder;                                         // 0x0348 (size: 0x8)
    EInputType InputType;                                                             // 0x0350 (size: 0x1)
    class UIgnitionButtonControllerLogic* CurrentItem;                                // 0x0358 (size: 0x8)
    class UScrollBox* ScrollBox;                                                      // 0x0360 (size: 0x8)
    class UCanvasPanel* WidgetContainer;                                              // 0x0368 (size: 0x8)
    class UIgnitionWidget* PadXONEWidget;                                             // 0x0370 (size: 0x8)
    class UIgnitionWidget* PadXSXWidget;                                              // 0x0378 (size: 0x8)
    class UIgnitionWidget* PadPS4Widget;                                              // 0x0380 (size: 0x8)
    class UIgnitionWidget* PadPS5Widget;                                              // 0x0388 (size: 0x8)
    class UIgnitionWidget* PadSwitchWidget;                                           // 0x0390 (size: 0x8)
    class UIgnitionWidget* PadStadiaWidget;                                           // 0x0398 (size: 0x8)
    class UWidget* StadiaPadDisclaimer;                                               // 0x03A0 (size: 0x8)
    class UIgnitionSwitchView* DevicesSwitch;                                         // 0x03A8 (size: 0x8)
    class UIgnitionToggleSwitchView* RumbleSwitch;                                    // 0x03B0 (size: 0x8)
    class UIgnitionToggleSwitchView* VibrationSwitch;                                 // 0x03B8 (size: 0x8)
    class UIgnitionToggleSwitchView* TriggersSwitch;                                  // 0x03C0 (size: 0x8)
    TArray<class UIgnitionButtonControllerLogic*> Buttons;                            // 0x03C8 (size: 0x10)
    TArray<class UIgnitionSwitchControllerLogic*> Switches;                           // 0x03D8 (size: 0x10)
    TArray<FIgnitionSettingsController> Devices;                                      // 0x03E8 (size: 0x10)

    void UpdateFocus();
    void UpdateActionMapsAndRefresh();
    void SetScrollBox(class UScrollBox* InScrollBox);
    void SetRemoveBinding();
    void SetDeviceSwitch(class UIgnitionSwitchView* InSwitch);
    void ResetToDefaultForCurrentDevice();
    void ResetToDefault(const EInputType KeyType);
    void RemoveBinding(class UIgnitionButtonUserWidget* Sender);
    void RefreshActionButtons(bool RecreateButtonList);
    void OnWidgetFocusReceived(const class UIgnitionFocusableWidget* InWidget);
    void OnWidgetFocusLost(const class UIgnitionFocusableWidget* InWidget);
    void OnPlayerDeviceChanged(int32 PlayerIndex, EInputType NewInputType);
    void NativeOnPlayerDeviceChanged(int32 PlayerIndex, EInputType NewInputType);
    void KeyAssigned();
    bool IsSaveNeeded();
    bool IsReadyToAssign();
    bool IsEnableUnassignedActions();
    void InitializePage(const TArray<FIgnitionSettingsController>& InDevices);
    void HandleVibrationSwitch(const class UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    void HandleTriggersSwitch(const class UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    void HandleStickSwitch(const class UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    void HandleRumbleSwitch(const class UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    void HandleDeviceSwitch(const class UIgnitionSwitchView* SwitchView, const FName& OptionValue);
    class UIgnitionInputKeyBinder* GetKeyBinder();
    void CancelAssignement();
    void AskAssignKey(class UIgnitionButtonUserWidget* Sender);
}; // Size: 0x430

class UIgnitionControllerOptionsSwitch : public UIgnitionSwitchView
{
    FIgnitionInput IgnitionInput;                                                     // 0x0320 (size: 0x28)
    EInputType InputType;                                                             // 0x0348 (size: 0x1)

    bool SetInputType(const EInputType& InInputType);
    bool SetIgnitionInput(const FIgnitionInput& Input);
    EInputType GetInputType();
    FIgnitionInput GetIgnitionInput();
}; // Size: 0x350

class UIgnitionControllerSplineChoiceComponent : public UIgnitionActorComponent
{
    float OuterForkRadius;                                                            // 0x00B8 (size: 0x4)
    float InnerForkRadius;                                                            // 0x00BC (size: 0x4)
    FName SplineChoiceTag;                                                            // 0x00C0 (size: 0x8)

}; // Size: 0xF0

class UIgnitionCosmeticBikeComponent : public UIgnitionCosmeticVehicleComponent
{
    FIgnitionBikeInfo BikeInfo;                                                       // 0x01F0 (size: 0x310)
    FName LeftGripIKSocketName;                                                       // 0x0500 (size: 0x8)
    FName RightGripIKSocketName;                                                      // 0x0508 (size: 0x8)
    FName LeftFootRestIKSocketName;                                                   // 0x0510 (size: 0x8)
    FName RightFootRestIKSocketName;                                                  // 0x0518 (size: 0x8)
    FName HandlebarTag;                                                               // 0x0520 (size: 0x8)
    FName LeftLeverSocketName;                                                        // 0x0528 (size: 0x8)
    FName RightLeverSocketName;                                                       // 0x0530 (size: 0x8)
    FName HandlebarSocket;                                                            // 0x0538 (size: 0x8)
    TWeakObjectPtr<class UPrimitiveComponent> HandlebarMesh;                          // 0x0540 (size: 0x8)
    float GroundElevation;                                                            // 0x0548 (size: 0x4)
    float Pitch;                                                                      // 0x054C (size: 0x4)

}; // Size: 0x570

class UIgnitionCosmeticCarComponent : public UIgnitionCosmeticVehicleComponent
{
    FName LeftSteerHandIKSocketName;                                                  // 0x01E8 (size: 0x8)
    FName RightSteerHandIKSocketName;                                                 // 0x01F0 (size: 0x8)
    FName ClutchPedalIKSocketName;                                                    // 0x01F8 (size: 0x8)
    FName BrakePedalIKSocketName;                                                     // 0x0200 (size: 0x8)
    FName ThrottlePedalIKSocketName;                                                  // 0x0208 (size: 0x8)
    FName HandbrakeIKSocketName;                                                      // 0x0210 (size: 0x8)
    FName GearIKSocketName;                                                           // 0x0218 (size: 0x8)
    TWeakObjectPtr<class UPrimitiveComponent> SteeringWheelMesh;                      // 0x0220 (size: 0x8)

}; // Size: 0x3B0

class UIgnitionCosmeticDriverComponent : public UIgnitionCosmeticPilotComponent
{
    class UIgnitionCosmeticCarComponent* Car;                                         // 0x0108 (size: 0x8)

    void GetIKs(FTransform& LeftHandIK, FTransform& RightHandIK, FTransform& ThrottlePedalIK, FTransform& BrakePedalIK, FTransform& ClutchPedalIK, FTransform& HandbrakeIK, FTransform& GearIK);
}; // Size: 0x110

class UIgnitionCosmeticMotorbikeRiderComponent : public UIgnitionCosmeticRiderComponent
{
}; // Size: 0x160

class UIgnitionCosmeticMxBikeComponent : public UIgnitionCosmeticBikeComponent
{
}; // Size: 0x580

class UIgnitionCosmeticMxRiderComponent : public UIgnitionCosmeticRiderComponent
{
    FIgnitionMxRiderInfo MxRiderInfo;                                                 // 0x0160 (size: 0x40)
    class UIgnitionCosmeticMxBikeComponent* MxBike;                                   // 0x01A0 (size: 0x8)

}; // Size: 0x1A8

class UIgnitionCosmeticPilotComponent : public UActorComponent
{
    FIgnitionPilotInfo PilotInfo;                                                     // 0x00B8 (size: 0x40)
    class UIgnitionCosmeticVehicleComponent* Vehicle;                                 // 0x00F8 (size: 0x8)

    void Uninitialize();
    void Initialize();
    void GetOut();
    void GetIn();
    void Construct(class AActor* InVehicleActor);
    void AssignToVehicle(class AActor* InVehicle);
}; // Size: 0x100

class UIgnitionCosmeticRiderComponent : public UIgnitionCosmeticPilotComponent
{
    FIgnitionRiderInfo RiderInfo;                                                     // 0x0108 (size: 0x48)
    class UIgnitionCosmeticBikeComponent* Bike;                                       // 0x0150 (size: 0x8)

}; // Size: 0x158

class UIgnitionCosmeticVehicleComponent : public UActorComponent
{
    FIgnitionVehicleInfo VehicleInfo;                                                 // 0x00C0 (size: 0x110)
    FName PilotSocketName;                                                            // 0x01D0 (size: 0x8)
    class AActor* AttachedPilotActor;                                                 // 0x01D8 (size: 0x8)

    void Uninitialize();
    void Refresh();
    void Initialize();
    FVector GetSplinePosition(float Offset);
    class AActor* GetAttachedPilotActor();
}; // Size: 0x1E0

class UIgnitionCreditsPage : public UIgnitionPage
{
    TSubclassOf<class UIgnitionCreditsWidget> CreditsWidgetClass;                     // 0x02C0 (size: 0x8)
    class UIgnitionAutomaticScrollBox* AutoScrollBox;                                 // 0x02C8 (size: 0x8)
    class UPanelWidget* CreditsContainer;                                             // 0x02D0 (size: 0x8)
    FString IniSection;                                                               // 0x02D8 (size: 0x10)
    FString IniVariableName;                                                          // 0x02E8 (size: 0x10)
    FString TitleDelimitator;                                                         // 0x02F8 (size: 0x10)
    FString SpecialLineDelimitator;                                                   // 0x0308 (size: 0x10)
    FString NewWidgetDelimitator;                                                     // 0x0318 (size: 0x10)
    float MinScrollSpeed;                                                             // 0x0358 (size: 0x4)
    float MaxScrollSpeed;                                                             // 0x035C (size: 0x4)
    FSlateColor SpecialLineColor;                                                     // 0x0360 (size: 0x28)

    void InitializeWidgets(class UIgnitionAutomaticScrollBox*& OutAutoScrollBox, class UPanelWidget*& OutCreditsContainer);
    void CreateListOfCredits(FString Credits, TArray<FCreditsStruct>& OutCreditsArray);
}; // Size: 0x388

class UIgnitionCreditsWidget : public UIgnitionWidget
{
    class UPanelWidget* TitleContainer;                                               // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* TitleText;                                              // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* RolesText;                                              // 0x0298 (size: 0x8)

    void SetCreditsStruct(const FCreditsStruct& Credits, FSlateColor SpecialLineColor);
    void InitializeWidgets(class UPanelWidget*& OutTitleContainer, class UIgnitionTextBlock*& OutTitleText, class UIgnitionTextBlock*& OutRolesText);
}; // Size: 0x2A0

class UIgnitionCrowdMood : public UActorComponent
{
    FCrowdMoodGameEvent JumpEvent;                                                    // 0x00B8 (size: 0x1C)
    FCrowdMoodGameEvent PlayerIdleEvent;                                              // 0x00D4 (size: 0x1C)
    FCrowdMoodGameEvent StartRaceEvent;                                               // 0x00F0 (size: 0x1C)
    FCrowdMoodGameEvent FallEvent;                                                    // 0x010C (size: 0x1C)
    FCrowdMoodGameEvent EndRaceEvent;                                                 // 0x0128 (size: 0x1C)
    FCrowdMoodGameEvent PositionEvent;                                                // 0x0144 (size: 0x1C)
    FCrowdMoodGameEvent OvertakeEvent;                                                // 0x0160 (size: 0x1C)
    FCrowdMoodGameEvent RacePercentageEvent;                                          // 0x017C (size: 0x1C)
    FCrowdMoodGameEvent NoseUpEvent;                                                  // 0x0198 (size: 0x1C)
    FCrowdMoodGameEvent BestLapEvent;                                                 // 0x01B4 (size: 0x1C)
    float ExcitementInterpolationSpeed;                                               // 0x01D0 (size: 0x4)
    float ReactionInterpolationSpeed;                                                 // 0x01D4 (size: 0x4)
    float BaseExcitementStart;                                                        // 0x01D8 (size: 0x4)
    float BaseExcitementEnd;                                                          // 0x01DC (size: 0x4)
    float BaseExcitementLinearity;                                                    // 0x01E0 (size: 0x4)
    float Excitement;                                                                 // 0x01E4 (size: 0x4)
    float Reaction;                                                                   // 0x01E8 (size: 0x4)
    float MinTimeInAirToTriggerEvent;                                                 // 0x01EC (size: 0x4)
    float SpeedThresholdForIdle;                                                      // 0x01F0 (size: 0x4)
    float MinTimeInIdleToTriggerEvent;                                                // 0x01F4 (size: 0x4)
    bool UseDeprecatedCrowdLogic;                                                     // 0x01F8 (size: 0x1)
    class UIgnitionAudioGlobalParameter* AudioExcitementParameter;                    // 0x0240 (size: 0x8)
    class UIgnitionAudioGlobalParameter* AudioReactionParameter;                      // 0x0248 (size: 0x8)

    void Reset();
    bool IsRaceStarted();
}; // Size: 0x268

class UIgnitionCustomizationFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0060 (size: 0x8)
    TArray<FIgnitionActorCustomizationRequest> CustomizationRequests;                 // 0x0070 (size: 0x10)

}; // Size: 0x90

class UIgnitionCustomizeAICommand : public UIgnitionCustomizationCommand
{
    FIgnitionCustomizeAIParameters CustomizeAIParameters;                             // 0x00A8 (size: 0x28)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeAIParameters InCustomizeAIParameters);
}; // Size: 0xD0

class UIgnitionCustomizeCameraCommand : public UIgnitionCustomizationCommand
{
    FIgnitionCustomizeCameraParameters CustomizeCameraParameters;                     // 0x00B0 (size: 0x560)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeCameraParameters InCustomizeCameraParameters);
}; // Size: 0x610

class UIgnitionCustomizePhysicsCommand : public UIgnitionCustomizationCommand
{
    class UIgnitionVehiclePhysicsSetup* CustomizePhysicsParameters;                   // 0x00A8 (size: 0x8)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
}; // Size: 0xB0

class UIgnitionDBFunctionLibrary : public UBlueprintFunctionLibrary
{

    class UIgnitionResultSet* QueryWithoutParameters(const class UObject* WorldContextObject, const class UDataTable* DataTable, const FName& QueryKey);
    class UIgnitionResultSet* QuerySQLWrapper(const class UObject* WorldContextObject, FString Query, bool& Success);
    FString NamesToSQLList(const TArray<FName>& Array);
    void GetQueryString(const class UDataTable* DataTable, const FName& QueryKey, FString& Query, bool& Found);
    FString Conv_BoolToSQL(const bool InBool);
}; // Size: 0x28

class UIgnitionDebugHUDComponent : public UIgnitionActorComponent
{
}; // Size: 0xB8

class UIgnitionDebugShowComponent : public UActorComponent
{
    TArray<FDebugShowInfo> DebugShowArray;                                            // 0x00B0 (size: 0x10)

    void UnRegisterObject(const class UObject* InObject);
    void SetDebugVisibility(const class UObject* InObject, bool InShowDebug);
    void RegisterObject(const class UObject* InObject, bool InShowDebug);
    bool IsDebugShowed(const class UObject* InObject);
}; // Size: 0xC0

class UIgnitionDestructibleComponent : public UDestructibleComponent
{
}; // Size: 0x780

class UIgnitionDlcInitializationFsmState : public UIgnitionFsmState
{
    TSoftClassPtr<UIgnitionDialog> PleaseWaitDialogClass;                             // 0x0048 (size: 0x28)

    void DLCFetchFinished();
}; // Size: 0x80

class UIgnitionDodgeControlElement : public UIgnitionControlElement
{
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x0040 (size: 0x10)

}; // Size: 0x58

class UIgnitionDodgeControlElementData : public UIgnitionAIData
{
    bool BehaviourEnabled;                                                            // 0x0028 (size: 0x1)
    bool bBrakeEnabled;                                                               // 0x0029 (size: 0x1)
    bool bAlwaysConsiderPlayer;                                                       // 0x002A (size: 0x1)
    int32 AINumToConsider;                                                            // 0x002C (size: 0x4)
    bool bUseAIBorders;                                                               // 0x0030 (size: 0x1)
    bool bConsiderBorders;                                                            // 0x0031 (size: 0x1)
    float BorderDistance;                                                             // 0x0034 (size: 0x4)
    float BorderLookAheadTime;                                                        // 0x0038 (size: 0x4)
    float HeatPeak;                                                                   // 0x003C (size: 0x4)
    float HumanHeatPeak;                                                              // 0x0040 (size: 0x4)
    float MinHeatValueToConsider;                                                     // 0x0044 (size: 0x4)
    FClampedRangeTranslator DynamicHeatLongitudinalBySpeed;                           // 0x0048 (size: 0xA0)
    FClampedRangeTranslator DynamicHeatLateralBySpeed;                                // 0x00E8 (size: 0xA0)
    float TimeToReachThreshold;                                                       // 0x0188 (size: 0x4)
    float DistanceCollisionThreshold;                                                 // 0x018C (size: 0x4)
    float SuggestedSpeedInfuence;                                                     // 0x0190 (size: 0x4)
    FClampedRangeTranslator SteerByHeatTranslator;                                    // 0x0198 (size: 0xA0)
    FVector2D TimeToReachDangerThreshold;                                             // 0x0238 (size: 0x8)
    float FilterSpeed;                                                                // 0x0240 (size: 0x4)
    float FilterDecaySpeed;                                                           // 0x0244 (size: 0x4)
    FClampedRangeTranslator SteerByStartingTimeTranslator;                            // 0x0248 (size: 0xA0)
    FClampedRangeTranslator BrakeByHeatTranslator;                                    // 0x02E8 (size: 0xA0)
    bool bDbgPrintHeatOnPlayer;                                                       // 0x0388 (size: 0x1)
    FVector DbgSizeScale;                                                             // 0x038C (size: 0xC)

}; // Size: 0x398

class UIgnitionDriftDetectorComponent : public UActorComponent
{
    FIgnitionDriftDetectorComponentOnDriftAborted OnDriftAborted;                     // 0x00C0 (size: 0x10)
    void IgnitionOnDriftAborted(FName InCompetitorId);
    FIgnitionDriftDetectorComponentOnDriftCompleted OnDriftCompleted;                 // 0x00D0 (size: 0x10)
    void IgnitionOnDriftCompleted(FName InCompetitorId);
    FIgnitionDriftDetectorComponentOnDriftStarted OnDriftStarted;                     // 0x00E0 (size: 0x10)
    void IgnitionOnDriftStarted(FName InCompetitorId);
    bool bEnableOnPlayersOnly;                                                        // 0x00F0 (size: 0x1)
    float MinVehicleSpeedKMH;                                                         // 0x00F4 (size: 0x4)
    float MinDriftTime;                                                               // 0x00F8 (size: 0x4)
    float MinDriftAngle;                                                              // 0x00FC (size: 0x4)
    float MaxDriftAngle;                                                              // 0x0100 (size: 0x4)
    float MaxDistanceFromGround;                                                      // 0x0104 (size: 0x4)
    class AIgnitionVehiclePawn* OwnerVehicle;                                         // 0x0108 (size: 0x8)
    class UBikeInputHandler* OwnerBikeInputHandler;                                   // 0x0110 (size: 0x8)

    void OnRewindDeactivate();
    void OnRewindActivate();
    bool IsDriftValid();
    bool IsDrifting();
    FDriftInfo GetLastDriftInfo();
    FDriftInfo GetCurrentDriftInfo();
}; // Size: 0x138

class UIgnitionDriftScoreCalculator : public UIgnitionScoreCalculator
{
    float DriftAngleScoreMultiplier;                                                  // 0x0088 (size: 0x4)
    float DriftTimeScoreMultiplier;                                                   // 0x008C (size: 0x4)
    class UIgnitionDriftDetectorComponent* DriftDetectorRef;                          // 0x0090 (size: 0x8)

    void OnDriftStarted(FName InCompetitorId);
    void OnDriftCompleted(FName InCompetitorId);
    void OnDriftAborted(FName InCompetitorId);
}; // Size: 0x98

class UIgnitionDriverComponent : public UIgnitionPilotComponent
{
    class UIgnitionCarComponent* Car;                                                 // 0x0340 (size: 0x8)

    void GetIKs(FTransform& LeftHandIK, FTransform& RightHandIK, FTransform& ThrottlePedalIK, FTransform& BrakePedalIK, FTransform& ClutchPedalIK, FTransform& HandbrakeIK, FTransform& GearIK);
}; // Size: 0x350

class UIgnitionDriverNameInfo : public UObject
{
    class UIgnitionDriverNameManagerComponent* OwnerDriverNameManager;                // 0x0028 (size: 0x8)
    bool IsShown;                                                                     // 0x0030 (size: 0x1)
    FName CompetitorId;                                                               // 0x0034 (size: 0x8)
    float DistanceFromPlayerCamera;                                                   // 0x003C (size: 0x4)
    TWeakObjectPtr<class AIgnitionVehiclePawn> VehiclePawn;                           // 0x0040 (size: 0x8)
    FText DriverName;                                                                 // 0x0048 (size: 0x18)
    bool IsSpecialOpponent;                                                           // 0x0060 (size: 0x1)

    void SetupDriverNameInfo(class AIgnitionCompetitor* InCompetitor);
    void Initialize(class UIgnitionDriverNameManagerComponent* InOwnerDriverNameManager, class AIgnitionCompetitor* InCompetitor);
}; // Size: 0x68

class UIgnitionDriverNameLogicWidget : public UIgnitionWidget
{
    TWeakObjectPtr<class UIgnitionDriverNameWidgetComponent> OwnerWidgetComponent;    // 0x0288 (size: 0x8)
    class UTextBlock* PositionText;                                                   // 0x0290 (size: 0x8)

    void InitializeDriverNameWidget(class UIgnitionDriverNameWidgetComponent* InDriverNameWidgetComponent);
}; // Size: 0x298

class UIgnitionDriverNameManagerComponent : public UActorComponent
{
    TSubclassOf<class UIgnitionDriverNameInfo> DriverNameInfoClass;                   // 0x00B8 (size: 0x8)
    int32 NumberOfNamesVisible;                                                       // 0x00C0 (size: 0x4)
    float MetersFromCamera;                                                           // 0x00C4 (size: 0x4)
    bool ShouldPlayerBeVisible;                                                       // 0x00C8 (size: 0x1)
    bool Enabled;                                                                     // 0x00C9 (size: 0x1)
    TArray<class UIgnitionDriverNameInfo*> DriverNameInfos;                           // 0x00D0 (size: 0x10)
    TWeakObjectPtr<class AIgnitionVehiclePawn> OwnerVehicle;                          // 0x00E0 (size: 0x8)

    bool IsDriverNamesOptionEnabled();
    void InitializeDriverNameInfos();
    void EnableDriverNames(bool InEnable);
}; // Size: 0xE8

class UIgnitionDriverNameWidgetComponent : public UWidgetComponent
{
    TWeakObjectPtr<class UIgnitionDriverNameInfo> DriverNameInfo;                     // 0x05B8 (size: 0x8)
    float NoMoreVisibleDistance;                                                      // 0x05C0 (size: 0x4)
    float CompletelyVisibleDistance;                                                  // 0x05C4 (size: 0x4)
    float NoMoreVisibleNearDistance;                                                  // 0x05C8 (size: 0x4)
    float CompletelyVisibleNearDistance;                                              // 0x05CC (size: 0x4)
    int32 PlayerIndex;                                                                // 0x05D0 (size: 0x4)
    bool ShouldFaceTheCamera;                                                         // 0x05D4 (size: 0x1)

    void InitializeDriverNameWidget();
}; // Size: 0x5E0

class UIgnitionEULAPopupFsmState : public UIgnitionFsmState
{
    FString GameNameValue;                                                            // 0x0048 (size: 0x10)
    TSubclassOf<class UIgnitionDialog> DialogType;                                    // 0x0058 (size: 0x8)
    FName AcceptTransition;                                                           // 0x0060 (size: 0x8)
    FString GameNameID;                                                               // 0x0068 (size: 0x10)
    FString EulaDialogTextID;                                                         // 0x0078 (size: 0x10)
    FString EulaChangedDialogTextID;                                                  // 0x0088 (size: 0x10)
    FString EulaArgumentID;                                                           // 0x0098 (size: 0x10)
    FString EulaPolicyLinkValue;                                                      // 0x00A8 (size: 0x10)
    int64 OfflineEULAVersion;                                                         // 0x00B8 (size: 0x8)
    TWeakObjectPtr<class UIgnitionDialog> EulaDialog;                                 // 0x00C0 (size: 0x8)

    void OnCurrentEulaVersionRetrieved(int64 EulaVersion, int32 ErrorCode);
}; // Size: 0xD0

class UIgnitionExitFSMState : public UIgnitionFsmState
{
}; // Size: 0x48

class UIgnitionFSMDebugHUDComponent : public UIgnitionDebugHUDComponent
{
}; // Size: 0xB8

class UIgnitionFallRespawnActivityObjectiveCheckComponent : public UIgnitionActivityObjectiveCheckComponent
{
    FName FallObjectiveId;                                                            // 0x00C0 (size: 0x8)
    FName RespawnObjectiveId;                                                         // 0x00C8 (size: 0x8)
    class UBikeInputHandler* OwnerBikeInputHandler;                                   // 0x00D0 (size: 0x8)

}; // Size: 0xE0

class UIgnitionFirstPersonSocketCameraBehaviour : public UIgnitionCameraBehavior
{
    float PositionWeight;                                                             // 0x0210 (size: 0x4)
    float RotationWeight;                                                             // 0x0214 (size: 0x4)
    bool FreezeDuringPause;                                                           // 0x0218 (size: 0x1)
    FName SocketName;                                                                 // 0x021C (size: 0x8)
    class UIgnitionFirstPersonSocketCameraSettings* Settings;                         // 0x0228 (size: 0x8)

    void SetSocketName(FName NewSocketName, bool bResetState);
    void SetSettings(class UIgnitionFirstPersonSocketCameraSettings* NewSettings, bool bResetState);
}; // Size: 0x2E0

class UIgnitionFirstPersonSocketCameraSettings : public UDataAsset
{
    EIgnitionFirstPersonRotationType RotationUsed;                                    // 0x0030 (size: 0x1)
    float NearClipPlane;                                                              // 0x0034 (size: 0x4)
    float LowSpeedThresholdKmh;                                                       // 0x0038 (size: 0x4)
    FIgnitionFirstPersonSpringSettings SocketSpring;                                  // 0x003C (size: 0x1C)
    FIgnitionFirstPersonMotorSettings SocketMotor;                                    // 0x0058 (size: 0x20)
    FIgnitionFirstPersonMotorSettings BasisMotor;                                     // 0x0078 (size: 0x20)
    float LookaheadTime;                                                              // 0x0098 (size: 0x4)
    float GripForceInterpolationSpeed;                                                // 0x009C (size: 0x4)
    float ChassisUpAngleThreshold;                                                    // 0x00A0 (size: 0x4)
    bool UseChassisUpVector;                                                          // 0x00A4 (size: 0x1)
    FIgnitionFirstPersonMotorSettings TargetMotor;                                    // 0x00A8 (size: 0x20)
    float StepsMaxDeltaTime;                                                          // 0x00C8 (size: 0x4)
    int32 MaxSteps;                                                                   // 0x00CC (size: 0x4)
    float CorrectionsInterpSpeed;                                                     // 0x00D0 (size: 0x4)
    FIgnitionFirstPersonCorrectionsSettings OnGroundCorrections;                      // 0x00D4 (size: 0xC)
    FIgnitionFirstPersonCorrectionsSettings AirborneCorrections;                      // 0x00E0 (size: 0xC)

}; // Size: 0xF0

class UIgnitionFirstPersonSpringArmCameraBehavior : public UIgnitionCameraBehavior
{
    FFirstPersonSpringArmFilterConfig RollConfig;                                     // 0x0210 (size: 0xC8)
    FFirstPersonSpringArmFilterConfig PitchConfig;                                    // 0x02D8 (size: 0xC8)
    FFirstPersonSpringArmFilterConfig YawConfig;                                      // 0x03A0 (size: 0xC8)
    FVector2D RollInputRange;                                                         // 0x0468 (size: 0x8)
    FVector2D RollOutputRange;                                                        // 0x0470 (size: 0x8)
    FVector2D RollInputRangeForLateralOffset;                                         // 0x0478 (size: 0x8)
    FVector RollLateralOffset;                                                        // 0x0480 (size: 0xC)
    float ScubVelocityVectorMaxBlendValue;                                            // 0x048C (size: 0x4)
    FLinearFirstOrderConfig ScrubVelocityBlendFilterConfig;                           // 0x0490 (size: 0x10)
    FVector ScrubLocationOffset;                                                      // 0x04A0 (size: 0xC)
    FRotator ScrubRotationOffset;                                                     // 0x04AC (size: 0xC)
    TWeakObjectPtr<class UMXBikeAirControl> OwnerMXBikeAirControl;                    // 0x04B8 (size: 0x8)
    TWeakObjectPtr<class AIgnitionVehiclePawn> FramedVehicle;                         // 0x04C0 (size: 0x8)

}; // Size: 0x4F0

class UIgnitionFlipDetectorComponent : public UIgnitionLandingDetectorComponent
{
    bool bDebug;                                                                      // 0x00E0 (size: 0x1)
    float UpsideDotThreshold;                                                         // 0x00E4 (size: 0x4)
    float UpsideDownDotThreshold;                                                     // 0x00E8 (size: 0x4)
    float NotBadLandingAngle;                                                         // 0x00EC (size: 0x4)
    float DisastrousLandingAngle;                                                     // 0x00F0 (size: 0x4)
    float CheckFlipAfterLandingTime;                                                  // 0x00F4 (size: 0x4)
    float PerfectLandingTime;                                                         // 0x00F8 (size: 0x4)
    bool bIsAirbone;                                                                  // 0x0130 (size: 0x1)
    bool bCheckinFlips;                                                               // 0x0131 (size: 0x1)
    TArray<EVehicleFlipType> CurrentFlips;                                            // 0x0138 (size: 0x10)
    float AccumulatedRotation;                                                        // 0x0178 (size: 0x4)

    void OnRewindDeactivate();
    void OnRewindActivate();
}; // Size: 0x180

class UIgnitionFlipScoreCalculator : public UIgnitionScoreCalculator
{
    TMap<class EVehicleFlipType, class FName> VehicleFlipDisplayNames;                // 0x0088 (size: 0x50)
    float PointsForFrontFlip;                                                         // 0x00D8 (size: 0x4)
    float PointsForBackFlip;                                                          // 0x00DC (size: 0x4)
    TMap<ELandingType, float> LandingMultipliers;                                     // 0x00E0 (size: 0x50)
    TMap<class ELandingType, class FName> LandingDisplayNames;                        // 0x0130 (size: 0x50)
    FName DefaultLandingDisplayName;                                                  // 0x0180 (size: 0x8)
    class UIgnitionFlipDetectorComponent* DetectorComponent;                          // 0x0188 (size: 0x8)

    void OnFlipsComplete(const FName CompetitorId, FFlipsInfoData Data);
    void OnFlip(const FName CompetitorId, EVehicleFlipType FlipType);
    void FlipAbort(const FName CompetitorId, FFlipsInfoData Data);
}; // Size: 0x198

class UIgnitionFlowAidManagerComponent : public UActorComponent
{
    TSubclassOf<class AActor> MeshActorClass;                                         // 0x00C0 (size: 0x8)
    class UMaterialInterface* MeshMaterial;                                           // 0x00C8 (size: 0x8)
    float DistanceAmongMeshes;                                                        // 0x00D0 (size: 0x4)
    float DistanceThresholdFromNextJump;                                              // 0x00D4 (size: 0x4)
    FVector2D MinDistanceToIndicator;                                                 // 0x00D8 (size: 0x8)
    EInterpolationType FadeInterpolationType;                                         // 0x00E0 (size: 0x1)
    EInterpolationType ColorInterpolationType;                                        // 0x00E1 (size: 0x1)
    FColorConfiguration ColorConfiguration;                                           // 0x00E4 (size: 0x30)
    float MaxAlpha;                                                                   // 0x0114 (size: 0x4)
    bool bFlowDisappearWhenLanded;                                                    // 0x0118 (size: 0x1)
    float Width;                                                                      // 0x011C (size: 0x4)

}; // Size: 0x150

class UIgnitionFocusDebugHUDComponent : public UIgnitionDebugHUDComponent
{
}; // Size: 0xB8

class UIgnitionForceGarbageCollectionFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bPreventGarbageCollection;                                                   // 0x0028 (size: 0x1)
    bool bCollectGarbageOnEnterAndExit;                                               // 0x0029 (size: 0x1)

}; // Size: 0x30

class UIgnitionForceLODFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    int32 LOD;                                                                        // 0x0028 (size: 0x4)
    TSubclassOf<class AActor> ActorClass;                                             // 0x0030 (size: 0x8)

}; // Size: 0x38

class UIgnitionFsmComponent : public UActorComponent
{
    class UIgnitionFsm* fsm;                                                          // 0x00B0 (size: 0x8)
    TSubclassOf<class UIgnitionFsm> FsmClass;                                         // 0x00B8 (size: 0x8)
    bool isTickEnabledWhenPaused;                                                     // 0x00C0 (size: 0x1)

    void SetCanHandleMatchState(bool bHandle, bool bForceCurrentMatchState);
    void HandleMatchState(FName MatchState);
}; // Size: 0xD0

class UIgnitionGameInstance : public UGameInstance
{
    TSubclassOf<class UIgnitionLoadingScreen> LoadingClass;                           // 0x01C0 (size: 0x8)
    TSubclassOf<class UIgnitionPage> PostLoadingPageClass;                            // 0x01C8 (size: 0x8)
    TSubclassOf<class UIgnitionLoadingScreen> DefaultLoadingClass;                    // 0x01D0 (size: 0x8)
    TSubclassOf<class UOnlineSessionManager> OnlineSessionManagerClass;               // 0x01D8 (size: 0x8)
    TSubclassOf<class UIgnitionNavigationBarOverlay> NavigationBarClass;              // 0x01E0 (size: 0x8)
    class UIgnitionPage* LoadingPage;                                                 // 0x01E8 (size: 0x8)
    class UIgnitionPage* PostLoadingPage;                                             // 0x01F0 (size: 0x8)
    TSubclassOf<class UIgnitionSystemDialog> InputSystemDialog;                       // 0x01F8 (size: 0x8)
    float LevelStreamingQuota;                                                        // 0x0200 (size: 0x4)
    TArray<FString> DisabledActions;                                                  // 0x0208 (size: 0x10)
    FIgnitionGameInstanceActionDispatcher ActionDispatcher;                           // 0x0218 (size: 0x10)
    void ActionDelegate(FString Action, FString Parameter);
    FIgnitionGameInstanceOnChangedHDROnDevice OnChangedHDROnDevice;                   // 0x0228 (size: 0x10)
    void OnChangedHDROnDevice(bool bIsHdrActive);
    FIgnitionGameInstanceOnChangedFullscreen OnChangedFullscreen;                     // 0x0238 (size: 0x10)
    void OnChangedFullscreen(bool bIsFullscreen);
    TArray<FNavigationHistoryItem> NavigationHistory;                                 // 0x0248 (size: 0x10)
    FString SQLiteDB;                                                                 // 0x0258 (size: 0x10)
    FString SQLiteDBOptimized;                                                        // 0x0268 (size: 0x10)
    FString SQLiteQueries;                                                            // 0x0278 (size: 0x10)
    TMap<class FString, class UDataTable*> Tables;                                    // 0x0288 (size: 0x50)
    TSubclassOf<class AIgnitionVehiclePawn> PlayerPawn;                               // 0x02D8 (size: 0x8)
    int32 Cheat_MaxCompetitors;                                                       // 0x02E0 (size: 0x4)
    class UIgnitionStreamHandlesCache* HandlesCache;                                  // 0x02E8 (size: 0x8)
    class UIgnitionPerformanceManager* performanceManagerSingleton;                   // 0x02F0 (size: 0x8)
    FIgnitionLoadOptimizationHelper LoadOptimization;                                 // 0x0310 (size: 0x68)
    bool IsNavigationBarVisible;                                                      // 0x0378 (size: 0x1)
    class UDLCManager* DLCManager;                                                    // 0x0380 (size: 0x8)
    bool DemoMode;                                                                    // 0x0388 (size: 0x1)
    FString Watermark;                                                                // 0x0390 (size: 0x10)
    TSubclassOf<class UIgnitionWatermarkWidget> WatermarkWidgetClass;                 // 0x03A0 (size: 0x8)
    bool bForceDefaultWatermarkWidget;                                                // 0x03A8 (size: 0x1)
    FName PlayGoLayerName;                                                            // 0x03B4 (size: 0x8)
    TSubclassOf<class UIgnitionPlayGoWidget> PlayGoWidgetClass;                       // 0x03C0 (size: 0x8)
    class UChallengeServiceInterface* ChallengeServiceInterface;                      // 0x03D0 (size: 0x8)
    class UTSSVersionNumberService* EULAVersionNumberService;                         // 0x03D8 (size: 0x8)
    FString ReplayFilename;                                                           // 0x03E0 (size: 0x10)
    TEnumAsByte<ReplayFileMode::Type> ReplayMode;                                     // 0x03F0 (size: 0x1)
    bool HideUIOnReplayFromFile;                                                      // 0x03F1 (size: 0x1)
    bool bCallFriendInterfaceEventsOnPlayerControllers;                               // 0x03F2 (size: 0x1)
    bool bEnableTalkingStatusDelegate;                                                // 0x03F3 (size: 0x1)
    TArray<FNetworkEntryPoint> NetworkEntryPoints;                                    // 0x03F8 (size: 0x10)
    FIgnitionGameInstanceOnPlayerTalkingDelegate OnPlayerTalkingDelegate;             // 0x0420 (size: 0x10)
    void PlayerVoiceDelegate(const FBPUniqueNetId& PlayerUniqueNetId, bool IsTalking);
    class UIdentityHandler* IdentityHandler;                                          // 0x0448 (size: 0x8)
    TArray<class UPropertyKeyPair*> TempEntries;                                      // 0x0450 (size: 0x10)
    FIgnitionGameInstanceOnAppResume OnAppResume;                                     // 0x0460 (size: 0x10)
    void AppStatusDelegate();
    FIgnitionGameInstanceOnAppSuspend OnAppSuspend;                                   // 0x0470 (size: 0x10)
    void AppStatusDelegate();
    FIgnitionGameInstanceOnAppConstrained OnAppConstrained;                           // 0x0480 (size: 0x10)
    void AppStatusDelegate();
    FIgnitionGameInstanceOnAppUnconstrained OnAppUnconstrained;                       // 0x0490 (size: 0x10)
    void AppStatusDelegate();
    FIgnitionGameInstanceOnPostLoadMapDelegate OnPostLoadMapDelegate;                 // 0x04A0 (size: 0x10)
    void PostLoadLevelDelegate();
    TArray<FInstActorInitialPosition> InstActorToResetTransformOnRestat;              // 0x04B0 (size: 0x10)
    bool IsInConstrain;                                                               // 0x04C0 (size: 0x1)
    bool IsJapaneseVersion;                                                           // 0x04C1 (size: 0x1)
    bool EnablePauseWhenSuspended;                                                    // 0x04C2 (size: 0x1)
    TSubclassOf<class AGameModeBase> NextGameMode;                                    // 0x04D8 (size: 0x8)
    TArray<class UObject*> MemoryResidentObjects;                                     // 0x0550 (size: 0x10)
    FString VehicleFolder;                                                            // 0x05B8 (size: 0x10)
    bool bIsGameCompletelyInstalled;                                                  // 0x05C8 (size: 0x1)
    FIgnitionGameInstanceOnGameCompletelyInstalled OnGameCompletelyInstalled;         // 0x05D0 (size: 0x10)
    void GameCompletelyInstalledDelegate();
    TSubclassOf<class UIgnitionAudioServiceProvider> AudioServiceProviderClass;       // 0x05E0 (size: 0x8)
    class UIgnitionAudioServiceProvider* AudioServiceProviderInstance;                // 0x05E8 (size: 0x8)
    uint32 LastChunkId;                                                               // 0x05F0 (size: 0x4)
    bool SaveEnabled;                                                                 // 0x0604 (size: 0x1)
    bool LoadEnabled;                                                                 // 0x0605 (size: 0x1)
    bool DLCEnabled;                                                                  // 0x0606 (size: 0x1)
    class UDataTable* SaveDataTable;                                                  // 0x0608 (size: 0x8)
    class UObject* ActualDLCManager;                                                  // 0x0618 (size: 0x8)

    void UnloadStreamingAssetsRefs(const TArray<FSoftObjectPath>& InAdditionalStreamingAssets);
    void UnloadStreamingAssets();
    bool TickChunkInstallation(float DeltaSeconds);
    void SetTempEntry(FName Key, class UBPVariant* Variant);
    void SetScreenResolution(int32 iWidth, int32 iHeight, bool bIsFullscreen);
    void SetPerformanceManager(class UIgnitionPerformanceManager* performanceManager);
    void SetLoadingGameContext(FName i_GameContextName);
    void SetHdrNits(bool InCurrentHDRStatus, int32 InNits);
    void SetDisableWorldRendering(bool DisableWorldRendering);
    void SetActorsInitialTransforms();
    void ServerTravelToLevel(FString Level, TSoftClassPtr<AIgnitionGameMode> GameMode, bool IsAbsoluteTravel, FString AdditionalOptions, const FName FsmEntryPoint);
    class ACameraActor* SelectWorldCameraActor(FString ActorName);
    void SelectLoadingForError();
    void RestoreAdditionalActorsAfterPIETravel(const TArray<class AActor*>& AdditionalActors);
    bool RemoveTempEntry(FName Key);
    class UIgnitionResultSet* QuerySQL(FString Query, EQueryResults& OutputExecs);
    void OnQuitGameRequested();
    void OnPrepareLoadingScreen();
    void OnPlayerTalkingStateChanged(FBPUniqueNetId PlayerId, bool bIsTalking);
    void OnNewDLCInstalled();
    void OnMoviePlaybackFinished();
    void OnHDRChanged(bool bIsHDREnabled);
    void OnFullscreenChanged(bool bIsFullscreebEnabled);
    class UTexture2D* LoadTexture(FString Texture, FString Section);
    void LoadStreamingTextureAssetArray(const TArray<TSoftObjectPtr<UTexture2D>> StreamingTextureAsset, FLoadStreamingTextureAssetArrayOnAssetLoaded OnAssetLoaded, bool DisableMipmapStreaming, const FString FallBackTexturePath);
    void LoadStreamingTextureAsset(const TSoftObjectPtr<UTexture2D> StreamingTextureAsset, FLoadStreamingTextureAssetOnAssetLoaded OnAssetLoaded, bool DisableMipmapStreaming, const FString FallBackTexturePath);
    void LoadStreamingAssetsRefs(const TArray<FSoftObjectPath> InAdditionalStreamingAssets, FLoadStreamingAssetsRefsOnAssetLoaded OnAssetLoaded, int32 InPriority);
    void LoadStreamingAssetsRef(const FSoftObjectPath InAdditionalStreamingAssets, FLoadStreamingAssetsRefOnAssetLoaded OnAssetLoaded, int32 InPriority);
    bool LoadSqlDatabase();
    bool LoadAsyncIgnitionVehicleTextures(const FString VehicleName, FLoadAsyncIgnitionVehicleTexturesOnAssetLoaded OnAssetLoaded, const TSubclassOf<class AIgnitionVehiclePawn> VehiclePawnAsset, const class UDataTable* VehicleTextureDataTable, int32 RequestNumber, bool DisableMipmapStreaming, bool BoostOnly, float BoostFactor);
    bool LoadAsyncIgnitionVehicleClassWithTextures(const TSoftClassPtr<AIgnitionVehiclePawn> VehiclePawnAsset, FLoadAsyncIgnitionVehicleClassWithTexturesOnAssetLoaded OnAssetLoaded, const FString VehicleName, const class UDataTable* VehicleTextureDataTable, int32 RequestNumber, bool DisableMipmapStreaming, bool BoostOnly, float BoostFactor);
    void LoadAsyncIgnitionVehicleClasses(const TArray<TSoftClassPtr<AIgnitionVehiclePawn>>& VehiclePawnAsset, FLoadAsyncIgnitionVehicleClassesOnAssetLoaded OnAssetLoaded, int32 RequestNumber);
    void LoadAsyncIgnitionVehicleClass(const TSoftClassPtr<AIgnitionVehiclePawn> VehiclePawnAsset, FLoadAsyncIgnitionVehicleClassOnAssetLoaded OnAssetLoaded, int32 RequestNumber);
    bool IsLocationOverTile(class UObject* WorldContextObject, FVector Location, bool CheckOnlyTileLayer, class ULevelStreaming* OutTileStreaming);
    bool IsLevelStreamingFlushed(class UObject* WorldContextObject);
    bool IsConstrained();
    bool IsAsyncLoadComplete(const FSoftObjectPath& InAdditionalStreamingAssets);
    bool IsActionDisabled(FString Action);
    bool InternalLoadSqlDatabase(FString DatabasePath, FString DatabaseNameLogText);
    void HandleNewDLCInstalled();
    void GoToPlayTogetherInitializationState();
    void GoToLevel(FString Level, TSoftClassPtr<AIgnitionGameMode> GameMode, bool Listen, FString AdditionalOptions, const FName FsmEntryPoint, TSubclassOf<class UIgnitionLoadingScreen> LoadingScreen);
    void GoToErrorHandlingState(TEnumAsByte<ENetworkFailure::Type> Error, bool IsServer);
    FString GetVehiclePath(FString Vehicle);
    FString GetVehicleFolder();
    FString GetVehicleFileName(FString LogicalVehicleName);
    TSubclassOf<class AIgnitionVehiclePawn> GetVehicleClass(FString Vehicle);
    class UBPVariant* GetTempEntry(FName Key, bool RemoveAfterThis, EValidityPins& Branches);
    TArray<FString> GetTableRowNames(FString TableName);
    TArray<FString> GetTableColumnContent(FString TableName, FString Column);
    class UDataTable* GetTable(FString TableName);
    FName GetSuspendedEntryPoint();
    TArray<FSoftObjectPath> GetStreamingAssetRefsFromFolder(const TArray<FString>& InAdditionalStreamingAssets, FString InAssetFolder);
    FSoftObjectPath GetStreamingAssetRefFromFolder(FString InAdditionalStreamingAsset, FString InAssetFolder);
    FName GetSessionInterruptedEntryPoint();
    FName GetServiceConnectionLostNativeEntryPoint();
    FName GetServiceConnectionLostEntryPoint();
    FName GetProfileChangedEntryPoint();
    class UIgnitionPerformanceManager* GetPerformanceManager();
    FString GetMapPath(FString Level);
    FName GetLogoutEntryPoint();
    float GetLoadedPercent(class UObject* WorldContextObject);
    float GetLevelStreamingLoadedPercent(class UObject* WorldContextObject);
    FString GetLevelFileName(FString LogicalLevelName);
    class AIgnitionPlayerController* GetIgnitionLocalPlayerController(const class UObject* WorldContextObject, int32 PlayerIndex);
    class UIgnitionGameInstance* GetIgnitionGameInstance(const class UObject* WorldContextObject);
    class UIgnitionStreamHandlesCache* GetHandlesCache();
    TArray<FString> GetFilteredTableRowNames(FString TableName, FString Column, FString ColumnValue, FString OutputColumn);
    bool GetEntryPointByNetworkEvents(FName& EntryPoint);
    bool GetEntryPoint(FName& EntryPoint, FName DefaultValue);
    class UDLCManager* GetDLCManager();
    TArray<FString> GetDBValues(FString Query);
    FName GetConnectionFailedEntryPoint();
    FName GetConnectionClosedEntryPoint();
    class UObject* GetActualDLCManager(UClass* Class);
    void EnableAction(FString Action);
    void DisableAction(FString Action);
    bool DBConsistencyCheck(TArray<FString>& ConsistencyMessages);
    class AIgnitionCompetition* CreateCompetition(TSubclassOf<class AIgnitionCompetition> Competition, FName Tag);
    int32 CollectActorsTransformsByTag(FName Tag);
    void ClearTempEntries();
    void ClearInstanceActorsTransformArray();
    void ClearActorsTransformArray();
    void BoostTextures(class AActor* Actor, float BoostFactor);
    void AddInstanceActorsTransforms(class AActor* Actor, TArray<FTransform> InitialTransforms);
}; // Size: 0x620

class UIgnitionGameModeResultComponent : public UActorComponent
{
}; // Size: 0xB8

class UIgnitionGameModeSplineMarkerManager : public UIgnitionActorComponent
{

    void GetMarkersByClass(TSubclassOf<class AIgnitionSplineMarker> MarkerClass, TArray<class AIgnitionSplineMarker*>& OutMarkers);
}; // Size: 0x120

class UIgnitionGameSplitTimeComponent : public UActorComponent
{
    bool bLessIsBest;                                                                 // 0x00B8 (size: 0x1)
    bool bAlwaysUpdate;                                                               // 0x00B9 (size: 0x1)

    void HandleSplitTimeMarkerPassed(const FName& CompetitorId, int32 Index, bool CurrrentMarker);
}; // Size: 0xD0

class UIgnitionGameStateAnimationStateComponent : public UActorComponent
{
    TArray<FIgnitionPilotAnimationState> PilotAnimationStates;                        // 0x00B0 (size: 0x10)

}; // Size: 0xC0

class UIgnitionGameStateRaceEventsComponent : public UActorComponent
{
    FIgnitionGameStateRaceEventsComponentInitRaceDelegate InitRaceDelegate;           // 0x00B0 (size: 0x10)
    void RaceEventDelegate();
    FIgnitionGameStateRaceEventsComponentSetupRaceDelegate SetupRaceDelegate;         // 0x00C0 (size: 0x10)
    void RaceEventDelegate();
    FIgnitionGameStateRaceEventsComponentStartRaceDelegate StartRaceDelegate;         // 0x00D0 (size: 0x10)
    void StartRaceDelegate(class AIgnitionGameplayCompetition* Competition);
    FIgnitionGameStateRaceEventsComponentRestartRaceDelegate RestartRaceDelegate;     // 0x00E0 (size: 0x10)
    void RaceEventDelegate();
    FIgnitionGameStateRaceEventsComponentEndRaceDelegate EndRaceDelegate;             // 0x00F0 (size: 0x10)
    void RaceEventDelegate();
    FIgnitionGameStateRaceEventsComponentUninitRaceDelegate UninitRaceDelegate;       // 0x0100 (size: 0x10)
    void RaceEventDelegate();
    FIgnitionGameStateRaceEventsComponentEndLapDelegate EndLapDelegate;               // 0x0110 (size: 0x10)
    void CompetitorEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    FIgnitionGameStateRaceEventsComponentPostEndLapDelegate PostEndLapDelegate;       // 0x0120 (size: 0x10)
    void CompetitorEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    FIgnitionGameStateRaceEventsComponentEndCheckpointDelegate EndCheckpointDelegate; // 0x0130 (size: 0x10)
    void CompetitorEndCheckpoint(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    FIgnitionGameStateRaceEventsComponentHoleShotAchievedDelegate HoleShotAchievedDelegate; // 0x0140 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);
    FIgnitionGameStateRaceEventsComponentRaceWonDelegate RaceWonDelegate;             // 0x0150 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);
    FIgnitionGameStateRaceEventsComponentVehicleFinishedDelegate VehicleFinishedDelegate; // 0x0160 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);
    FIgnitionGameStateRaceEventsComponentLastLapStartedDelegate LastLapStartedDelegate; // 0x0170 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);
    FIgnitionGameStateRaceEventsComponentMandatoryLapsStartedDelegate MandatoryLapsStartedDelegate; // 0x0180 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);
    FIgnitionGameStateRaceEventsComponentBacktrackLapDelegate BacktrackLapDelegate;   // 0x0190 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);

    void OnVehicleFinished(FName InCompetitorId);
    void OnUninitRace();
    void OnStartRace(class AIgnitionGameplayCompetition* InCompetition);
    void OnSetupRace();
    void OnRestartRace();
    void OnRaceWon(FName InCompetitorId);
    void OnPostEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    void OnMandatoryLapsStarted(FName InCompetitorId);
    void OnLastLapStarted(FName InCompetitorId);
    void OnInitRace();
    void OnHoleshotAchieved(FName InCompetitorId);
    void OnEndRace();
    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    void OnEndCheckpoint(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    void OnBacktrackLap(FName InCompetitorId);
}; // Size: 0x1A0

class UIgnitionGameStateSplineMarkerManager : public UIgnitionActorComponent
{

    void ServerNotify(class AIgnitionVehiclePawn* Vehicle, class AIgnitionSplineMarker* Marker, int32 Index, bool IsCurrent);
}; // Size: 0xF8

class UIgnitionGameWeatherSoundComponent : public UActorComponent
{
    bool bUseLocalizedRainIntensity;                                                  // 0x00B0 (size: 0x1)
    float ForcedRainIntensity;                                                        // 0x00B4 (size: 0x4)
    float ForcedThunderIntensity;                                                     // 0x00B8 (size: 0x4)
    float ForcedWindIntensity;                                                        // 0x00BC (size: 0x4)
    bool bForceDayTime;                                                               // 0x00C0 (size: 0x1)
    float ForcedDayTimeHour;                                                          // 0x00C4 (size: 0x4)
    float ForcedDayTimeMinute;                                                        // 0x00C8 (size: 0x4)
    float ForcedDayTimeSecond;                                                        // 0x00CC (size: 0x4)
    class AWeatherActor* OwnerWeatherActor;                                           // 0x00D0 (size: 0x8)
    class UIgnitionAmbienceAudioManager* AmbienceSoundManager;                        // 0x00D8 (size: 0x8)
    class UIgnitionVehicleRenderData* LocalHumanVehicleRenderData;                    // 0x00E0 (size: 0x8)

}; // Size: 0xE8

class UIgnitionGameplayFunctionLibrary : public UBlueprintFunctionLibrary
{

    FString ValueFromCommandLine(FString ParamKey);
    void UpdateAndCalculateEloFromResults(class UObject* WorldContextObject, const TArray<class UIgnitionResultItem*>& PlayerResults, const class AIgnitionCompetition* Competition, int32 InPlayerControllerIndex);
    void UninitCompetitorsAIFSM(const class UObject* WorldContextObject);
    float TranslateValue(float Value, const FClampedRangeTranslator& Translator);
    float TransformThrottleLinearity(float CurrentValue);
    float TransformThrottleDeadzone(float CurrentValue);
    float TransformSteerLinearity(float CurrentValue);
    float TransformSteerDeadzone(float CurrentValue);
    float TransformBrakeLinearity(float CurrentValue);
    float TransformBrakeDeadzone(float CurrentValue);
    void StopRealtimeMultiplayerWithUserNum(class UObject* WorldContextObject, int32 LocalUserNum);
    void StopRealtimeMultiplayer(class UObject* WorldContextObject);
    void StopLoadingPage(class UObject* WorldContextObject);
    void StopCompetitorsAIFSM(const class UObject* WorldContextObject);
    void StartRealtimeMultiplayerWithUserNum(class UObject* WorldContextObject, int32 LocalUserNum);
    void StartRealtimeMultiplayer(class UObject* WorldContextObject);
    void StartCompetitorsBehaviorTree(class UObject* WorldContextObject, class UBehaviorTree* BehaviorTree, bool ResetParams);
    void StartCompetitorsAIFSM(const class UObject* WorldContextObject);
    void SimulateButtonUp(class UObject* WorldContextObject, FKey Key, class APlayerController* PlayerController);
    void SimulateButtonDown(class UObject* WorldContextObject, FKey Key, class APlayerController* PlayerController);
    void ShowNavigationBarByConfigurationID(class UObject* WorldContextObject, FName NavigationBarConfigurationID, const uint8 PlayerIndex, EScreenViewType ViewType);
    void ShowNavigationBar(class UObject* WorldContextObject, const TArray<FName>& NavigationBarButtonIDList, const uint8 PlayerIndex, bool bFastBuild, EScreenViewType ViewType);
    bool ShowGamerTag(const class UObject* WorldContextObject, class APlayerState* Requestor, class APlayerState* Requestee);
    void SetNavigationBarVisible_Cheat(class UObject* WorldContextObject, bool IsVisible, const uint8 PlayerIndex);
    void SetHumanCompetitorsAIFSMState(const class UObject* WorldContextObject, FName State, int32 Priority);
    void SetEnabledNavigationBarButtonByID(class UObject* WorldContextObject, bool IsEnabled, FName NavigationBarButtonID, const uint8 PlayerIndex);
    void SetEnabledNavigationBarButtonAtIndex(class UObject* WorldContextObject, bool IsEnabled, const int32 ButtonSlotIndex, const uint8 PlayerIndex);
    void SetEnabledNavigationBar(class UObject* WorldContextObject, bool IsEnabled, const uint8 PlayerIndex);
    void SetCompetitorsBehaviorTree(class UObject* WorldContextObject, class UBehaviorTree* BehaviorTree);
    void SetCompetitorsAIFSMState(const class UObject* WorldContextObject, FName State, int32 Priority);
    void SetAllComponentsActive(class UObject* WorldContextObject, TSubclassOf<class AActor> ActorClass, bool Active, FName ActorsTag);
    void SetAICompetitorsAIFSMState(const class UObject* WorldContextObject, FName State, int32 Priority);
    void SerializeJsonObjectProperties(class UObject* Object, FString Filename);
    void SelectLoadingScreenPage(class UObject* WorldContextObject, TSubclassOf<class UIgnitionLoadingScreen> LoadingScreenClass);
    float ScaleGearRatioToCms(const class AIgnitionVehiclePawn* Pawn, float GearRatioScale, float FinalRatioScale, int32 GearIndex);
    class AIgnitionTrackSpline* RetrieveSplineWithName(class UObject* WorldContextObject, FName SplineName);
    TArray<class AIgnitionTrackSpline*> RetrieveSplineListWithName(class UObject* WorldContextObject, FName SplineName);
    FVector ResolveCameraCollision(class UObject* WorldContextObject, const FVector& PrevCenter, bool PrevCenterIsValid, class AActor* OwnerActor, class UCameraComponent* Camera);
    void ResetVehiclesAnimation(class UObject* WorldContextObject, int32 InPlayerControllerIndex);
    FName RemoveSubstringFromName(FName InName, FString StringToRemove);
    void RemoveNamedSlotHostContent(class UWidget* TemplateWidget, class UUserWidget* NamedSlotHostWidget);
    void RemoveButtonFromNavigationBarByID(class UObject* WorldContextObject, FName NavigationBarButtonID, bool ShiftButtons, const uint8 PlayerIndex);
    void RemoveButtonFromNavigationBarAtIndex(class UObject* WorldContextObject, const int32 ButtonSlotIndex, bool ShiftButtons, const uint8 PlayerIndex);
    FVector ProjectPointToTerrainBP(class UObject* WorldContextObject, const FVector& InPosition, float ForwardCheckDistance, float BackwardCheckDistance);
    bool OpenFullGameStorePage(class UObject* WorldContextObject, int32 InPlayerControllerIndex);
    float MaxTime();
    void LaunchVehicleInRunningStart(class AIgnitionVehiclePawn* PawnToRespawn, FVector RespawnLocation, FRotator Rotation, class AIgnitionTrackSpline* TrackSpline, class AIgnitionTrackSpline* AISpline, float MaxSpeed);
    bool IsVirtualKeyboardEnabled();
    bool IsLocalPlayerASpectator(const class UObject* WorldContextObject, bool bDefaultOnError);
    bool IsHumanVehicle(class UObject* WorldContextObject, class AIgnitionVehiclePawn* InVehicle);
    bool IsGameCompletelyInstalled(const class UObject* WorldContextObject);
    bool IsDistanceBetweenRangeOnClosedSpline(float InDistance, const FVector2D& InRange);
    bool IsDevelopmentConfiguration();
    bool IsAICompetitor(const class AIgnitionCompetitor* Competitor, bool DefaultOnError);
    void InitCompetitorsAIFSM(const class UObject* WorldContextObject, class UIgnitionAIFSMConfig* AIFSMConfig);
    void HideNavigationBar(class UObject* WorldContextObject, const uint8 PlayerIndex);
    TArray<FVector> GetWorldLocationsFromTransforms(TArray<FTransform>& Transforms);
    class AIgnitionCompetitor* GetVehiclePawnCompetitor(const class AIgnitionVehiclePawn* VehiclePawn);
    class UIgnitionAIFSMComponent* GetVehiclePawnAIFSMComponent(class AIgnitionVehiclePawn* InVehiclePawn);
    FString GetTempFileName(FString BaseFileName);
    bool GetStringProperty(FString Path, class UObject* Object, FString& PropertyValue);
    void GetStreamingLevels(class UObject* WorldContextObject, const TArray<FString>& Levels, TArray<class ULevelStreaming*>& StreamingLevels);
    bool GetSkipFirstBoot();
    TArray<FVector> GetSceneComponentsWorldLocations(TArray<class USceneComponent*>& Children);
    bool GetObjectProperty(FString Path, class UObject* Object, class UObject*& PropertyValue);
    class AIgnitionTrackSpline* GetNearestSplineToLocation(class UObject* WorldContextObject, FVector Location, FVector& ClosestLocationOnSpline);
    TArray<class AIgnitionTrackSpline*> GetNearestForkSplinesInOrder(class UObject* WorldContextObject, const class UIgnitionSplineComponent* RootSpline, FVector Location, FVector& ClosestLocationOnSpline);
    int32 GetNavigationBarButtonIndexByID(class UObject* WorldContextObject, FName NavigationBarButtonID, const uint8 PlayerIndex);
    FName GetNavigationBarButtonIDAtIndex(class UObject* WorldContextObject, const int32 ButtonSlotIndex, const uint8 PlayerIndex);
    class UIgnitionNavigationButton* GetNavigationBarButtonByID(class UObject* WorldContextObject, FName NavigationBarButtonID, const uint8 PlayerIndex);
    class UIgnitionNavigationButton* GetNavigationBarButtonAtIndex(class UObject* WorldContextObject, const int32 ButtonSlotIndex, const uint8 PlayerIndex);
    bool GetNameProperty(FString Path, class UObject* Object, FName& PropertyValue);
    class AIgnitionVehiclePawn* GetLocalHumanVehiclePawn(const class UObject* WorldContextObject, int32 PlayerIndex);
    class AIgnitionCompetitor* GetLocalHumanCompetitor(const class UObject* WorldContextObject, int32 PlayerIndex);
    FName GetLocalCompetitorID(const class UObject* WorldContextObject, int32 PlayerIndex);
    bool GetIntProperty(FString Path, class UObject* Object, int32& PropertyValue);
    class AIgnitionVehiclePawn* GetHumanVehiclePawn(class UObject* WorldContextObject, int32 Index);
    class AIgnitionCompetitor* GetHumanCompetitor(class UObject* WorldContextObject, int32 Index);
    bool GetFloatProperty(FString Path, class UObject* Object, float& PropertyValue);
    int32 GetDefaultMinAngleDegree();
    int32 GetDefaultMaxAngleDegree();
    class AActor* GetCurrentViewTarget(const class UObject* WorldContextObject, int32 InPlayerControllerIndex);
    class APlayerState* GetCompetitorPlayerState(const class UObject* WorldContextObject, const class AIgnitionCompetitor* Competitor);
    FString GetCompetitorName(const class UObject* WorldContextObject, const FName& CompetitorId);
    FName GetCompetitorIdByPlayerState(const class AIgnitionPlayerState* PlayerState);
    class UIgnitionAIFSMComponent* GetCompetitorAIFSMComponent(class AIgnitionCompetitor* InCompetitor);
    class AIgnitionCompetitor* GetCompetitor(const class UObject* WorldContextObject, const FName& CompetitorId);
    TArray<class AIgnitionVehiclePawn*> GetCompetitionVehicles(class UObject* WorldContextObject);
    FString GetCommandLineOption(FString Option, bool& OutValid);
    bool GetBoolProperty(FString Path, class UObject* Object, bool& PropertyValue);
    class AIgnitionAltimetryManager* GetAltimetryManager(class UWorld* WorldContextObject);
    void GetAllSplinesWithTag(class UObject* WorldContextObject, FName Tag, TArray<class UIgnitionSplineComponent*>& OutActors);
    TArray<class APlayerController*> GetAllPlayerControllers(const class UObject* WorldContextObject);
    TArray<class AIgnitionPlayerController*> GetAllCompetitorsPlayerController(const class UObject* WorldContextObject);
    TArray<class AIgnitionVehiclePawn*> GetAllCompetitorsPawns(const class UObject* WorldContextObject, bool IncludeGhosts);
    TArray<class AIgnitionCompetitor*> GetAllCompetitors(const class UObject* WorldContextObject);
    void GetAllActorsOfClassInStreamingLevel(const class UObject* WorldContextObject, FName LevelName, TSubclassOf<class AActor> ActorClass, TArray<class AActor*>& OutActors);
    class AIgnitionAIController* GetAIController(const class AIgnitionVehiclePawn* InPawn);
    TArray<FTransform> GetActorsTransforms(const TArray<class AActor*>& Actors);
    TArray<FVector> GetActorsLocations(const TArray<class AActor*>& Actors);
    void GenerateForksForSplinesWithTag(const class UObject* WorldContextObject, const FName& Tag);
    void GenerateForksForSplines(const class UObject* WorldContextObject);
    class UCurveNetwork* GenerateCurveNetwork(class UObject* WorldContextObject, FName InTag, FName InMainTag);
    class UCurve* GenerateCurveFromSpline(class UIgnitionSplineComponent* Spline);
    float GearRatioToCms(const class AIgnitionVehiclePawn* Pawn, float GearRatio, float FinalRatio);
    void FireAction(class UObject* WorldContextObject, FString Action, FString Parameter, const class APlayerController* Sender);
    class ULevelStreaming* FindStreamingLevel(const class UObject* WorldContextObject, FName PackageName);
    class AIgnitionCompetitor* FindCompetitorById(const TArray<class AIgnitionCompetitor*>& Competitors, const FName& ID);
    void FillSplineForks(class UIgnitionSplineComponent* Spline, class UIgnitionSplineComponent* OtherSpline, float Range);
    void EnableSlateBlackBars(class UObject* WorldContextObject, const bool EnableBlackBars);
    void DisconnectUnreadyPlayers(class UObject* WorldContextObject);
    FQuat ComputeSplineTangentOfNearestPoint(const FVector& InLocation, const class UIgnitionSplineComponent* InSpline);
    bool ComponentHasAllTags(const TArray<FName>& Tags, class UActorComponent* ActorComponent);
    float CmsToMpH(float Units);
    float CmSToKmH(float Units);
    bool CheckLoginStatusWithUserNum(class UObject* WorldContextObject, int32 LocalUserNum);
    bool CheckLoginStatus(class UObject* WorldContextObject);
    void ChangeNavigationBarButtonByID(class UObject* WorldContextObject, FName NewNavigationBarButtonID, FName OldNavigationBarButtonID, const uint8 PlayerIndex);
    void ChangeNavigationBarButtonAtIndex(class UObject* WorldContextObject, FName NavigationBarButtonID, const int32 ButtonSlotIndex, const uint8 PlayerIndex);
    void CallConfirmOnFocusedWidget(class UObject* WorldContextObject, class APlayerController* PlayerController);
    void CalculateVehicleDimensions(const class AIgnitionVehiclePawn* VehiclePawn, const TArray<FName>& BodyInstanceNames, FVehicleDimensions& Dimensions);
    void CalculateElo(const TArray<class UPlayerProperty*>& PlayersPositions, const TArray<class UPlayerProperty*>& PlayersElos, const FBPUniqueNetId& PlayerToCalculate, int32& PlayerElo, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    bool BoxTraceToTerrain(class UObject* WorldContextObject, class AActor* Actor, FHitResult& OutHit, float& DeltaHeight);
    bool AreSlateBlackBarsEnabled(class UObject* WorldContextObject);
    void ApplyWheelControllerSettings(const class UObject* WorldContextObject, const FIgnitionWheelControllerSettings& WheelSettings);
    void ApplyWheelAnalogRanges(const class UObject* WorldContextObject, const class UIgnitionWheelAnalogRanges* WheelRanges, bool IsWheel);
    void ApplyBikeSettingsData(class AIgnitionVehiclePawn* VehiclePawn, class UDataTable* BikeSpecificSettingsDataTable, FName RowName);
    void AlignStartingGridMarkersWithSplineTangent(class UObject* WorldContextObject, const class UIgnitionSplineComponent* InSpline);
    void AlignActorsWithSplineTangent(const TArray<class AActor*>& InActors, const class UIgnitionSplineComponent* InSpline);
    FTransform AdjustTeleportTransformObjectType(class AIgnitionVehiclePawn* VehiclePawn, FTransform OriginalTransform, TArray<TEnumAsByte<EObjectTypeQuery>> TypeToCheck, class UWorld* World);
    FTransform AdjustTeleportTransform(class AIgnitionVehiclePawn* VehiclePawn, FTransform OriginalTransform, class UWorld* World, TEnumAsByte<ECollisionChannel> CollisionChannel);
    class UIgnitionNavigationButton* AddButtonToNavigationBar(class UObject* WorldContextObject, FName NavigationBarButtonID, int32 ButtonSlotIndex, const uint8 PlayerIndex);
    bool ActorHasAllTags(const TArray<FName>& Tags, class AActor* Actor);
    class UActorComponent* Actor_AddOrGetComponentByClass(class AActor* Actor, TSubclassOf<class UActorComponent> ComponentClass, FName ComponentName);
    void ActivateLightingChannel(class USceneComponent* SceneComponent, int32 Channel, bool Active);
}; // Size: 0x28

class UIgnitionGauge : public UIgnitionWidget
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> VehicleRef;                            // 0x0288 (size: 0x8)
    TWeakObjectPtr<class UTuningComponent> TuningComponent;                           // 0x0290 (size: 0x8)
    float VehicleThrottle;                                                            // 0x0298 (size: 0x4)
    float VehicleBrake;                                                               // 0x029C (size: 0x4)
    float VehicleHandbrake;                                                           // 0x02A0 (size: 0x4)
    float VehicleClutch;                                                              // 0x02A4 (size: 0x4)
    float VehicleMaxRPM;                                                              // 0x02A8 (size: 0x4)
    float VehicleCurrentRPM;                                                          // 0x02AC (size: 0x4)
    float VehicleMaxSpeedKMH;                                                         // 0x02B0 (size: 0x4)
    float VehicleCurrentSpeedKMH;                                                     // 0x02B4 (size: 0x4)
    float VehicleCurrentSpeedMiles;                                                   // 0x02B8 (size: 0x4)
    int32 VehicleCurrentGear;                                                         // 0x02BC (size: 0x4)
    bool LimiterReached;                                                              // 0x02C0 (size: 0x1)
    float MinGearChangePerfectPercent;                                                // 0x02C4 (size: 0x4)
    float MaxGearChangePerfectPercent;                                                // 0x02C8 (size: 0x4)
    bool bForceSpeedToZeroOnReverse;                                                  // 0x02CC (size: 0x1)
    TMap<class FString, class FName> ListenedTuningSettingsMap;                       // 0x02D0 (size: 0x50)
    int32 GearsNum;                                                                   // 0x0320 (size: 0x4)
    bool TCSActive;                                                                   // 0x0360 (size: 0x1)

    void UninitializeGauge();
    void OnTuningComponentEntryUpdate(FName EntryId, float EntryValue);
    void InitializeGauge(class AIgnitionVehiclePawn* InVehicle);
    float GetCurrentRPMPercentage();
}; // Size: 0x370

class UIgnitionGaugeLogicWidget : public UIgnitionGauge
{
    bool UseKMH;                                                                      // 0x0370 (size: 0x1)
    class UTextBlock* SpeedTextBlock;                                                 // 0x0378 (size: 0x8)
    class UTextBlock* GearTextBlock;                                                  // 0x0380 (size: 0x8)
    class UImage* RPMDigitalImage;                                                    // 0x0388 (size: 0x8)
    FName RPMDigitalImageParameterName;                                               // 0x0390 (size: 0x8)
    FRuntimeFloatCurve RPMDigitalRpmCurve;                                            // 0x0398 (size: 0x88)
    class UImage* RPMNeedleImage;                                                     // 0x0420 (size: 0x8)
    class UImage* SpeedNeedleImage;                                                   // 0x0428 (size: 0x8)
    class UWidget* LimiterReachedIndicator;                                           // 0x0430 (size: 0x8)
    class UWidget* PerfectChangeIndicator;                                            // 0x0438 (size: 0x8)
    float MinRPMNeedleRotation;                                                       // 0x0440 (size: 0x4)
    float MaxRPMNeedleRotation;                                                       // 0x0444 (size: 0x4)
    float MinSpeedNeedleRotation;                                                     // 0x0448 (size: 0x4)
    float MaxSpeedNeedleRotation;                                                     // 0x044C (size: 0x4)
    TMap<class FName, class UWidgetAnimation*> TuningAnimations;                      // 0x0450 (size: 0x50)
    TArray<float> LastTuningAnimationValues;                                          // 0x04F0 (size: 0x10)
    TArray<int32> LastTuningWidgetIndices;                                            // 0x0500 (size: 0x10)
    TArray<FRPMInterpValues> RPMInterpValues;                                         // 0x0510 (size: 0x10)
    TArray<FGaugeGenericInterpValues> FromRPMToDegrees;                               // 0x0520 (size: 0x10)

    FText GetSuggestedGearText();
    FText GetSpeedText(bool Miles);
    float GetSpeedRenderAngle();
    float GetRPMRenderAngle();
    FText GetGearText();
    void AddTuningWidgets(FName TuningEntry, const TArray<class UWidget*>& WidgetArray);
    void AddTuningAnimation(FName TuningEntry, class UWidgetAnimation* WidgetAnimation);
}; // Size: 0x530

class UIgnitionGhostComponent : public UActorComponent
{
    TSubclassOf<class UReplayInstance> ReplayInstanceClass;                           // 0x00B0 (size: 0x8)
    uint8 GhostType;                                                                  // 0x00B8 (size: 0x1)
    class UGhostReplayTrack* GhostTrack;                                              // 0x00C0 (size: 0x8)
    class UReplayInstance* ReplayInstance;                                            // 0x00C8 (size: 0x8)

}; // Size: 0xD0

class UIgnitionGhostFunctionLibrary : public UBlueprintFunctionLibrary
{

    int32 GetSuggestedGhostRank(int32 PlayerRank, float PlayerCoefficient);
    int32 GetPlayerRank(const class UIgnitionLeaderboard* Leaderboard);
}; // Size: 0x28

class UIgnitionGhostManagerComponent : public UActorComponent
{
    TSubclassOf<class AReplayControllerActor> ReplayManagerClass;                     // 0x00B8 (size: 0x8)
    class AReplayControllerActor* ReplayManager;                                      // 0x00C0 (size: 0x8)
    TSubclassOf<class UIgnitionGhostComponent> GhostComponentClass;                   // 0x00C8 (size: 0x8)
    FString GhostSaveFileName;                                                        // 0x00D0 (size: 0x10)
    FString GhostLoadFileName;                                                        // 0x00E0 (size: 0x10)
    bool EnableAlpha;                                                                 // 0x00F0 (size: 0x1)
    float AlphaMaxDist;                                                               // 0x00F4 (size: 0x4)
    float AlphaMinDist;                                                               // 0x00F8 (size: 0x4)
    float MinAlpha;                                                                   // 0x00FC (size: 0x4)
    float MaxAlpha;                                                                   // 0x0100 (size: 0x4)
    float ReplayOverriddenAlpha;                                                      // 0x0104 (size: 0x4)
    float MinTrackTimeMultiplier;                                                     // 0x0108 (size: 0x4)
    int32 MaxCompressedSize;                                                          // 0x010C (size: 0x4)
    FIgnitionGhostManagerComponentOnTimeBeaten OnTimeBeaten;                          // 0x0110 (size: 0x10)
    void TimeBeatenDelegate(class UIgnitionGhostManagerComponent* GhostManager, int32 GhostIndex, bool Updated);
    FIgnitionGhostManagerComponentOnNotUpdatableTimeBeaten OnNotUpdatableTimeBeaten;  // 0x0120 (size: 0x10)
    void TimeBeatenDelegate(class UIgnitionGhostManagerComponent* GhostManager, int32 GhostIndex, bool Updated);
    TArray<class UIgnitionGhostComponent*> GhostComponents;                           // 0x0180 (size: 0x10)
    FName GhostAlphaParamName;                                                        // 0x0190 (size: 0x8)
    class AIgnitionCompetitionGameMode* GameMode;                                     // 0x0198 (size: 0x8)

    void StopAllButHumans();
    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    float GetGhostLapTime(int32 GhostIndex);
}; // Size: 0x1E0

class UIgnitionGhostingVehicleComponent : public UActorComponent
{
}; // Size: 0xB8

class UIgnitionHandlebarAnchoringComponent : public UActorComponent
{
    FAnchoringArmSettings LeftArmSettings;                                            // 0x00B8 (size: 0x28)
    FAnchoringArmSettings RightArmSettings;                                           // 0x00E0 (size: 0x28)
    class UIgnitionRagdollComponent* RagdollComponent;                                // 0x0488 (size: 0x8)
    class UIgnitionCharacterPhysicsComponent* CharPhysicsComponent;                   // 0x0490 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x0498 (size: 0x8)
    class USkeletalMeshComponent* BikeMesh;                                           // 0x04A0 (size: 0x8)
    FVector2D DeactivateAfterSeconds;                                                 // 0x0520 (size: 0x8)
    float LeftArmDeactivationTimer;                                                   // 0x0528 (size: 0x4)
    float RightArmDeactivationTimer;                                                  // 0x052C (size: 0x4)
    uint8 bLeftArmWillDeactivateAutomatically;                                        // 0x0564 (size: 0x1)
    uint8 bRightArmWillDeactivateAutomatically;                                       // 0x0564 (size: 0x1)
    uint8 bConstrainBikeToCharacter;                                                  // 0x0564 (size: 0x1)

    void OnStateChangeEvent(class UIgnitionCharacterPhysicsComponent* Sender, bool bKinematicActive, bool bAnimationActive);
    void OnSimulationChanged(class UIgnitionRagdollComponent* Sender);
}; // Size: 0x570

class UIgnitionHoldButtonLogicContainerWidget : public UIgnitionWidget
{
    class UPanelWidget* LogicPanelWidget;                                             // 0x0288 (size: 0x8)
    TArray<class UIgnitionHoldButtonLogicWidget*> HoldButtonsWidgets;                 // 0x0290 (size: 0x10)
    class UIgnitionAreaTriggerManagerComponent* AreaTriggerManagerRef;                // 0x02A0 (size: 0x8)

    void RetrieveWidgets();
}; // Size: 0x2A8

class UIgnitionHoldButtonLogicWidget : public UIgnitionWidget
{
    FName TriggerId;                                                                  // 0x0288 (size: 0x8)
    FName PercentageParameterName;                                                    // 0x0290 (size: 0x8)
    TArray<FIgnitionHoldButtonAction> HoldButtonsActions;                             // 0x0298 (size: 0x10)

    void RetrieveWidgets();
}; // Size: 0x2A8

class UIgnitionHoleshotDetectorComponent : public UIgnitionActorComponent
{
    FName HoleshotTag;                                                                // 0x00C8 (size: 0x8)
    bool HoleshotDetected;                                                            // 0x00D0 (size: 0x1)
    FVector HoleshotLocation;                                                         // 0x00D4 (size: 0xC)
    TArray<FHoleshotInfo> HoleshotInfos;                                              // 0x00E0 (size: 0x10)

    void CreateHoleshotInfo();
}; // Size: 0xF0

class UIgnitionHoleshotScoreCalculator : public UIgnitionScoreCalculator
{
    int32 HoleshotPoints;                                                             // 0x0088 (size: 0x4)

    void OnHoleshotAchieved(FName InCompetitorId);
}; // Size: 0x90

class UIgnitionHostAloneNotificationStateBehavior : public UIgnitionFsmStateBehavior
{
    bool HostAloneNotificationEnabled;                                                // 0x0028 (size: 0x1)

}; // Size: 0x30

class UIgnitionHumanLapTimeComponent : public UActorComponent
{

    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
}; // Size: 0xE8

class UIgnitionICompetitorStatistics : public UObject
{
    class UIgnitionStatisticsComponent* OwnerStatisticsComponent;                     // 0x0028 (size: 0x8)

    void Clear();
}; // Size: 0x30

class UIgnitionInertialCameraBehavior : public UIgnitionCameraBehavior
{
    float InertialK;                                                                  // 0x0210 (size: 0x4)
    float InertialDamp;                                                               // 0x0214 (size: 0x4)
    FVector InertialAxisFactor;                                                       // 0x0218 (size: 0xC)
    bool bReset;                                                                      // 0x0224 (size: 0x1)
    FVector Position;                                                                 // 0x0228 (size: 0xC)
    FVector Velocity;                                                                 // 0x0234 (size: 0xC)
    bool bUsePhysicsTime;                                                             // 0x0240 (size: 0x1)
    TWeakObjectPtr<class AActor> FramedActor;                                         // 0x0244 (size: 0x8)

}; // Size: 0x2D0

class UIgnitionInflateRiderBoundsCameraBehavior : public UIgnitionCameraBehavior
{
    float NewRiderBoundsScale;                                                        // 0x021C (size: 0x4)

}; // Size: 0x230

class UIgnitionInfoBoxMessageData : public UObject
{
    TArray<FName> CompetitorsIds;                                                     // 0x0028 (size: 0x10)
    TWeakObjectPtr<class UIgnitionInfoBoxMessageWidget> OwnerMessage;                 // 0x0038 (size: 0x8)

    void SetupInfoBoxData(class UIgnitionInfoBoxMessageWidget* InOwnerMessage, TArray<FName>& InCompetitorsIds);
}; // Size: 0x40

class UIgnitionInfoBoxMessageWidget : public UIgnitionWidget
{
    FName MessageID;                                                                  // 0x0288 (size: 0x8)
    int32 MessagePriority;                                                            // 0x0290 (size: 0x4)
    float CreationTime;                                                               // 0x0294 (size: 0x4)
    float ValidityTime;                                                               // 0x0298 (size: 0x4)
    float ShownTime;                                                                  // 0x029C (size: 0x4)
    TWeakObjectPtr<class UIgnitionInfoBoxWidget> OwnerInfoBoxWidget;                  // 0x02A0 (size: 0x8)
    class UIgnitionInfoBoxMessageData* InfoBoxMessageData;                            // 0x02A8 (size: 0x8)
    TSubclassOf<class UIgnitionInfoBoxMessageData> InfoBoxMessageDataClass;           // 0x02B0 (size: 0x8)

    void SetupMessage(class UIgnitionInfoBoxMessageData* InMessageData);
}; // Size: 0x2B8

class UIgnitionInfoBoxWidget : public UIgnitionWidget
{
    class UIgnitionInfoBoxMessageWidget* CurrentMessage;                              // 0x0290 (size: 0x8)
    TArray<class UIgnitionInfoBoxMessageWidget*> Messages;                            // 0x0298 (size: 0x10)
    class UVerticalBox* InfoVerticalBox;                                              // 0x02A8 (size: 0x8)
    TSubclassOf<class UIgnitionInfoBoxMessageWidget> FallMessageClass;                // 0x02B0 (size: 0x8)

    void RemoveCurrentMessage();
    void OnRiderFallen(class UBikeInputHandler* InSender);
    void AddMessage(class UIgnitionInfoBoxMessageWidget* InMessageToAdd);
}; // Size: 0x2B8

class UIgnitionInitializationFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    bool bIgnoreMatchState;                                                           // 0x0030 (size: 0x1)
    TArray<class UInitializationCondition*> InitializationConditions;                 // 0x0038 (size: 0x10)
    FIgnitionInitializationFsmStateBehaviourOnInitializationCompleted OnInitializationCompleted; // 0x0048 (size: 0x10)
    void OnInitializationCompletedDelegate();

    bool IsInitializationDataReady();
}; // Size: 0x78

class UIgnitionInitializeMenuSceneManager : public UInitializationCondition
{
}; // Size: 0x38

class UIgnitionInputInfo : public UObject
{
    float Throttle;                                                                   // 0x0028 (size: 0x4)
    float FrontBrake;                                                                 // 0x002C (size: 0x4)
    float RearBrake;                                                                  // 0x0030 (size: 0x4)
    float Clutch;                                                                     // 0x0034 (size: 0x4)
    float Steer;                                                                      // 0x0038 (size: 0x4)
    float WeightLongitudinal;                                                         // 0x003C (size: 0x4)
    float WeightLateral;                                                              // 0x0040 (size: 0x4)
    float RiderPosition;                                                              // 0x0044 (size: 0x4)

}; // Size: 0x48

class UIgnitionInputSystem : public UObject
{
    FIgnitionInputSystemDeviceReconnectedDelegate DeviceReconnectedDelegate;          // 0x0030 (size: 0x10)
    void OnDeviceReconnected(FDeviceAssociationData reconnectedParams);
    FIgnitionInputSystemDeviceDisconnectedDelegate DeviceDisconnectedDelegate;        // 0x0040 (size: 0x10)
    void OnDeviceDisconnected(FDeviceSelectionParams disconnectedParams);
    FIgnitionInputSystemDeviceReconnectionCanceledDelegate DeviceReconnectionCanceledDelegate; // 0x0050 (size: 0x10)
    void OnDeviceReconnectionCanceled(FDeviceSelectionParams disconnectedParams);
    FIgnitionInputSystemInputDeviceChangedDelegate InputDeviceChangedDelegate;        // 0x0060 (size: 0x10)
    void OnActiveInputDeviceChanged(int32 localPlayerIndex, EInputType activeInputType);
    FIgnitionInputSystemOnQuitRequestedDelegate OnQuitRequestedDelegate;              // 0x0070 (size: 0x10)
    void OnQuitGameEvent();
    FIgnitionInputSystemOnQuitAbortedDelegate OnQuitAbortedDelegate;                  // 0x0080 (size: 0x10)
    void OnQuitGameEvent();
    float SecondsSinceLastInput;                                                      // 0x0090 (size: 0x4)
    class UIgnitionSystemDialog* SystemDialog;                                        // 0x0160 (size: 0x8)
    class UEnum* StateEnumInfo;                                                       // 0x0168 (size: 0x8)
    bool bUseSystemDialogForSplitscreenPairing;                                       // 0x0170 (size: 0x1)
    bool bEnableSingleStickSplitscreen;                                               // 0x0171 (size: 0x1)
    FString ProfileNameParam;                                                         // 0x0178 (size: 0x10)
    FString InvitationPendingID;                                                      // 0x0188 (size: 0x10)
    FString NoProfileTextID;                                                          // 0x0198 (size: 0x10)
    FString UnpairedID;                                                               // 0x01A8 (size: 0x10)
    FString SplitscreenControllerLostID;                                              // 0x01B8 (size: 0x10)
    FString SplitScreenSelectSecondaryID;                                             // 0x01C8 (size: 0x10)
    bool EnableMouseOnKeyboardEvent;                                                  // 0x01D8 (size: 0x1)

    void SetKeyboardForFirstPlayer();
    void SelectControllerForSecondPlayer();
    void SelectControllerForInvitedUser(const FBPUniqueNetId& invitedUserId);
    void SelectControllerForFirstPlayer();
    void ResetControllers();
    void ResetController(int32 PlayerIndex);
    void OnInviteAccepted(FBPUniqueNetId InvitedUser);
    bool IsLocalPlayerAssigned(int32 localPlayerIndex);
    void HandleQuitRequest();
    int32 GetNumAssignedPlayer();
    class UIgnitionInputSystem* GetInstance(class UObject* WorldContextObject);
    void ChangeUserForFirstPlayer();
    void AbortQuitRequest();
}; // Size: 0x1E0

class UIgnitionInstallationStatusCheckFSMState : public UIgnitionFsmState
{
}; // Size: 0x48

class UIgnitionJumpDetectorComponent : public UIgnitionLandingDetectorComponent
{
    FIgnitionJumpDetectorComponentOnJumpAborted OnJumpAborted;                        // 0x00E0 (size: 0x10)
    void IgnitionOnJumpAborted(FName InCompetitorId);
    FIgnitionJumpDetectorComponentOnJumpCompleted OnJumpCompleted;                    // 0x00F0 (size: 0x10)
    void IgnitionOnJumpCompleted(FName InCompetitorId);
    FIgnitionJumpDetectorComponentOnJumpStarted OnJumpStarted;                        // 0x0100 (size: 0x10)
    void IgnitionOnJumpStarted(FName InCompetitorId);
    float MinJumpTime;                                                                // 0x0110 (size: 0x4)
    float CheckJumpAfterLandingTime;                                                  // 0x0114 (size: 0x4)
    float PerfectLandingTime;                                                         // 0x0118 (size: 0x4)
    float NotBadLandingAngle;                                                         // 0x011C (size: 0x4)
    float DisastrousLandingAngle;                                                     // 0x0120 (size: 0x4)

    void OnRewindDeactivate();
    void OnRewindActivate();
    bool IsCheckingLanding();
    int32 GetMaxJumpStreak();
    FJumpInfo GetLastJumpInfo();
    int32 GetCurrentJumpStreak();
    FJumpInfo GetCurrentJumpInfo();
}; // Size: 0x158

class UIgnitionJumpScrubScoreCalculator : public UIgnitionScoreCalculator
{
    float JumpDistanceScoreMultiplier;                                                // 0x0088 (size: 0x4)
    float JumpTimeScoreMultiplier;                                                    // 0x008C (size: 0x4)
    float ScrubDistanceScoreMultiplier;                                               // 0x0090 (size: 0x4)
    float ScrubTimeScoreMultiplier;                                                   // 0x0094 (size: 0x4)
    TMap<ELandingType, float> LandingMultipliers;                                     // 0x0098 (size: 0x50)
    bool IsScrubbing;                                                                 // 0x00E8 (size: 0x1)
    bool IsJumping;                                                                   // 0x00E9 (size: 0x1)
    float CurrentLandingMultiplier;                                                   // 0x00EC (size: 0x4)
    ELandingType CurrentLandingType;                                                  // 0x00F0 (size: 0x1)
    TMap<class ELandingType, class FName> LandingDisplayNames;                        // 0x00F8 (size: 0x50)
    FName JumpScoreCalculatorDisplayName;                                             // 0x0148 (size: 0x8)
    FName ScrubScoreCalculatorDisplayName;                                            // 0x0150 (size: 0x8)
    class UIgnitionJumpDetectorComponent* JumpDetectorRef;                            // 0x0158 (size: 0x8)
    class UIgnitionScrubDetectorComponent* ScrubDetectorRef;                          // 0x0160 (size: 0x8)

    void OnScrubStarted(FName InCompetitorId);
    void OnScrubCompleted(FName InCompetitorId);
    void OnScrubAborted(FName InCompetitorId);
    void OnJumpStarted(FName InCompetitorId);
    void OnJumpCompleted(FName InCompetitorId);
    void OnJumpAborted(FName InCompetitorId);
}; // Size: 0x168

class UIgnitionLODCameraBehavior : public UIgnitionCameraBehavior
{
    int32 MinLOD;                                                                     // 0x0210 (size: 0x4)
    class AActor* Target;                                                             // 0x0218 (size: 0x8)

}; // Size: 0x280

class UIgnitionLandingCameraBehavior : public UIgnitionCameraBehavior
{
    FLinearSecondOrderConfig ImpactFilterConfig;                                      // 0x0210 (size: 0x1C)
    FVector2D LandingSpeedRange;                                                      // 0x022C (size: 0x8)
    FVector2D FilterVelocityRange;                                                    // 0x0234 (size: 0x8)
    FVector LocationOffset;                                                           // 0x023C (size: 0xC)
    FRotator RotationOffset;                                                          // 0x0248 (size: 0xC)
    float FOVOffset;                                                                  // 0x0254 (size: 0x4)
    bool bSumPreviousSpeed;                                                           // 0x0258 (size: 0x1)
    bool bDebugPrintLandingSpeed;                                                     // 0x0259 (size: 0x1)
    int32 AccumulatorFrames;                                                          // 0x025C (size: 0x4)
    TWeakObjectPtr<class UPhysicsVehicleMovementComponent> OwnerVehicleMovementComponent; // 0x0260 (size: 0x8)
    TWeakObjectPtr<class AIgnitionVehiclePawn> FramedVehicle;                         // 0x0268 (size: 0x8)

}; // Size: 0x2E0

class UIgnitionLandingDetectorComponent : public UActorComponent
{
    bool bEnableOnPlayersOnly;                                                        // 0x00B8 (size: 0x1)
    class AIgnitionVehiclePawn* OwnerVehicle;                                         // 0x00C0 (size: 0x8)
    class UBikeInputHandler* OwnerBikeInputHandler;                                   // 0x00C8 (size: 0x8)

}; // Size: 0xD8

class UIgnitionLapRaceProgressComponent : public UIgnitionRaceProgressComponent
{

    int32 GetRaceNumLaps();
}; // Size: 0xC8

class UIgnitionLapResultDataGenerator : public UIgnitionResultDataGenerator
{
    FLapResultDataGeneratorConfig LapResultDataGeneratorConfig;                       // 0x0038 (size: 0x40)
    FLapResultDataModifier LapResultDataGeneratorDefaultModifier;                     // 0x0078 (size: 0x38)

    bool GenerateRemainingLap(const TArray<class UPropertyKeyPair*>& InCompetitorConfig, float& OutRemainingLapTime);
    bool GenerateLap(const TArray<class UPropertyKeyPair*>& InCompetitorConfig, float& OutLapTime, TArray<float>& OutSectorTimes);
    void Configure(const FLapResultDataGeneratorConfig& InLapResultDataGeneratorConfig);
}; // Size: 0xB0

class UIgnitionLeaderboardDataRetriverComponent : public UIgnitionActorComponent
{
    class UIgnitionResultItem* ResultItem;                                            // 0x00B8 (size: 0x8)
    class AIgnitionGameplayCompetition* GameplayCompetition;                          // 0x00C0 (size: 0x8)
    class AIgnitionCompetitor* Competitor;                                            // 0x00C8 (size: 0x8)
    class AIgnitionPlayerController* PlayerController;                                // 0x00E0 (size: 0x8)

    class UNetworkObject* RetrieveGhost();
}; // Size: 0xE8

class UIgnitionLeaderboardFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    TSubclassOf<class UIgnitionLeaderboard> LeaderboardClass;                         // 0x0028 (size: 0x8)
    TSubclassOf<class UIgnitionLeaderboard> FriendsLeaderboardClass;                  // 0x0030 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitClass;                               // 0x0038 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ErrorDialogClass;                              // 0x0040 (size: 0x8)
    FName GenericErrorId;                                                             // 0x0048 (size: 0x8)
    FName ErrorTransition;                                                            // 0x0050 (size: 0x8)
    FIgnitionLeaderboardFsmStateBehaviourOnPageRetrievedDelegate OnPageRetrievedDelegate; // 0x0058 (size: 0x10)
    void IgnitionLeaderboardOperationDelegate(bool bSuccess);
    class UIgnitionLeaderboard* Leaderboard;                                          // 0x0070 (size: 0x8)
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0078 (size: 0x8)
    class UIgnitionDialog* ErrorDialog;                                               // 0x0080 (size: 0x8)

    void TopPage();
    void SwitchLeaderboard();
    void ShowErrorDialog(const FName& ErrorId);
    void SetPleaseWaitVisibility(bool bIsVisible);
    void SelectLeaderboard(FString LeaderboardId, bool bIsChallenge, bool bIsFriendLeaderboard);
    void PlayerRow(const FBPUniqueNetId& UserId);
    void PlayerPage();
    void PageUp();
    void PageDown();
    void OnPageRetrieved(bool bSuccess);
    bool IsFriendLeaderboard();
    void HandleErrorResponse(EIgnitionDialogResponse Response);
    class UIgnitionLeaderboard* GetLeaderboard();
}; // Size: 0x90

class UIgnitionLeaderboardRowWidget : public UIgnitionButtonUserWidget
{
    class UIgnitionTextBlock* RankWidget;                                             // 0x06A8 (size: 0x8)
    class UIgnitionTextBlock* PlayerNameWidget;                                       // 0x06B0 (size: 0x8)

    bool IsLocalUser();
    void InitializeLeaderboardRow(class UIgnitionLeaderboardRow* InLeaderboardRow);
    class UIgnitionLeaderboardRow* GetLeaderboardRow();
}; // Size: 0x6C0

class UIgnitionLeaderboardWidget : public UIgnitionWidget
{
    TSubclassOf<class UIgnitionLeaderboardRowWidget> LeaderboardRowWidgetClass;       // 0x0288 (size: 0x8)
    class UScrollBox* ScrollBox;                                                      // 0x02D0 (size: 0x8)
    class UWidget* NoLeaderboardEntryWidget;                                          // 0x02D8 (size: 0x8)
    int32 CurrentPage;                                                                // 0x02E0 (size: 0x4)
    int32 TotalPages;                                                                 // 0x02E4 (size: 0x4)
    bool bIsFriendsLeaderboard;                                                       // 0x02E8 (size: 0x1)
    bool bIsChallengeLeaderboard;                                                     // 0x02E9 (size: 0x1)
    class UIgnitionLeaderboardRowWidget* CurrentFocusedWidget;                        // 0x02F0 (size: 0x8)

    void OnLeaderboardUpdated();
    void OnLeaderboardButtonFocused(class UIgnitionButtonUserWidget* Widget, bool bHasFocus);
    void NativeCreateLeaderboard(const class UIgnitionLeaderboard* Leaderboard);
    void InitializeNativeWidgets(class UScrollBox* InScrollBox, class UWidget* InNoLeaderboardEntry);
    class UIgnitionLeaderboardWidget* GetLeaderboardWidget(const class UObject* WorldContextObject);
    class UIgnitionLeaderboardRowWidget* GetCurrentFocusedWidget();
    class UIgnitionLeaderboardRowWidget* CreateLeaderboardRowWidget(class UIgnitionLeaderboardRow* LeaderboardRow);
    void CreateLeaderboard(const class UIgnitionLeaderboard* Leaderboard);
    void Clear();
}; // Size: 0x2F8

class UIgnitionLightOptimizationComponent : public UActorComponent
{
    float MaxLightDistance;                                                           // 0x00B0 (size: 0x4)
    float MaxShadowDistance;                                                          // 0x00B4 (size: 0x4)
    float OverrideMaxLightDistance;                                                   // 0x00B8 (size: 0x4)
    float OverrideMaxShadowDistance;                                                  // 0x00BC (size: 0x4)
    bool IgnoreMaxLightDistance;                                                      // 0x00C0 (size: 0x1)
    bool IgnoreMaxShadowDistance;                                                     // 0x00C1 (size: 0x1)
    bool BypassMaxLightDistance;                                                      // 0x00C2 (size: 0x1)
    bool BypassMaxShadowDistance;                                                     // 0x00C3 (size: 0x1)

}; // Size: 0xE8

class UIgnitionLightsDamageComponent : public UIgnitionAreaDamageComponent
{
    TArray<FImpactAreaStats> MorphAreasForFrontDamage;                                // 0x0198 (size: 0x10)
    TArray<FImpactAreaStats> MorphAreasForBackDamage;                                 // 0x01A8 (size: 0x10)
    float FrontLightsDamageTresholdRatio;                                             // 0x01B8 (size: 0x4)
    float RearLightsDamageTresholdRatio;                                              // 0x01BC (size: 0x4)

    void EnableDamage();
    void DisableDamage();
}; // Size: 0x1D0

class UIgnitionLightsSetup : public UIgnitionDataAsset
{
    bool bUpdated;                                                                    // 0x0040 (size: 0x1)
    TSubclassOf<class USpotLightComponent> FrontLight;                                // 0x0048 (size: 0x8)
    TSubclassOf<class USpotLightComponent> RearLight;                                 // 0x0050 (size: 0x8)
    FName RearLightSocketName;                                                        // 0x0058 (size: 0x8)
    FName FrontLightSocketName;                                                       // 0x0060 (size: 0x8)

}; // Size: 0x68

class UIgnitionLoadSaveGameFSMState : public UIgnitionBaseSaveGameFSMState
{

    void StoreSaveGame(class UIgnitionSaveGame* SaveGame);
    void OnLoadDone(ESaveOperationResult OperationResult, class UIgnitionSaveGame* SaveGame, FString InSlotName);
    ESaveOperationResult GetLastOperationResult();
}; // Size: 0xA8

class UIgnitionLoadStreamableLevelsFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FIgnitionLoadStreamableLevelsFsmStateBehaviorOnAllStreamableLevelsLoaded OnAllStreamableLevelsLoaded; // 0x0030 (size: 0x10)
    void AllStreamableLevelsLoaded();
    TArray<FName> LevelsToLoad;                                                       // 0x0040 (size: 0x10)
    bool IgnoreMatchChanges;                                                          // 0x0050 (size: 0x1)
    bool ShouldSetHostFinishedLoading;                                                // 0x0051 (size: 0x1)
    int32 Weight;                                                                     // 0x0054 (size: 0x4)

    void OnLevelStreamed();
    void OnLevelLoaded();
}; // Size: 0xA8

class UIgnitionLoadingPercentageComponent : public UActorComponent
{
    TArray<FLoadingPhase> LoadingPhases;                                              // 0x00B0 (size: 0x10)
    float MaxElapsedTimeToUpdatePercentage;                                           // 0x00C8 (size: 0x4)

    float GetLoadingPercentage();
}; // Size: 0xE8

class UIgnitionLoadingPercentageManagerFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FName LoadingPhase;                                                               // 0x0028 (size: 0x8)

}; // Size: 0x50

class UIgnitionLocalPlayer : public ULocalPlayer
{
    class UIgnitionPlayerProfile* PlayerProfile;                                      // 0x0368 (size: 0x8)
    FSoftClassPath PlayerProfileClassName;                                            // 0x0370 (size: 0x18)
    TSubclassOf<class UIgnitionPlayerProfile> PlayerProfileClass;                     // 0x0388 (size: 0x8)
    FString NicknameLocalizationId;                                                   // 0x0390 (size: 0x10)
    TArray<FActionKeyRemapperStruct> LeftVerticalJoyConActionsRemap;                  // 0x03A0 (size: 0x10)
    TArray<FActionKeyRemapperStruct> LeftHorizontalJoyConActionsRemap;                // 0x03B0 (size: 0x10)
    TArray<FActionKeyRemapperStruct> RightVerticalJoyConActionsRemap;                 // 0x03C0 (size: 0x10)
    TArray<FActionKeyRemapperStruct> RightHorizontalJoyConActionsRemap;               // 0x03D0 (size: 0x10)

}; // Size: 0x9E0

class UIgnitionLoginOperation : public UObject
{
    bool bMustHidePleaseWait;                                                         // 0x0028 (size: 0x1)

    EOnlineOperationState Run();
    void Reset();
    void OnExit();
    void OnEnter();
    void HandleCustomResponse(const EIgnitionDialogResponse& i_eResponseParam);
    void HandleCancel(bool bWasCompleted);
    EOnlineOperationState GetStatus();
    FName GetErrorDialogId();
    FName GetCriticalErrorDialogId();
}; // Size: 0x30

class UIgnitionLoginOperationsRetryDialogState : public UIgnitionFsmState
{
    class UIgnitionOnlineOperationsWithLoginState* MainState;                         // 0x0048 (size: 0x8)
    class UIgnitionDialog* retryDialog;                                               // 0x0050 (size: 0x8)

}; // Size: 0x60

class UIgnitionLookAtCameraBehavior : public UIgnitionCameraBehavior
{
    bool FollowParentSpringArm;                                                       // 0x0210 (size: 0x1)
    float FollowFactor;                                                               // 0x0214 (size: 0x4)
    FVector TargetOffset;                                                             // 0x0218 (size: 0xC)

}; // Size: 0x230

class UIgnitionMXBikeInputHandler : public UMXBikeInputHandler
{
    FVector2D TerrainInfluenceCurvatureRange;                                         // 0x2D60 (size: 0x8)

}; // Size: 0x2D70

class UIgnitionManualRespawnComponent : public UIgnitionActorComponent
{
    FName RespawnActionName;                                                          // 0x00B8 (size: 0x8)
    float RespawnTimeThreshold;                                                       // 0x00C0 (size: 0x4)
    float SpeedThresholdToActivateRespawn;                                            // 0x00C4 (size: 0x4)
    TWeakObjectPtr<class APlayerController> OwnerPlayerController;                    // 0x00C8 (size: 0x8)
    bool bIsRespawnable;                                                              // 0x00D0 (size: 0x1)
    bool bIsSpeedUnderThreshold;                                                      // 0x00D1 (size: 0x1)
    bool bIsRespawnInputPressed;                                                      // 0x00D2 (size: 0x1)
    float CurrentRespawnTime;                                                         // 0x00D4 (size: 0x4)

    void SetManualRespawnEnabled(bool bEnable);
    void OnRespawnInputReleased();
    void OnRespawnInputPressed();
    void ClientResetInitialState();
    void ClientHandleDeactivation();
    void ClientHandleActivation();
}; // Size: 0xE0

class UIgnitionManualRespawnRaceElement : public UIgnitionManualRespawnComponent
{
}; // Size: 0xE8

class UIgnitionMapTextureAsset : public UIgnitionDataAsset
{
    FBox2D WorldArea;                                                                 // 0x0040 (size: 0x14)
    FVector2D TopLeftOffset;                                                          // 0x0054 (size: 0x8)
    float SizeX;                                                                      // 0x005C (size: 0x4)
    float SizeY;                                                                      // 0x0060 (size: 0x4)
    class UTexture* Texture;                                                          // 0x0068 (size: 0x8)
    TScriptInterface<class IIgnitionSplineMeshInterface> SplineMesh;                  // 0x0070 (size: 0x10)

}; // Size: 0x80

class UIgnitionMaterialManagerComponent : public UIgnitionActorComponent
{

    TArray<class UMaterialInterface*> UpdateMaterialsOnComponent(class UMeshComponent* MeshComponent, TArray<class UMaterialInterface*> InMaterials);
}; // Size: 0xB8

class UIgnitionMemoryDebugHUDComponent : public UIgnitionDebugHUDComponent
{
}; // Size: 0xB8

class UIgnitionMenuSceneConfigurationBehavior : public UIgnitionFsmStateBehavior
{
    FName SceneConfigurationName;                                                     // 0x0028 (size: 0x8)
    bool ForceLoadSceneElements;                                                      // 0x0030 (size: 0x1)

}; // Size: 0x38

class UIgnitionMergeActorsInitCondition : public UInitializationCondition
{
    FName MergeTag;                                                                   // 0x0030 (size: 0x8)

}; // Size: 0x50

class UIgnitionMergeCompetitorsInitCondition : public UIgnitionMergeActorsInitCondition
{
    bool bMergeVehicles;                                                              // 0x0050 (size: 0x1)
    bool bMergePilots;                                                                // 0x0051 (size: 0x1)

}; // Size: 0x58

class UIgnitionMileNetSessionBehaviour : public UIgnitionFsmStateBehavior
{
    bool bRequiresPairing;                                                            // 0x0028 (size: 0x1)
    TSubclassOf<class UIgnitionDialog> DialogClass;                                   // 0x0030 (size: 0x8)
    FName ErrorDialogId;                                                              // 0x0038 (size: 0x8)
    FName ExitTransition;                                                             // 0x0040 (size: 0x8)
    class UIgnitionDialog* Dialog;                                                    // 0x0048 (size: 0x8)

    void OnMileNetSessionExpired();
}; // Size: 0x58

class UIgnitionMilenetConnectionCheckOperation : public UIgnitionLoginOperation
{
    FName DefaultDialog;                                                              // 0x0030 (size: 0x8)
    bool CanStillProceed;                                                             // 0x0038 (size: 0x1)
    FName DialogWithProceed;                                                          // 0x003C (size: 0x8)

}; // Size: 0x48

class UIgnitionMotionDeviceComponent : public UIgnitionActorComponent
{
    class UDataAsset* InitialSetupDataAsset;                                          // 0x00C0 (size: 0x8)
    bool bUseMultiOptionsElementsDataAssets;                                          // 0x00C8 (size: 0x1)
    TArray<class UDataAsset*> FxElementsDataAssets;                                   // 0x00D0 (size: 0x10)
    uint32 MultiOptionsNumberValues;                                                  // 0x00E0 (size: 0x4)
    TMap<uint32, FName> FxMultiOptionsIndexMap;                                       // 0x00E8 (size: 0x50)
    TMap<class FName, class FFxElementsDataAssets> FxMultiOptionsElementsDataAssets;  // 0x0138 (size: 0x50)

}; // Size: 0x310

class UIgnitionMotionDeviceComponentSetupDataAsset : public UDataAsset
{
    FName InBrakeAxisName;                                                            // 0x0030 (size: 0x8)
    FName InThrottleAxisName;                                                         // 0x0038 (size: 0x8)
    FName InClutchAxisName;                                                           // 0x0040 (size: 0x8)
    FName InRearBrakeAxisName;                                                        // 0x0048 (size: 0x8)
    bool IsActiveOnSpectator;                                                         // 0x0050 (size: 0x1)
    float TimeEveryTick;                                                              // 0x0054 (size: 0x4)

}; // Size: 0x58

class UIgnitionMotionDeviceFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    EMotionDeviceBehaviorCommandType OnEnterMotionDeviceCommand;                      // 0x0028 (size: 0x1)
    EMotionDeviceBehaviorCommandType OnExitMotionDeviceCommand;                       // 0x0029 (size: 0x1)
    class UDataAsset* InitialSetupDataAsset;                                          // 0x0030 (size: 0x8)
    TArray<class UDataAsset*> FxElementsDataAssets;                                   // 0x0038 (size: 0x10)
    TMap<class FName, class FFxElementsDataAssets> FxMultiOptionsElementsDataAssets;  // 0x0048 (size: 0x50)
    bool bGetPlayerControllerFromState;                                               // 0x0098 (size: 0x1)
    int32 PlayerControllerIndex;                                                      // 0x009C (size: 0x4)

}; // Size: 0xA0

class UIgnitionMotionDeviceFxBrakeElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    TArray<int32> BrakePositionStrength;                                              // 0x0050 (size: 0x10)
    TArray<int32> BrakePositionStrengtWhenBoost;                                      // 0x0060 (size: 0x10)

}; // Size: 0x70

class UIgnitionMotionDeviceFxClutchElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    TArray<int32> ClutchPositionStrength;                                             // 0x0050 (size: 0x10)

}; // Size: 0x60

class UIgnitionMotionDeviceFxElectronicBrakeElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    bool bEnableGlobalIntensity;                                                      // 0x0049 (size: 0x1)
    float IntensityThreshold;                                                         // 0x004C (size: 0x4)
    float ABSMaxFrequency;                                                            // 0x0050 (size: 0x4)
    float ABSMaxAmplitude;                                                            // 0x0054 (size: 0x4)

}; // Size: 0x58

class UIgnitionMotionDeviceFxElectronicThrottleElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    bool bEnableGlobalIntensity;                                                      // 0x0049 (size: 0x1)
    float AntiWheelieIntensityThreshold;                                              // 0x004C (size: 0x4)
    float AntiWheelieMaxFrequency;                                                    // 0x0050 (size: 0x4)
    float AntiWheelieMaxAmplitude;                                                    // 0x0054 (size: 0x4)
    float TCSIntensityThreshold;                                                      // 0x0058 (size: 0x4)
    float TCSMaxFrequency;                                                            // 0x005C (size: 0x4)
    float TCSMaxAmplitude;                                                            // 0x0060 (size: 0x4)

}; // Size: 0x68

class UIgnitionMotionDeviceFxEngineLimiterElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    float SpeedThreshold;                                                             // 0x004C (size: 0x4)
    float MaxLimiterFrequency;                                                        // 0x0050 (size: 0x4)
    int32 MaxAmplitude;                                                               // 0x0054 (size: 0x4)

}; // Size: 0x58

class UIgnitionMotionDeviceFxEngineVibrationsElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    float SpeedThreshold;                                                             // 0x004C (size: 0x4)
    float DistanceFromGround;                                                         // 0x0050 (size: 0x4)
    float MaxLimiterFrequency;                                                        // 0x0054 (size: 0x4)
    int32 MaxAmplitude;                                                               // 0x0058 (size: 0x4)

}; // Size: 0x60

class UIgnitionMotionDeviceFxFrontTyreGripLossElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    float Threshold;                                                                  // 0x004C (size: 0x4)
    float Frequency;                                                                  // 0x0050 (size: 0x4)

}; // Size: 0x58

class UIgnitionMotionDeviceFxRearBrakeElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    TArray<int32> RearBrakePositionStrength;                                          // 0x0050 (size: 0x10)

}; // Size: 0x60

class UIgnitionMotionDeviceFxRearTyreGripLossElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    float Threshold;                                                                  // 0x004C (size: 0x4)
    float Frequency;                                                                  // 0x0050 (size: 0x4)

}; // Size: 0x58

class UIgnitionMotionDeviceFxThrottleElement : public UDataAsset
{
    bool bEnableFx;                                                                   // 0x0048 (size: 0x1)
    TArray<int32> ThrottlePositionStrength;                                           // 0x0050 (size: 0x10)

}; // Size: 0x60

class UIgnitionMotorbikeAnimInstance : public UIgnitionBikeAnimInstance
{
    bool bEnalbeCluchDiscRotation;                                                    // 0x04F0 (size: 0x1)
    FVector FrontRimScale;                                                            // 0x04F4 (size: 0xC)
    FVector BackRimScale;                                                             // 0x0500 (size: 0xC)
    FVector FrontRimLeftRelocation;                                                   // 0x050C (size: 0xC)
    FVector FrontRimRightRelocation;                                                  // 0x0518 (size: 0xC)
    FVector BackRimLeftRelocation;                                                    // 0x0524 (size: 0xC)
    FVector BackRimRightRelocation;                                                   // 0x0530 (size: 0xC)
    FVector FrontLeftBrakeScale;                                                      // 0x053C (size: 0xC)
    FVector FrontRightBrakeScale;                                                     // 0x0548 (size: 0xC)
    FVector BackBrakeScale;                                                           // 0x0554 (size: 0xC)
    FRotator ClutchDiscRotator;                                                       // 0x0560 (size: 0xC)
    float ClutchDiscMultiplier;                                                       // 0x056C (size: 0x4)

}; // Size: 0x580

class UIgnitionMotorbikeControlElement : public UIgnitionControlElement
{
}; // Size: 0x190

class UIgnitionMotorbikeControlElementData : public UIgnitionAIData
{
    bool UseCenterOfMassPosition;                                                     // 0x0028 (size: 0x1)
    float ThrottleMinDeltaSpeed;                                                      // 0x002C (size: 0x4)
    float ThrottleMaxDeltaSpeed;                                                      // 0x0030 (size: 0x4)
    float ThrottleRiseRate;                                                           // 0x0034 (size: 0x4)
    float ThrottleFallRate;                                                           // 0x0038 (size: 0x4)
    float BrakeMinDeltaSpeed;                                                         // 0x003C (size: 0x4)
    float BrakeMaxDeltaSpeed;                                                         // 0x0040 (size: 0x4)
    float BrakeRiseRate;                                                              // 0x0044 (size: 0x4)
    float BrakeFallRate;                                                              // 0x0048 (size: 0x4)
    bool ReleaseThrottleWhenBraking;                                                  // 0x004C (size: 0x1)
    float VelocityDirectionFactor;                                                    // 0x0050 (size: 0x4)
    float DirectionFactorSpeedThreshold;                                              // 0x0054 (size: 0x4)
    float LeanSteerErrorFilterK;                                                      // 0x0058 (size: 0x4)
    float LeanSteerErrorFilterDamp;                                                   // 0x005C (size: 0x4)
    bool LeanSteerErrorFilterUseActualLeanState;                                      // 0x0060 (size: 0x1)
    float TargetSteerErrorFilterK;                                                    // 0x0064 (size: 0x4)
    float TargetSteerErrorFilterDamp;                                                 // 0x0068 (size: 0x4)
    float TargetTangentSteerErrorFilterK;                                             // 0x006C (size: 0x4)
    float TargetTangentSteerErrorFilterDamp;                                          // 0x0070 (size: 0x4)
    float TargetSteerLeanInfluence;                                                   // 0x0074 (size: 0x4)
    bool UseTargetSteerLeanInfluenceSpeedMultiplier;                                  // 0x0078 (size: 0x1)
    FRuntimeFloatCurve TargetSteerLeanInfluenceMultiplierCurveBySpeed;                // 0x0080 (size: 0x88)
    bool UseTargetSteerLeanInfluenceCurvatureMultiplier;                              // 0x0108 (size: 0x1)
    FRuntimeFloatCurve TargetSteerLeanInfluenceMultiplierCurveByCurvature;            // 0x0110 (size: 0x88)
    float TargetTangentSteerLeanInfluence;                                            // 0x0198 (size: 0x4)
    bool UseTargetTangentSteerLeanInfluenceSpeedMultiplier;                           // 0x019C (size: 0x1)
    FRuntimeFloatCurve TargetTangentSteerLeanInfluenceMultiplierCurveBySpeed;         // 0x01A0 (size: 0x88)
    bool UseTargetTangentSteerLeanInfluenceCurvatureMultiplier;                       // 0x0228 (size: 0x1)
    FRuntimeFloatCurve TargetTangentSteerLeanInfluenceMultiplierCurveByCurvature;     // 0x0230 (size: 0x88)
    bool UseLeanSteerBlendCurve;                                                      // 0x02B8 (size: 0x1)
    bool UseTargetSteerBlendCurve;                                                    // 0x02B9 (size: 0x1)
    bool UseTargetTangentSteerBlendCurve;                                             // 0x02BA (size: 0x1)
    FRuntimeFloatCurve LeanSteerBlendCurve;                                           // 0x02C0 (size: 0x88)
    FRuntimeFloatCurve TargetSteerBlendCurve;                                         // 0x0348 (size: 0x88)
    FRuntimeFloatCurve TargetTangentSteerBlendCurve;                                  // 0x03D0 (size: 0x88)
    FClampedRangeTranslator LeanSteerBlend;                                           // 0x0458 (size: 0xA0)
    FClampedRangeTranslator TargetSteerBlend;                                         // 0x04F8 (size: 0xA0)
    FClampedRangeTranslator TargetTangentSteerBlend;                                  // 0x0598 (size: 0xA0)
    FClampedRangeTranslator LeanSteerCurvatureInfluence;                              // 0x0638 (size: 0xA0)
    FClampedRangeTranslator TargetSteerCurvatureInfluence;                            // 0x06D8 (size: 0xA0)
    FClampedRangeTranslator TargetTangentSteerCurvatureInfluence;                     // 0x0778 (size: 0xA0)
    bool LeanSteerConsiderTargetSideDistance;                                         // 0x0818 (size: 0x1)
    float LeanSteerTargetSideDistanceFactor;                                          // 0x081C (size: 0x4)
    FClampedRangeTranslator LeanSteerSideDistanceInfluence;                           // 0x0820 (size: 0xA0)
    bool TargetSteerConsiderTargetSideDistance;                                       // 0x08C0 (size: 0x1)
    float TargetSteerTargetSideDistanceFactor;                                        // 0x08C4 (size: 0x4)
    FClampedRangeTranslator TargetSteerSideDistanceInfluence;                         // 0x08C8 (size: 0xA0)
    bool TargetTangentSteerConsiderTargetSideDistance;                                // 0x0968 (size: 0x1)
    float TargetTangentSteerTargetSideDistanceFactor;                                 // 0x096C (size: 0x4)
    FClampedRangeTranslator TargetTangentSteerSideDistanceInfluence;                  // 0x0970 (size: 0xA0)
    float SteerReactivity;                                                            // 0x0A10 (size: 0x4)
    bool UseSteerReactivityMultiplierCurve;                                           // 0x0A14 (size: 0x1)
    FRuntimeFloatCurve SteerReactivityMultiplierBySpeedCurve;                         // 0x0A18 (size: 0x88)
    float SteerReactivityExponent;                                                    // 0x0AA0 (size: 0x4)
    bool LeanSteerAccountForSlope;                                                    // 0x0AA4 (size: 0x1)
    bool LeanSteerAccountForBanking;                                                  // 0x0AA5 (size: 0x1)
    float LeanSteerBankingInfluence;                                                  // 0x0AA8 (size: 0x4)
    FClampedRangeTranslator LeanSteerBankingInfluenceMultiplierBySpeed;               // 0x0AB0 (size: 0xA0)
    FClampedRangeTranslator LeanSteerBankingInfluenceMultiplierByCurvature;           // 0x0B50 (size: 0xA0)
    bool SteerAccountForBanking;                                                      // 0x0BF0 (size: 0x1)
    FClampedRangeTranslator SteerBankingInFavorMultiplier;                            // 0x0BF8 (size: 0xA0)
    FVector2D SteerBankingInFavorMultiplierSpeedRange;                                // 0x0C98 (size: 0x8)
    FVector2D SteerBankingInFavorMultiplierCurvatureRange;                            // 0x0CA0 (size: 0x8)
    FClampedRangeTranslator SteerBankingAgainstMultiplier;                            // 0x0CA8 (size: 0xA0)
    FVector2D SteerBankingAgainstMultiplierSpeedRange;                                // 0x0D48 (size: 0x8)
    FVector2D SteerBankingAgainstMultiplierCurvatureRange;                            // 0x0D50 (size: 0x8)
    FVector2D CurvatureRadiusRange;                                                   // 0x0D58 (size: 0x8)
    float CurvatureLookAheadTime;                                                     // 0x0D60 (size: 0x4)
    bool UseBlendedErrorFilter;                                                       // 0x0D64 (size: 0x1)
    float BlendedErrorFilterK;                                                        // 0x0D68 (size: 0x4)
    float BlendedErrorFilterDamp;                                                     // 0x0D6C (size: 0x4)
    float ApplyBlendedErrorFilterDeltaThreshold;                                      // 0x0D70 (size: 0x4)
    bool bInterpolateBlendedErrorFilteredValues;                                      // 0x0D74 (size: 0x1)
    float DoNotApplyBlendedErrorFilterOnStraightThreshold;                            // 0x0D78 (size: 0x4)
    bool UseSteerFilter;                                                              // 0x0D7C (size: 0x1)
    float SteerFilterK;                                                               // 0x0D80 (size: 0x4)
    float SteerFilterDamp;                                                            // 0x0D84 (size: 0x4)
    float ApplySteerFilterDeltaThreshold;                                             // 0x0D88 (size: 0x4)
    bool bInterpolateSteerFilteredValues;                                             // 0x0D8C (size: 0x1)
    float DoNotApplySteerFilterOnStraightThreshold;                                   // 0x0D90 (size: 0x4)
    bool EnableUndersteerControl;                                                     // 0x0D94 (size: 0x1)
    float UndersteerControlMinSpeed;                                                  // 0x0D98 (size: 0x4)
    FVector2D UndersteerControlThrottleRange;                                         // 0x0D9C (size: 0x8)
    FVector2D UndersteerControlBrakeRange;                                            // 0x0DA4 (size: 0x8)
    float JumpMaxSteerCorrection;                                                     // 0x0DAC (size: 0x4)
    float DistancePercentageFromMarkerToApplyMaxCorrection;                           // 0x0DB0 (size: 0x4)
    FClampedRangeTranslator AngularSpeedSteerMultiplierRange;                         // 0x0DB8 (size: 0xA0)
    FClampedRangeTranslator AngularSpeedThrottleMultiplierRange;                      // 0x0E58 (size: 0xA0)

}; // Size: 0xEF8

class UIgnitionMotorbikeRiderAnimInstance : public UIgnitionRiderAnimInstance
{
    int32 PilotAnimSpeed;                                                             // 0x0768 (size: 0x4)
    FRotator SpecificSpine1Correction;                                                // 0x076C (size: 0xC)
    FRotator SpecificSpine2Correction;                                                // 0x0778 (size: 0xC)
    float SpecificElbowCorrection;                                                    // 0x0784 (size: 0x4)
    float SpecificKneeCorrection;                                                     // 0x0788 (size: 0x4)
    float SpecialBikeCategory;                                                        // 0x078C (size: 0x4)
    bool FootGearDirection;                                                           // 0x0790 (size: 0x1)
    bool bUseKneeDetection;                                                           // 0x0791 (size: 0x1)
    FName LeftKneeBoneName;                                                           // 0x0794 (size: 0x8)
    FName RightKneeBoneName;                                                          // 0x079C (size: 0x8)
    FName PelvisBoneName;                                                             // 0x07A4 (size: 0x8)
    FName LeftFootGearBoneName;                                                       // 0x07AC (size: 0x8)
    FName RightFootGearBoneName;                                                      // 0x07B4 (size: 0x8)
    float KneeTracingRadius;                                                          // 0x07BC (size: 0x4)
    uint8 bTraceKneeInFirstPerson;                                                    // 0x07C0 (size: 0x1)
    float LeftKneeHitDetection;                                                       // 0x07C4 (size: 0x4)
    float RightKneeHitDetection;                                                      // 0x07C8 (size: 0x4)
    float LeftKneeCorrection;                                                         // 0x07CC (size: 0x4)
    float RightKneeCorrection;                                                        // 0x07D0 (size: 0x4)
    FVector LeftKneeIK;                                                               // 0x07D4 (size: 0xC)
    FVector RightKneeIK;                                                              // 0x07E0 (size: 0xC)
    FVector LeftFootGearIK;                                                           // 0x07EC (size: 0xC)
    FVector RightFootGearIK;                                                          // 0x07F8 (size: 0xC)
    int32 StartFoot;                                                                  // 0x0804 (size: 0x4)
    float PreTurn;                                                                    // 0x0808 (size: 0x4)
    float NextCurveDirection;                                                         // 0x080C (size: 0x4)
    float NextCurveDistance;                                                          // 0x0810 (size: 0x4)
    float PreTurnAbs;                                                                 // 0x0814 (size: 0x4)
    float LegOut;                                                                     // 0x0818 (size: 0x4)
    float LegOutAbs;                                                                  // 0x081C (size: 0x4)
    float PreTurnDistance;                                                            // 0x0820 (size: 0x4)
    float LegOutDistance;                                                             // 0x0824 (size: 0x4)
    float PreTurnThreshold;                                                           // 0x0828 (size: 0x4)
    float LegOutThreshold;                                                            // 0x082C (size: 0x4)
    float TuckedIn;                                                                   // 0x0830 (size: 0x4)
    bool bForceKneeTracing;                                                           // 0x0848 (size: 0x1)
    FVector LeftFootIK;                                                               // 0x084C (size: 0xC)
    FVector RightFootIK;                                                              // 0x0858 (size: 0xC)
    FString FirstPersonSubset;                                                        // 0x0868 (size: 0x10)
    class AIgnitionVehiclePawn* BikePawn;                                             // 0x0A60 (size: 0x8)

}; // Size: 0xA70

class UIgnitionMotorbikeRiderComponent : public UIgnitionRiderComponent
{
    class UMotorbikeInputHandler* MotorbikeInputHandler;                              // 0x0468 (size: 0x8)
    class UIgnitionVehicleMovementComponent* VehicleMovementComponent;                // 0x0470 (size: 0x8)

}; // Size: 0x480

class UIgnitionMxBikeAnimInstance : public UIgnitionBikeAnimInstance
{
    FWobbleData FrontWobbleData;                                                      // 0x0500 (size: 0x10)
    FWobbleData RearWobbleData;                                                       // 0x0510 (size: 0x10)
    FRotator FrontWobbleRotator;                                                      // 0x0520 (size: 0xC)
    FRotator RearWobbleRotator;                                                       // 0x052C (size: 0xC)

}; // Size: 0x540

class UIgnitionMxBikeComponent : public UIgnitionBikeComponent
{
    FIgnitionMxBikeInfo MxBikeInfo;                                                   // 0x0A58 (size: 0x10)
    FVector2D WhoopRange;                                                             // 0x0A68 (size: 0x8)

}; // Size: 0xA80

class UIgnitionMxRiderAnimInstance : public UIgnitionRiderAnimInstance
{
    EMxTrickEnum Trick;                                                               // 0x0768 (size: 0x1)
    float TrickDirection;                                                             // 0x076C (size: 0x4)
    FVector TrickAxis;                                                                // 0x0770 (size: 0xC)
    float TrickAngle;                                                                 // 0x077C (size: 0x4)
    float TrickAngleNormalized;                                                       // 0x0780 (size: 0x4)
    float ScrubIntensity;                                                             // 0x0784 (size: 0x4)
    float ScrubRollCorrection;                                                        // 0x0788 (size: 0x4)
    float IsDoingTrick;                                                               // 0x078C (size: 0x4)
    int32 BikeImbalanceType;                                                          // 0x0790 (size: 0x4)
    float BikeNextJumpDistance;                                                       // 0x0794 (size: 0x4)
    float BikeNextJumpHeight;                                                         // 0x0798 (size: 0x4)
    float BikeIsInWhoopRange;                                                         // 0x079C (size: 0x4)
    float TearOff;                                                                    // 0x07A0 (size: 0x4)
    float RiderKickElapsedTime;                                                       // 0x07A4 (size: 0x4)
    float RiderPivotFootDown;                                                         // 0x07A8 (size: 0x4)

}; // Size: 0x7C0

class UIgnitionMxRiderComponent : public UIgnitionRiderComponent
{
    FIgnitionMxRiderInfo MxRiderInfo;                                                 // 0x0460 (size: 0x40)
    class UIgnitionMxBikeComponent* MxBike;                                           // 0x04A0 (size: 0x8)
    class UMXBikeAirControl* MxAirControl;                                            // 0x04A8 (size: 0x8)
    class UMXBikeInputHandler* MXBikeInputHandler;                                    // 0x04B0 (size: 0x8)

}; // Size: 0x4C0

class UIgnitionNavigationBarOverlay : public UIgnitionOverlay
{
    class UDataTable* NavigationConfigurationDataTable;                               // 0x0288 (size: 0x8)
    class UDataTable* NavigationButtonDataTable;                                      // 0x0290 (size: 0x8)
    TArray<class UNamedSlot*> SlotList;                                               // 0x0298 (size: 0x10)

    void ShiftButtons(const int32 StartIndex, bool FillSlotAtStartIndex);
    void SetSlotList(const TArray<class UNamedSlot*>& Slots);
    void SetEnabledButtonByID(bool IsEnabled, FName ButtonId);
    void SetEnabledButtonAt(bool IsEnabled, const int32 SlotIndex);
    void ReplaceNavigationBarButtonById(const FName& InOldButtonId, const FName& InNewButtonId);
    void RemoveButtonByID(const FName& InButtonId);
    void RemoveButtonAt(const int32 SlotIndex);
    void RemoveAllButtons();
    void OnClearSlotAt(const int32 Index);
    void OnBuildButtonAt(const FName ButtonId, const int32 Index);
    bool IsSlotFree(const int32 SlotIndex);
    int32 GetSlotsCount();
    int32 GetIndexNavigationButtonByID(FName ButtonId);
    void GetButtonList(TArray<class UIgnitionNavigationButton*>& ButtonList);
    void GetButtonIDListFromConfigurationID(const FName ButtonConfigurationID, TArray<FName>& ButtonIDList);
    class UIgnitionNavigationButton* GetButtonByID(FName ButtonId);
    class UIgnitionNavigationButton* GetButtonAt(const int32 SlotIndex);
    void BuildButtonList(const TArray<FName>& ButtonIDList, bool bFastBuild);
    void BuildButtonAt(const FName ButtonId, const int32 Index);
    void AddSlot(class UNamedSlot* SlotElement);
}; // Size: 0x2A8

class UIgnitionNavigationButton : public UIgnitionButtonUserWidget
{
    FNavigationButtonConfiguration NavigationButtonConfiguration;                     // 0x06A8 (size: 0x38)
    FIgnitionNavigationButtonOnNavBarInputPressedAction OnNavBarInputPressedAction;   // 0x06E0 (size: 0x10)
    void OnInputAction();
    FIgnitionNavigationButtonOnNavBarInputReleasedAction OnNavBarInputReleasedAction; // 0x06F0 (size: 0x10)
    void OnInputAction();
    class UNavigationDynamicIcon* NavigationIcon;                                     // 0x0700 (size: 0x8)
    class UNavigationDynamicIcon* NavigationIcon2;                                    // 0x0708 (size: 0x8)
    class UNavigationDynamicIcon* NavigationIcon3;                                    // 0x0710 (size: 0x8)
    class UNavigationDynamicIcon* NavigationIcon4;                                    // 0x0718 (size: 0x8)

    void SetNavigationButtonConfiguration(const FButtonConfiguration& InButtonConfiguration, const FNavigationButtonConfiguration& InNavigationBarButtonConfiguration);
    void OnNavBarInputReleased();
    void OnNavBarInputPressed();
    void InitializeNavigationBarButton(class UIgnitionButton* InButton, class UIgnitionTextBlock* InText, class UNavigationDynamicIcon* InNavigationIcon, class UNavigationDynamicIcon* InNavigationIcon2, class UNavigationDynamicIcon* InNavigationIcon3, class UNavigationDynamicIcon* InNavigationIcon4);
    class UNavigationDynamicIcon* GetNavigationIcon4();
    class UNavigationDynamicIcon* GetNavigationIcon3();
    class UNavigationDynamicIcon* GetNavigationIcon2();
    class UNavigationDynamicIcon* GetNavigationIcon();
}; // Size: 0x728

class UIgnitionNavigationComponent : public UActorComponent
{
    class AIgnitionRoute* Route;                                                      // 0x00B0 (size: 0x8)
    class UIgnitionNavigationTarget* CurrentTarget;                                   // 0x00B8 (size: 0x8)
    bool bHasRoute;                                                                   // 0x00C0 (size: 0x1)
    float IsOnRouteTimer;                                                             // 0x00C4 (size: 0x4)
    int32 MaxRecalculationRequests;                                                   // 0x00C8 (size: 0x4)
    class USplineTracker* SplineTracker;                                              // 0x00E8 (size: 0x8)

    bool IsArrived(float ArrivingDistance);
    void CalculateRouteToDestination(class UIgnitionNavigationTarget* NavigationTarget);
}; // Size: 0xF0

class UIgnitionNavigationTarget : public UObject
{
    class AActor* TargetReference;                                                    // 0x0028 (size: 0x8)
    FVector TargetLocation;                                                           // 0x0030 (size: 0xC)

    FVector GetNavigationTargetLocation(class AActor*& Actor);
}; // Size: 0x40

class UIgnitionNavigationTargetComponent : public UActorComponent
{
    FIgnitionNavigationTargetComponentOnTargetUpdate OnTargetUpdate;                  // 0x00B0 (size: 0x10)
    void NavigationTargetUpdate(int32 Index, ENavigationTargetUpdate UpdateType);
    TArray<class UIgnitionNavigationTarget*> Targets;                                 // 0x00C0 (size: 0x10)

    void RemoveNavigationTargetIndex(int32 Index);
    void RemoveNavigationTargetActor(const class AActor* Actor);
    TArray<class UIgnitionNavigationTarget*> GetTargets();
    void AddNavigationTargetLocation(FVector& Location);
    void AddNavigationTargetActor(class AActor* Actor);
}; // Size: 0xD0

class UIgnitionNeuralAIFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UIgnitionNeuralPilotsInitCondition : public UInitializationCondition
{
}; // Size: 0x38

class UIgnitionNoiseCameraBehavior : public UIgnitionCameraBehavior
{
    class UCurveFloat* NoiseCurve;                                                    // 0x0210 (size: 0x8)
    float Frequency;                                                                  // 0x0218 (size: 0x4)
    FVector2D ValueRandomizer;                                                        // 0x021C (size: 0x8)
    float ValueSmoothTimeMultiplier;                                                  // 0x0224 (size: 0x4)
    float MinSpeed;                                                                   // 0x0228 (size: 0x4)
    float MaxSpeed;                                                                   // 0x022C (size: 0x4)
    class UCurveFloat* ModulationCurve;                                               // 0x0230 (size: 0x8)
    FVector LocationOffset;                                                           // 0x0238 (size: 0xC)
    FRotator RotationOffset;                                                          // 0x0244 (size: 0xC)
    float FOVOffset;                                                                  // 0x0250 (size: 0x4)
    float GlobalMultiplier;                                                           // 0x0254 (size: 0x4)
    FVector2D GlobalMultiplierRandomizer;                                             // 0x0258 (size: 0x8)
    float ConstantNoiseFactor;                                                        // 0x0260 (size: 0x4)
    TWeakObjectPtr<class APhysicsVehiclePawn> OwnerVehicle;                           // 0x0264 (size: 0x8)

}; // Size: 0x2E0

class UIgnitionOnlineOperationExecutableFSMState : public UIgnitionFsmState
{
    class UIgnitionOnlineOperationsWithLoginState* MainState;                         // 0x0048 (size: 0x8)
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0050 (size: 0x8)

    void ChangePleaseWaitVisibility();
}; // Size: 0x58

class UIgnitionOnlineOperationsWithLoginFSM : public UIgnitionFsm
{
}; // Size: 0x1C8

class UIgnitionOnlineOperationsWithLoginState : public UIgnitionFsmContainerState
{
    TArray<class UIgnitionLoginOperation*> OperationsToExecute;                       // 0x0120 (size: 0x10)
    float SingleOperationMaxDuration;                                                 // 0x0130 (size: 0x4)
    bool bAllowsRetry;                                                                // 0x0134 (size: 0x1)
    bool bShowPleaseWait;                                                             // 0x0135 (size: 0x1)
    TSubclassOf<class UIgnitionDialog> RetryyDialogClass;                             // 0x0138 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogClass;                         // 0x0140 (size: 0x8)
    FName DefaultCriticalErrorDialog;                                                 // 0x0148 (size: 0x8)
    FName DefaultErrorDialog;                                                         // 0x0150 (size: 0x8)
    TSubclassOf<class UMpProfileInitializationFsmState> ProfileInitFSMStateClass;     // 0x0158 (size: 0x8)
    TMap<class FName, class FName> CustomRetryTransitions;                            // 0x0160 (size: 0x50)
    bool bLightVersion;                                                               // 0x01B0 (size: 0x1)

}; // Size: 0x1D8

class UIgnitionOnlinePrivilegeRefreshOperation : public UIgnitionLoginOperation
{
    TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck;                            // 0x0030 (size: 0x1)
    int32 LocalPlayersToCheck;                                                        // 0x0034 (size: 0x4)
    bool bPrivilegeRequired;                                                          // 0x0038 (size: 0x1)
    FName ErrorDialog;                                                                // 0x003C (size: 0x8)
    FName CriticalErrorDialog;                                                        // 0x0044 (size: 0x8)

    void HandlePrivilegeChecked(const int32& Result);
}; // Size: 0x58

class UIgnitionOvertakeDetectorComponent : public UIgnitionActorComponent
{

    bool HasCompetitorOvertakenAnyone(FName InCompetitorId);
    bool HasCompetitorBeenOvertakenByAnyone(FName InCompetitorId);
    FOvertakeInfo GetCompetitorOvertakeInfo(FName InCompetitorId);
}; // Size: 0x110

class UIgnitionOvertakeManeuverDetectorComponent : public UActorComponent
{
    FIgnitionOvertakeManeuverDetectorComponentOnOvertakeDone OnOvertakeDone;          // 0x00C0 (size: 0x10)
    void IgnitionOvertakeManeuverDelegate(class UIgnitionOvertakeManeuverDetectorComponent* InSender, bool InIsJumping);
    FIgnitionOvertakeManeuverDetectorComponentOnOvertakeStreakDone OnOvertakeStreakDone; // 0x00D0 (size: 0x10)
    void IgnitionOvertakeStreakManeuverDelegate(class UIgnitionOvertakeManeuverDetectorComponent* InSender, bool InIsJumping);
    int32 MaxOvertakeStreak;                                                          // 0x00E0 (size: 0x4)
    float MaxOvertakeStreakTime;                                                      // 0x00E4 (size: 0x4)
    float PositionUpdateTime;                                                         // 0x00E8 (size: 0x4)
    float ActivationDelayTime;                                                        // 0x00EC (size: 0x4)
    class UIgnitionCompetitionResultComponent* ResultManagerRef;                      // 0x00F0 (size: 0x8)
    class AIgnitionVehiclePawn* OwnerVehicle;                                         // 0x00F8 (size: 0x8)
    class AIgnitionCompetitionGameState* CurrentGameState;                            // 0x0100 (size: 0x8)

}; // Size: 0x120

class UIgnitionOvertakeScoreCalculator : public UIgnitionScoreCalculator
{
    float OvertakeScore;                                                              // 0x0088 (size: 0x4)
    float JumpOvertakeScore;                                                          // 0x008C (size: 0x4)
    bool IsJumpOvertake;                                                              // 0x0090 (size: 0x1)
    class UIgnitionOvertakeManeuverDetectorComponent* OvertakeDetectorRef;            // 0x0098 (size: 0x8)
    FName JumpScoreCalculatorDisplayName;                                             // 0x00A0 (size: 0x8)

    void OnOvertakeDone(class UIgnitionOvertakeManeuverDetectorComponent* InSender, bool InIsJumping);
}; // Size: 0xA8

class UIgnitionOvertakeStreakScoreCalculator : public UIgnitionOvertakeScoreCalculator
{
}; // Size: 0xA8

class UIgnitionPaceNoteDebugger : public USceneComponent
{
}; // Size: 0x200

class UIgnitionPaceNoteFollower : public USceneComponent
{
    class AIgnitionPaceNoteGroup* PaceNoteGroup;                                      // 0x01F8 (size: 0x8)
    int32 ActualPaceNoteIndex;                                                        // 0x0200 (size: 0x4)
    float DistanceOnSpline;                                                           // 0x0204 (size: 0x4)
    float DistanceAdvance;                                                            // 0x0208 (size: 0x4)
    FIgnitionPaceNoteFollowerNextPaceNoteChangedDelegate NextPaceNoteChangedDelegate; // 0x0210 (size: 0x10)
    void NextPaceNoteChanged(int32 NewPaceNote, int32 PreviousPaceNote);
    class USplineTracker* SplineTracker;                                              // 0x0220 (size: 0x8)

}; // Size: 0x230

class UIgnitionParticlesActivatorComponent : public UActorComponent
{
}; // Size: 0xB8

class UIgnitionPauseComponentGM : public UActorComponent
{
    bool IsOnline;                                                                    // 0x00B8 (size: 0x1)

    void SetPause(class APlayerController* InPCSender, bool InNewPauseStatus);
    void OnPlayerJoined(class APlayerController* Player);
    void OnPauseRequestReceived(class APlayerController* InPCSender, bool InNewPauseStatus);
    void OnlineSetPause(class APlayerController* InPCSender, bool InNewPauseStatus);
    void OfflineSetPause(class APlayerController* InPCSender, bool InNewPauseStatus);
    bool CanSetPause(class APlayerController* InPCSender, bool InNewPauseStatus);
}; // Size: 0xC0

class UIgnitionPauseComponentPC : public UActorComponent
{
    FName PauseActionName;                                                            // 0x00B8 (size: 0x8)
    FIgnitionPauseComponentPCOnPausedRequested OnPausedRequested;                     // 0x00C0 (size: 0x10)
    void PauseRequestDelegate(class APlayerController* PCSender, bool NewPauseStatus);
    class APlayerController* OwnerPlayerController;                                   // 0x00D0 (size: 0x8)
    bool IsPaused;                                                                    // 0x00D8 (size: 0x1)
    bool IsSendPauseRequest;                                                          // 0x00D9 (size: 0x1)

    void SetPause(bool LocalIsPaused);
    void SetPausable(bool IsPausable);
    void SendSetPause(bool InNewPauseStatus);
    void ReceivePauseRequestAccepted(bool InNewPauseStatus);
    void OnPauseRequestAccepted();
}; // Size: 0xE0

class UIgnitionPenaltyComponent : public UActorComponent
{
    uint8 bUseGainTimePercentageCondition;                                            // 0x00C0 (size: 0x1)
    uint8 bUseGainSpaceCondition;                                                     // 0x00C0 (size: 0x1)
    uint8 bCheckFall;                                                                 // 0x00C0 (size: 0x1)
    uint8 bCheckCollision;                                                            // 0x00C0 (size: 0x1)
    uint8 bCheckMaterials;                                                            // 0x00C0 (size: 0x1)
    uint8 bShowDebugDrawer;                                                           // 0x00C0 (size: 0x1)
    float OutOfBordersTolerance;                                                      // 0x00C4 (size: 0x4)
    float MinSplineCurvature;                                                         // 0x00C8 (size: 0x4)
    float MaxGainTimePercentage;                                                      // 0x00CC (size: 0x4)
    float MinGainTime;                                                                // 0x00D0 (size: 0x4)
    float MaxGainSpace;                                                               // 0x00D4 (size: 0x4)
    float TimePenaltyMultiplier;                                                      // 0x00D8 (size: 0x4)
    TArray<class UPhysicalMaterial*> AllowedMaterials;                                // 0x00E0 (size: 0x10)
    float MinCollisionForceThreshold;                                                 // 0x00F0 (size: 0x4)
    FVehicleCutData PlayerVehicleData;                                                // 0x00F8 (size: 0x60)
    TArray<class UIgnitionSplineComponent*> SplineArray;                              // 0x0158 (size: 0x10)

    void OnVehicleCollide(class UPrimitiveComponent* InMyComp, class AActor* InOther, class UPrimitiveComponent* InOtherComp, bool InSelfMoved, FVector InHitLocation, FVector InHitNormal, FVector InNormalImpulse, const FHitResult& InHit);
    void OnOverlapInvalidationSpline(class AIgnitionVehiclePawn* Vehicle);
}; // Size: 0x170

class UIgnitionPerfectStartDetectorComponent : public UIgnitionActorComponent
{
    float MaxTimeToReachDistance;                                                     // 0x00C0 (size: 0x4)
    float DistanceToRun;                                                              // 0x00C4 (size: 0x4)
    FIgnitionPerfectStartDetectorComponentPerfectStartEvent PerfectStartEvent;        // 0x00C8 (size: 0x10)
    void IgnitionPerfectStartEvent(class UIgnitionPerfectStartDetectorComponent* Sender);
    FIgnitionPerfectStartDetectorComponentPerfectStartFailedEvent PerfectStartFailedEvent; // 0x00D8 (size: 0x10)
    void IgnitionPerfectStartEvent(class UIgnitionPerfectStartDetectorComponent* Sender);
    class USplineTracker* SplineTracker;                                              // 0x00E8 (size: 0x8)
    class AIgnitionCompetitionGameState* CompetitionGameState;                        // 0x00F0 (size: 0x8)
    float InitDistance;                                                               // 0x00F8 (size: 0x4)

}; // Size: 0x100

class UIgnitionPerfectStartScoreCalculator : public UIgnitionScoreCalculator
{
    int32 PerfectStartPoints;                                                         // 0x0088 (size: 0x4)

    void PerfectStart(class UIgnitionPerfectStartDetectorComponent* Sender);
}; // Size: 0x90

class UIgnitionPerformanceGameContextOverrideFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FName GameContext;                                                                // 0x0028 (size: 0x8)

}; // Size: 0x38

class UIgnitionPhotoMode : public UIgnitionWorldObject
{
    TArray<FPhotoModeScalarEffect> ScalarEffects;                                     // 0x0028 (size: 0x10)
    TArray<FPhotoModeFilters> FiltersValues;                                          // 0x0038 (size: 0x10)
    float FocalRegion;                                                                // 0x0048 (size: 0x4)
    TArray<class UTexture2D*> FilterTextures;                                         // 0x0050 (size: 0x10)
    TArray<TSoftObjectPtr<UTexture2D>> MaskTextures;                                  // 0x0060 (size: 0x10)
    TArray<TSoftObjectPtr<UTexture2D>> FrameTextures;                                 // 0x0070 (size: 0x10)
    class UTexture2D* CurrentMaskTexture;                                             // 0x0080 (size: 0x8)
    class UTexture2D* CurrentFrameTexture;                                            // 0x0088 (size: 0x8)
    float RainDensityDuringPhotoMode;                                                 // 0x0090 (size: 0x4)
    float RainSizeDuringPhotoMode;                                                    // 0x0094 (size: 0x4)
    bool bMenageGhostVisibility;                                                      // 0x0098 (size: 0x1)

    void UnnitializeManager();
    void UninitializeManager();
    void SetWhiteBalance(float InNormalizedValue);
    void SetVignette(float InNormalizedValue);
    void SetScalarEffectValue(FString InEffectName, float InNormalizedValue);
    void SetSaturation(float InNormalizedValue);
    void SetOtherVehiclesHidden(bool InValue);
    void SetMotionBlur(float InNormalizedValue);
    void SetMask(int32 InTextureIndex);
    void SetLensFlare(float InNormalizedValue);
    void SetGrain(float InNormalizedValue);
    void SetGamma(float InNormalizedValue);
    void SetFrame(int32 InTextureIndex);
    void SetFocusDistance(float InNormalizedValue);
    void SetFilterIntensity(float InNormalizedValue);
    void SetFilter(int32 InTextureIndex);
    void SetExposure(float InNormalizedValue);
    void SetDOFScale(float InNormalizedValue);
    void SetContrast(float InNormalizedValue);
    void SetChromaticAberration(float InNormalizedValue);
    void SetCameraRoll(float InNormalizedValue);
    void SetBrightness(float InNormalizedValue);
    void SetAspectRatio(float InAspectRatio, bool InConstrained);
    void SetAperture(float InNormalizedValue);
    void SetApectRatio(float InAspectRatio, bool InConstrained);
    void InitializeManager(class UCameraComponent* InCameraComponent);
    float GetWhiteBalance();
    float GetScalarEffectValue(FString InEffectName);
    TArray<FString> GetScalarEffectNames();
    float GetSaturation();
    bool GetOtherVehiclesHidden();
    int32 GetMaskCount();
    int32 GetMask();
    float GetLensFlare();
    float GetGamma();
    int32 GetFrameCount();
    int32 GetFrame();
    float GetFilterIntensity();
    int32 GetFilterCount();
    int32 GetFilter();
    float GetExposure();
    float GetDOFScale();
    float GetContrast();
    float GetChromaticAberration();
    float GetBrightness();
}; // Size: 0x630

class UIgnitionPhysicalAnimationComponent : public UActorComponent
{
    float StrengthMultiplyer;                                                         // 0x00B0 (size: 0x4)
    bool EnableConstraintBasedBlend;                                                  // 0x00B4 (size: 0x1)
    bool RootMotionEnabled;                                                           // 0x00B5 (size: 0x1)
    FName RootBoneName;                                                               // 0x00B8 (size: 0x8)
    float ReferenceFilterTimeScale;                                                   // 0x00C0 (size: 0x4)
    float RootMotionLinearVelocityScale;                                              // 0x00C4 (size: 0x4)
    float RootMotionAngularVelocityScale;                                             // 0x00C8 (size: 0x4)
    TArray<FRootMotionAnimState> AnimationStates;                                     // 0x00D0 (size: 0x10)
    bool RootMotionDebugDrawerEnabled;                                                // 0x00E0 (size: 0x1)
    bool DisableConstraints;                                                          // 0x00E1 (size: 0x1)
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x00E8 (size: 0x8)

    void SetStrengthMultiplyer(float InStrengthMultiplyer);
    void SetSkeletalMeshComponent(class USkeletalMeshComponent* InSkeletalMeshComponent);
    void ApplyPhysicalAnimationSettingsBelow(FName BodyName, const FPhysicalAnimationData& PhysicalAnimationData, bool bIncludeSelf);
    void ApplyPhysicalAnimationSettings(FName BodyName, const FPhysicalAnimationData& PhysicalAnimationData);
    void ApplyPhysicalAnimationProfileBelow(FName BodyName, FName ProfileName, bool bIncludeSelf, bool bClearNotFound);
}; // Size: 0x1B0

class UIgnitionPilotComponent : public USceneComponent
{
    FIgnitionPilotComponentVehicleAssignedEvent VehicleAssignedEvent;                 // 0x0218 (size: 0x10)
    void VehicleAssignedDelegate(class UIgnitionPilotComponent* Sender, class AActor* Vehicle);
    FIgnitionPilotComponentGetInEvent GetInEvent;                                     // 0x0228 (size: 0x10)
    void PilotGetInGetOutDelegate(class UIgnitionPilotComponent* Sender);
    FIgnitionPilotComponentGetOutEvent GetOutEvent;                                   // 0x0238 (size: 0x10)
    void PilotGetInGetOutDelegate(class UIgnitionPilotComponent* Sender);
    FIgnitionPilotInfo PilotInfo;                                                     // 0x0248 (size: 0x40)
    FTransform InertiaOffset;                                                         // 0x0290 (size: 0x30)
    bool bTraceApexDistance;                                                          // 0x02C0 (size: 0x1)
    float ApexSplineOrientationThreshold;                                             // 0x02C4 (size: 0x4)
    float ApexDistanceThreshold;                                                      // 0x02C8 (size: 0x4)
    float ApexForwardOrientationThreshold;                                            // 0x02CC (size: 0x4)
    float ApexDistanceBias;                                                           // 0x02D0 (size: 0x4)
    class UCurveFloat* ApexVehicleSpeedCurve;                                         // 0x02D8 (size: 0x8)
    class AActor* VehicleActor;                                                       // 0x02F0 (size: 0x8)
    class UIgnitionVehicleComponent* Vehicle;                                         // 0x02F8 (size: 0x8)
    bool bUseSplineHeightForApex;                                                     // 0x0300 (size: 0x1)
    class USettingsLevelHandler* performanceHandler;                                  // 0x0310 (size: 0x8)

    void Uninitialize();
    void OnVehicleRespawned(class UIgnitionVehicleComponent* Sender);
    void Initialize();
    void GetOut();
    void GetIn();
    void Construct(class AActor* InVehicleActor);
    void AssignToVehicle(class AActor* InVehicle);
}; // Size: 0x340

class UIgnitionPilotData : public UIgnitionWorldObject
{
    FName PilotId;                                                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class UIgnitionPitAutodriveTriggerBoxComponent : public UIgnitionVehicleBoxTriggerComponent
{
}; // Size: 0x480

class UIgnitionPitlaneLogicComponent : public UIgnitionActorComponent
{
    class UBehaviorTree* RaceBehaviorTree;                                            // 0x00C8 (size: 0x8)
    class UBehaviorTree* IdleBehaviorTree;                                            // 0x00D0 (size: 0x8)
    class UBehaviorTree* PitlaneBehaviorTree;                                         // 0x00D8 (size: 0x8)
    FName AutodriveStartMarkerName;                                                   // 0x00E0 (size: 0x8)
    FName AutodriveEndMarkerName;                                                     // 0x00E8 (size: 0x8)
    FVector AutodriveStartMarkerLocation;                                             // 0x00F0 (size: 0xC)
    FVector AutodriveEndMarkerLocation;                                               // 0x00FC (size: 0xC)
    float AutodriveStartSplineDistance;                                               // 0x0108 (size: 0x4)
    float AutodriveEndSplineDistance;                                                 // 0x010C (size: 0x4)
    class AIgnitionVehiclePawn* OwnerVehicle;                                         // 0x0118 (size: 0x8)
    FName PitLaneSplineName;                                                          // 0x0120 (size: 0x8)
    class AIgnitionTrackSpline* PitLaneSplineActor;                                   // 0x0128 (size: 0x8)
    class AIgnitionTrackSpline* TrackSpline;                                          // 0x0130 (size: 0x8)
    class AIgnitionTrackSpline* AISpline;                                             // 0x0138 (size: 0x8)
    class UIgnitionSplineComponent* BackupSpline;                                     // 0x0140 (size: 0x8)
    class UIgnitionRunningStartComponent* RunningStart;                               // 0x0148 (size: 0x8)
    float RespawnDistanceFromAutodriveStart;                                          // 0x0150 (size: 0x4)
    bool IsExitingFromPitlane;                                                        // 0x0154 (size: 0x1)
    bool IsEnteringPitlane;                                                           // 0x0155 (size: 0x1)
    float SpeedToForceWhileEnteringPitlane;                                           // 0x0158 (size: 0x4)

    void StartPitlaneAutodrive();
    void SetRaceBehaviorTree(class UBehaviorTree* Behavior);
    void SetPitlaneBehaviorTree(class UBehaviorTree* Behavior);
    void SetIdleBehaviorTree(class UBehaviorTree* Behavior);
    void ResetPitConditions();
    void OnOwnerRespawn(class AIgnitionVehiclePawn* Sender);
    void EndPitlaneAutodrive();
}; // Size: 0x160

class UIgnitionPlayCutsceneBehaviour : public UIgnitionFsmStateBehavior
{
    FIgnitionPlayCutsceneBehaviourEventOnCutsceneFinished EventOnCutsceneFinished;    // 0x0028 (size: 0x10)
    void IgnitionPlayCutsceneBehaviorEvent(class UObject* InSender);
    TSubclassOf<class UIgnitionCutscene> CutsceneClass;                               // 0x0038 (size: 0x8)
    TArray<FIgnitionCutsceneSequenceActorGroup> BindingGroups;                        // 0x0040 (size: 0x10)
    TArray<class UIgnitionCutsceneSequenceActorGroupProvider*> ActorBindingsProviders; // 0x0050 (size: 0x10)
    bool bSendTransitionToGameMode;                                                   // 0x0060 (size: 0x1)
    FName TransitionToTrigger;                                                        // 0x0064 (size: 0x8)
    FString SkipAction;                                                               // 0x0070 (size: 0x10)
    FString SkipParameter;                                                            // 0x0080 (size: 0x10)
    class UIgnitionCutscene* Cutscene;                                                // 0x0090 (size: 0x8)

    void OnCutsceneStopped(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    void OnCutsceneStarted(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    void OnCutsceneSequencePlaying(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    void OnCutsceneSequenceLoaded(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    void OnCutscenePlaying(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    void OnCutsceneFinished(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
}; // Size: 0x98

class UIgnitionPlayGoWidget : public UIgnitionOverlay
{
    FName PlayGoLayerName;                                                            // 0x0288 (size: 0x8)

}; // Size: 0x290

class UIgnitionPlayVideoComponent : public UActorComponent
{
    class UMediaTexture* VideoTexture;                                                // 0x00B0 (size: 0x8)
    class UMediaPlayer* MediaPlayer;                                                  // 0x00B8 (size: 0x8)
    bool LoopVideo;                                                                   // 0x00C0 (size: 0x1)
    int32 MaterialSlot;                                                               // 0x00C4 (size: 0x4)
    class UTexture* DefaultTexture;                                                   // 0x00C8 (size: 0x8)
    FName ParameterName;                                                              // 0x00D0 (size: 0x8)
    class UMaterialInstanceDynamic* DynamicMaterial;                                  // 0x00D8 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x00E0 (size: 0x8)
    FString MovieMediaName;                                                           // 0x00E8 (size: 0x10)
    class UMediaSource* DefaultMovieMedia;                                            // 0x00F8 (size: 0x8)
    class AStaticMeshActor* Owner;                                                    // 0x0100 (size: 0x8)
    class UMediaSource* MovieMedia;                                                   // 0x0110 (size: 0x8)

    void SetWallVideo(class UMediaSource* iMediaSource);
    void SetWallTexture(class UTexture* iTexture, bool isDarkened);
    void RestartVideo();
    void PauseVideo();
    void MediaOpened(FString URL);
    void CloseVideo();
}; // Size: 0x118

class UIgnitionPlayerControllerAnimationStateComponent : public UActorComponent
{

    void SendSetIsLookingBackRPC(bool InbIsLookingBack);
}; // Size: 0xD8

class UIgnitionPlayerControllerRaceEventsComponent : public UActorComponent
{
    FIgnitionPlayerControllerRaceEventsComponentOnEndLap OnEndLap;                    // 0x00B0 (size: 0x10)
    void ClientEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    FIgnitionPlayerControllerRaceEventsComponentOnPostEndLap OnPostEndLap;            // 0x00C0 (size: 0x10)
    void ClientEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    FIgnitionPlayerControllerRaceEventsComponentOnEndCheckpoint OnEndCheckpoint;      // 0x00D0 (size: 0x10)
    void ClientEndCheckpoint(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    FIgnitionPlayerControllerRaceEventsComponentOnHoleshotAchieved OnHoleshotAchieved; // 0x00E0 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);
    FIgnitionPlayerControllerRaceEventsComponentOnRaceWon OnRaceWon;                  // 0x00F0 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);
    FIgnitionPlayerControllerRaceEventsComponentOnVehicleFinished OnVehicleFinished;  // 0x0100 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);
    FIgnitionPlayerControllerRaceEventsComponentOnLastLapStarted OnLastLapStarted;    // 0x0110 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);
    FIgnitionPlayerControllerRaceEventsComponentOnMandatoryLapsStarted OnMandatoryLapsStarted; // 0x0120 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);

    void VehicleFinished(FName InCompetitorId);
    void RaceWon(FName InCompetitorId);
    void PostEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    void MandatoryLapsStarted(FName InCompetitorId);
    void LastLapStarted(FName InCompetitorId);
    void HoleshotAchieved(FName InCompetitorId);
    void EndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    void EndCheckpoint(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
}; // Size: 0x130

class UIgnitionPlayerProfile : public UIgnitionWorldObject
{
    int64 LastSeenPolicyNumber;                                                       // 0x0040 (size: 0x8)
    bool PolicyAccepted;                                                              // 0x0048 (size: 0x1)
    int64 LastAcceptedEulaNumber;                                                     // 0x0050 (size: 0x8)
    bool IsEloSynced;                                                                 // 0x0058 (size: 0x1)
    TArray<FIgnitionInput> ActionMappings;                                            // 0x0060 (size: 0x10)
    FString RemappableActionMappingsTablePath;                                        // 0x0070 (size: 0x10)
    FString ActionMappingRelationshipTablePath;                                       // 0x0080 (size: 0x10)
    bool bForceFeedbackEnabledByPlayer;                                               // 0x0090 (size: 0x1)
    bool bTriggersEnabledByPlayer;                                                    // 0x0091 (size: 0x1)
    float ForceFeedbackLevelByPlayerNormalized;                                       // 0x0094 (size: 0x4)
    float TriggersLevelByPlayerNormalized;                                            // 0x0098 (size: 0x4)
    bool bIsFirstBootCompleted;                                                       // 0x009C (size: 0x1)

    void SetTriggersLevelByPlayerNormalized(float Value, bool bUpdatePlayerController);
    void SetTriggersEnabledByPlayer(bool bEnabled, bool bUpdatePlayerController);
    void SetForceFeedbackLevelByPlayerNormalized(float Value, bool bUpdatePlayerController);
    void SetForceFeedbackEnabledByPlayer(bool bEnabled, bool bUpdatePlayerController);
    void SetActionMappings(TArray<FIgnitionInput> InActionMappings);
    void RefreshActionMappings();
    bool IsTriggersEnabledByPlayer();
    bool IsForceFeedbackEnabledByPlayer();
    float GetTriggersLevelByPlayerNormalized();
    class UIgnitionPlayerProfile* GetIgnitionPlayerProfile(const class UObject* WorldContextObject, int32 PlayerIndex);
    float GetForceFeedbackLevelByPlayerNormalized();
    TArray<FIgnitionInput> GetActionMappings();
}; // Size: 0xA0

class UIgnitionPositionScoreCalculator : public UIgnitionScoreCalculator
{
    int32 PositionToBeReached;                                                        // 0x0088 (size: 0x4)
    int32 PositionReachedPoints;                                                      // 0x008C (size: 0x4)
    float PositionCheckDelay;                                                         // 0x0090 (size: 0x4)
    class AIgnitionCompetitionGameState* CompetitionGameStateRef;                     // 0x00A0 (size: 0x8)
    class UIgnitionCompetitionResultComponent* ResultManagerRef;                      // 0x00A8 (size: 0x8)

}; // Size: 0xB0

class UIgnitionPredictorReplicaHandler : public UPhysicsPredictorReplicaHandler
{
    bool bReplicateTireWear;                                                          // 0x0088 (size: 0x1)
    bool bReplicateFuel;                                                              // 0x0089 (size: 0x1)

}; // Size: 0x90

class UIgnitionQualityModeManager : public UObject
{
    TArray<FIgnitionNumericConsoleVariable> Commands;                                 // 0x0028 (size: 0x10)
    bool AlternativeModeIs60FPS;                                                      // 0x0038 (size: 0x1)

    bool IsAlternativeModeActivated();
    bool IsAlternative60FPSModeActivated();
    class UIgnitionQualityModeManager* GetInstance();
    void ActivateAlternativeMode(bool Active, bool RestorePrevConfiguration);
}; // Size: 0x40

class UIgnitionRaceCustomizationFsmState : public UIgnitionCustomizationFsmState
{
}; // Size: 0x90

class UIgnitionRaceDataComponent : public UIgnitionActorComponent
{
    bool CompetitorHasWonRace;                                                        // 0x00C0 (size: 0x1)

}; // Size: 0xC8

class UIgnitionRaceElementPublisherComponent : public UIgnitionActorComponent
{
    TArray<class TSubclassOf<AActor>> ActorsToFindClasses;                            // 0x00C0 (size: 0x10)

}; // Size: 0xE0

class UIgnitionRaceElementSpawnerComponent : public UActorComponent
{
    TArray<class TSubclassOf<AActor>> RaceElementsToSpawn;                            // 0x00B8 (size: 0x10)
    TArray<class AActor*> RaceElementsRef;                                            // 0x00C8 (size: 0x10)

}; // Size: 0xD8

class UIgnitionRaceProgressComponent : public UActorComponent
{
    class AIgnitionCompetitionGameState* GameState;                                   // 0x00B0 (size: 0x8)
    class AIgnitionGameplayCompetition* GameplayCompetition;                          // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class UIgnitionRagdollComponent : public UIgnitionPhysicalAnimationComponent
{
    FIgnitionRagdollComponentSimulationChangedEvent SimulationChangedEvent;           // 0x01A8 (size: 0x10)
    void RagdollSimulationChangedDelegate(class UIgnitionRagdollComponent* Sender);
    bool bIsSimulating;                                                               // 0x01B8 (size: 0x1)
    FName RagdollRootName;                                                            // 0x01BC (size: 0x8)
    bool bSimulateRoot;                                                               // 0x01C4 (size: 0x1)
    bool bDetachRoot;                                                                 // 0x01C5 (size: 0x1)
    bool EnableHitNotification;                                                       // 0x01C6 (size: 0x1)
    float BlendWeight;                                                                // 0x01C8 (size: 0x4)
    TArray<FName> RagdollBodies;                                                      // 0x01D0 (size: 0x10)
    FPhysicalAnimationData Settings;                                                  // 0x01E0 (size: 0x24)
    TArray<TEnumAsByte<ECollisionChannel>> CollisionChannels;                         // 0x0208 (size: 0x10)
    FVector StartFallAdditionalVelocity;                                              // 0x0218 (size: 0xC)
    TMap<class ERiderFallTypeEnum, class FFallConfiguration> StartFallConfigurations; // 0x0228 (size: 0x50)
    class USkeletalMeshComponent* Mesh;                                               // 0x0280 (size: 0x8)
    class UIgnitionVisibilityComponent* Visibility;                                   // 0x0288 (size: 0x8)

    void SetAnimationBlendFactor(float Factor);
    void OnVisibilityChanged(class UIgnitionVisibilityComponent* Sender, bool InVisibility);
    bool IsSimulating();
    void EnableSimulation(const FVector& InInitialVelocity, const FVector& InInitialAngularVelocity, ERiderFallTypeEnum FallType);
    void DisableSimulation();
    void ApplyImpulse(FVector InImpulse, bool InVelocityChange, bool InLocalSpace);
    void ApplyAngularImpulse(FVector InImpulse, bool InVelocityChange, bool InLocalSpace);
}; // Size: 0x2A0

class UIgnitionRealTimeMultiplayerComponent : public UActorComponent
{
    TArray<uint8> RolesThatUseMPFeatures;                                             // 0x00B0 (size: 0x10)

    void OnVehicleStateChanged(class AIgnitionVehiclePawn* Pawn);
}; // Size: 0xC8

class UIgnitionRecentPlayersGameModeComponent : public UActorComponent
{
}; // Size: 0xC0

class UIgnitionRecentPlayersPlayerControllerComponent : public UActorComponent
{
    TArray<FUniqueNetIdRepl> RecentPlayers;                                           // 0x00B8 (size: 0x10)

    void OnRep_RecentPlayers();
}; // Size: 0xC8

class UIgnitionReferenceSpeedInitCondition : public UInitializationCondition
{
    bool bComputeCategorySpline;                                                      // 0x0030 (size: 0x1)
    TArray<FName> SplineTags;                                                         // 0x0038 (size: 0x10)
    TArray<class AIgnitionVehiclePawn*> AllVehicles;                                  // 0x0048 (size: 0x10)
    TArray<class UIgnitionSplineInterface*> SplinesToCompute;                         // 0x0058 (size: 0x10)

    void HandleOnCalculationCompleted();
}; // Size: 0x70

class UIgnitionRemoteGameData : public UObject
{
    FString UniqueName;                                                               // 0x0028 (size: 0x10)
    FString FileId;                                                                   // 0x0038 (size: 0x10)
    FString OwnerId;                                                                  // 0x0048 (size: 0x10)
    FString FriendlyName;                                                             // 0x0058 (size: 0x10)
    double LastModifiedDate;                                                          // 0x0068 (size: 0x8)
    TMap<class FString, class FString> AdditionalFileIds;                             // 0x0090 (size: 0x50)
    bool Persistent;                                                                  // 0x00E2 (size: 0x1)
    FString MajorFileVersion;                                                         // 0x00E8 (size: 0x10)
    int64 FileVersion;                                                                // 0x00F8 (size: 0x8)

    void SetUniqueName(FString InUniqueName);
    void SetFriendlyName(FString InFriendlyName);
    bool IsLikedByCurrentUser();
    bool IsContentBlocked();
    bool IsBanned();
    FString GetUniqueName();
    FString GetOwnerId();
    int32 GetNumLikes();
    int32 GetNumDownloads();
    FString GetFriendlyName();
    FString GetFileId();
}; // Size: 0x100

class UIgnitionRemoteGameDataManager : public UIgnitionWorldObject
{
    FIgnitionRemoteGameDataManagerPublishRemoteGameDataDelegate PublishRemoteGameDataDelegate; // 0x0028 (size: 0x10)
    void PublishRemoteGameDataDelegate(int32 StatusCodeResponse, FString UniqueName, FString FileId);
    FIgnitionRemoteGameDataManagerEditRemoteGameDataDelegate EditRemoteGameDataDelegate; // 0x0038 (size: 0x10)
    void EditRemoteGameDataDelegate(int32 StatusCodeResponse, FString FileId);
    FIgnitionRemoteGameDataManagerLikeRemoteGameDataDelegate LikeRemoteGameDataDelegate; // 0x0048 (size: 0x10)
    void LikeRemoteGameDataDelegate(int32 StatusCodeResponse, FString FileId);
    FIgnitionRemoteGameDataManagerUnLikeRemoteGameDataDelegate UnLikeRemoteGameDataDelegate; // 0x0058 (size: 0x10)
    void UnLikeRemoteGameDataDelegate(int32 StatusCodeResponse, FString FileId);
    FIgnitionRemoteGameDataManagerIncrementDownloadGameDataDelegate IncrementDownloadGameDataDelegate; // 0x0068 (size: 0x10)
    void IncrementDownloadGameDataDelegate(int32 StatusCodeResponse, FString FileId);
    FIgnitionRemoteGameDataManagerReportRemoteGameDataDelegate ReportRemoteGameDataDelegate; // 0x0078 (size: 0x10)
    void ReportRemoteGameDataDelegate(int32 StatusCodeResponse, FString FileId);
    FIgnitionRemoteGameDataManagerDeleteRemoteGameDataDelegate DeleteRemoteGameDataDelegate; // 0x0088 (size: 0x10)
    void DeleteRemoteGameDataDelegate(int32 StatusCodeResponse, FString FileId);
    FIgnitionRemoteGameDataManagerDownloadRemoteGameDataHeadersDelegate DownloadRemoteGameDataHeadersDelegate; // 0x0098 (size: 0x10)
    void DownloadRemoteGameDataHeadersDelegate(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
    FIgnitionRemoteGameDataManagerUpdateRemoteGameDataHeadersDelegate UpdateRemoteGameDataHeadersDelegate; // 0x00A8 (size: 0x10)
    void UpdateRemoteGameDataHeadersDelegate(int32 StatusCodeResponse, const TArray<FString>& UpdatedIds, const TArray<FString>& NotUpdatedIds, FBPDelegateHandle CallId);
    FIgnitionRemoteGameDataManagerBrowseRemoteGameDataHeadersDelegate BrowseRemoteGameDataHeadersDelegate; // 0x00B8 (size: 0x10)
    void BrowseRemoteGameDataDelegate(int32 StatusCodeResponse, const TArray<FString>& BrowsedIds, int32 TotalNum, FBPDelegateHandle CallId);
    FIgnitionRemoteGameDataManagerDownloadRemoteFilesDelegate DownloadRemoteFilesDelegate; // 0x00C8 (size: 0x10)
    void DownloadRemoteFilesDelegate(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
    FIgnitionRemoteGameDataManagerDownloadRemoteSingleFileDelegate DownloadRemoteSingleFileDelegate; // 0x00D8 (size: 0x10)
    void DownloadRemoteSingleFileDelegate(int32 StatusCodeResponse, FString DownloadedId, FBPDelegateHandle CallId);
    FIgnitionRemoteGameDataManagerGetUserLikesDelegate GetUserLikesDelegate;          // 0x00E8 (size: 0x10)
    void GetUserLikesDelegate(int32 StatusCodeResponse, FString UserId, int32 Likes);
    FIgnitionRemoteGameDataManagerGetUserTotalDownloadsDelegate GetUserTotalDownloadsDelegate; // 0x00F8 (size: 0x10)
    void GetUserDownloadsDelegate(int32 StatusCodeResponse, FString UserId, int32 NumDownloads);
    bool OwnedFilesAsPersistent;                                                      // 0x0108 (size: 0x1)
    TSubclassOf<class UIgnitionRemoteGameData> RemoteGameDataClass;                   // 0x0110 (size: 0x8)
    class UIgnitionRemoteFileManager* RemoteFileManager;                              // 0x0118 (size: 0x8)
    TMap<class FString, class UIgnitionRemoteGameData*> CachedGameDatas;              // 0x0120 (size: 0x50)
    TMap<class FString, class UIgnitionRemoteGameData*> PublishingGameDatas;          // 0x0170 (size: 0x50)
    TMap<class FString, class UIgnitionRemoteGameData*> EditingGameDatas;             // 0x01C0 (size: 0x50)
    int32 MajorFileVersion;                                                           // 0x0210 (size: 0x4)
    FString OverridePlatformTag;                                                      // 0x0218 (size: 0x10)
    TMap<class FName, class FPlatformTagStruct> SubsystemToTagMap;                    // 0x0228 (size: 0x50)
    TArray<FString> UntrustedPlatformTags;                                            // 0x0278 (size: 0x10)
    TArray<FString> TrustedPlatformTags;                                              // 0x0288 (size: 0x10)

    void UpdateGameDataHeadersByIds(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId);
    bool UnlikeGameData(FString FileId);
    bool ReportGameData(FString FileId);
    bool PublishNewRemoteGameData(class UIgnitionRemoteGameData* RemoteFileData);
    void OnUnlikeFileResponse(int32 StatusCodeResponse, FString InFileId);
    void OnReportFileResponse(int32 StatusCodeResponse, FString InFileId);
    void OnPublishNewFileResponse(int32 StatusCodeResponse, const FIgnitionRemoteFileHeader& PublishedHeader);
    void OnLikeFileResponse(int32 StatusCodeResponse, FString InFileId);
    void OnIncrementDownloadFileResponse(int32 StatusCodeResponse, FString InFileId);
    void OnGetUserTotalLikesResponse(int32 StatusCodeResponse, FString UserId, int32 TotalLikes);
    void OnGetUserTotalDownloads(int32 StatusCodeResponse, FString UserId, int32 TotalDownloads);
    void OnGetUpdatedFileHeadersByIdResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FIgnitionRemoteFileHeader>& HeaderList, FBPDelegateHandle CallId);
    void OnGetSingleFileContentsByIdResponse(int32 StatusCodeResponse, FString RequiredId, FString DownloadId, const FIgnitionRemoteFile& DownloadedFile, FBPDelegateHandle CallId);
    void OnGetFileHeadersByIdResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FString>& DownloadIds, const TArray<FIgnitionRemoteFileHeader>& HeaderList, FBPDelegateHandle CallId);
    void OnGetFileContentsByIdsResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FString>& DownloadIds, const TArray<FIgnitionRemoteFile>& DownloadedFiles, FBPDelegateHandle CallId);
    void OnGetAdditionalContentsByIdsResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FString>& DownloadIds, const TArray<FIgnitionRemoteFile>& DownloadedFiles, FBPDelegateHandle CallId);
    void OnEditFileResponse(int32 StatusCodeResponse, const FIgnitionRemoteFileHeader& EditedHeader);
    void OnDeleteFileResponse(int32 StatusCodeResponse, FString InFileId);
    void OnCheckUpdatesIdsResponse(int32 StatusCodeResponse, const FCheckUpdatesIdsResponse& UpdatesIdsResponse, FBPDelegateHandle CallId);
    void OnBrowseFilesResponse(int32 StatusCodeResponse, const TArray<FIgnitionRemoteFileHeader>& HeaderList, int32 TotalNum, FBPDelegateHandle CallId);
    bool LikeGameData(FString FileId);
    bool IncrementDownloadGameData(FString FileId);
    bool GetUserTotalLikes(FString UserId);
    bool GetUserTotalDownloads(FString UserId);
    void GetCachedGameDataByUser(FString UserId, TArray<class UIgnitionRemoteGameData*>& UserDatas);
    class UIgnitionRemoteGameData* GetCachedGameDataByUniqueName(FString UserId, FString UniqueName);
    class UIgnitionRemoteGameData* GetCachedGameDataById(FString FileId);
    bool EditRemoteGameData(class UIgnitionRemoteGameData* RemoteFileData);
    void DownloadSingleGameDataContent(FString FileId, const FBPDelegateHandle& CallId);
    void DownloadGameDataHeadersByIds(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId);
    void DownloadGameDataContents(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId);
    bool DownloadAdditionalGameDataContents(const TArray<FString>& FileIds, const TArray<FString>& AdditionalFileNames, const FBPDelegateHandle& CallId);
    bool DeleteGameData(FString FileId);
    int32 ClearCachedDatas(bool InClearPersistent);
    void CheckUpdatedFiles(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId);
    void CheckUpdatedCachedFiles(const FBPDelegateHandle& CallId);
}; // Size: 0x298

class UIgnitionReplaySequencesManagerComponent : public UActorComponent
{
    FName ReplaySequencesTag;                                                         // 0x00B8 (size: 0x8)
    class USequenceDataHandler* m_pSequenceData;                                      // 0x00C0 (size: 0x8)

}; // Size: 0xC8

class UIgnitionResetCustomizationGraphsInitCondition : public UInitializationCondition
{
    bool bResetVehicleGraph;                                                          // 0x0030 (size: 0x1)
    bool bResetRiderGraph;                                                            // 0x0031 (size: 0x1)

}; // Size: 0x38

class UIgnitionRespawnComponent : public UIgnitionActorComponent
{
    FIgnitionRespawnComponentOnVehicleIsUpsideDown OnVehicleIsUpsideDown;             // 0x00E8 (size: 0x10)
    void GenericRespawnDelegate();
    FIgnitionRespawnComponentOnRespawnCancelled OnRespawnCancelled;                   // 0x00F8 (size: 0x10)
    void GenericRespawnDelegate();
    FIgnitionRespawnComponentOnRespawnRequested OnRespawnRequested;                   // 0x0108 (size: 0x10)
    void RespawnRequestedDelegate(float Delay);
    bool bUpsideDownRespawnEnabled;                                                   // 0x0118 (size: 0x1)
    float MaxUpsideDownTime;                                                          // 0x011C (size: 0x4)

    void Reset();
    float GetTimeToRespawn();
    void ForceRespawnAtLocation(FVector Location, FRotator Rotation);
    void DisableForcedRespawnLocation();
    void DelayedRespawn(float Delay, bool Override, FVector Location, FRotator Rotation);
    void CancelDelayedRespawn();
}; // Size: 0x128

class UIgnitionRespawnPointsManagerComponent : public UActorComponent
{
    TArray<class AIgnitionRespawnPointActor*> RespawnPointsRef;                       // 0x00B8 (size: 0x10)

}; // Size: 0xC8

class UIgnitionRespawnSphereComponent : public USphereComponent
{
    float RespawnOffset;                                                              // 0x0470 (size: 0x4)

    void OnHit(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void OnBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x480

class UIgnitionResultDataGenerator : public UObject
{
}; // Size: 0x38

class UIgnitionResultDebugHUDComponent : public UIgnitionDebugHUDComponent
{
}; // Size: 0xB8

class UIgnitionResultItem : public UNetworkObject
{
    FName CompetitorId;                                                               // 0x0030 (size: 0x8)
    int32 BestTimesNumber;                                                            // 0x0038 (size: 0x4)
    bool bIsDisconnected;                                                             // 0x003C (size: 0x1)
    bool bIsAI;                                                                       // 0x003D (size: 0x1)
    TArray<float> BestTimes;                                                          // 0x0040 (size: 0x10)
    TArray<float> SessionTimes;                                                       // 0x0050 (size: 0x10)

    void PrintResult();
    float GetTotalTime();
    int32 GetSessionTimeResultNum();
    float GetSessionTimeResult(const int32 ResultIndex);
    int32 GetBestTimeResultNum();
    float GetBestTimeResult(const int32 ResultIndex);
    void Clear();
    bool AddTimeResult(const float Time);
}; // Size: 0x68

class UIgnitionResultSet : public UObject
{

    void ReleaseMemory();
    void MoveToFirst();
    bool MoveNext();
    bool IsNull(FString Column);
    bool IsAtEnd();
    FString GetString(FString Column);
    int32 GetRecordCount();
    int32 GetInt(FString Column);
    float GetFloat(FString Column);
    TMap<FString, TEnumAsByte<EIgnitionDBColumnType::Type>> GetColumnNamesAndTypes();
    TArray<FString> GetColumnNames();
}; // Size: 0x38

class UIgnitionRiderAnimInstance : public UIgnitionPilotAnimInstance
{
    float RiderWeightX;                                                               // 0x0438 (size: 0x4)
    float RiderWeightX_Abs;                                                           // 0x043C (size: 0x4)
    float RiderWeightY;                                                               // 0x0440 (size: 0x4)
    float RiderWeightY_Abs;                                                           // 0x0444 (size: 0x4)
    float OriginalRiderWeightY;                                                       // 0x0448 (size: 0x4)
    float RiderLean;                                                                  // 0x044C (size: 0x4)
    float RiderLean_Abs;                                                              // 0x0450 (size: 0x4)
    float OriginalRiderPosition;                                                      // 0x0454 (size: 0x4)
    float IsFallen;                                                                   // 0x0458 (size: 0x4)
    class UCurveFloat* RagdollStrengthCurve;                                          // 0x0460 (size: 0x8)
    class UCurveFloat* RagdollStrengthCurveFromTime;                                  // 0x0468 (size: 0x8)
    class UCurveFloat* RagdollImpulseCurve;                                           // 0x0470 (size: 0x8)
    FVector RagdollLinearImpulse;                                                     // 0x0478 (size: 0xC)
    FVector RagdollAngularImpulse;                                                    // 0x0484 (size: 0xC)
    ERiderFallTypeEnum FallType;                                                      // 0x0490 (size: 0x1)
    float RagdollSide;                                                                // 0x0494 (size: 0x4)
    float RagdollFace;                                                                // 0x0498 (size: 0x4)
    float RagdollRollingSpeed;                                                        // 0x049C (size: 0x4)
    float RagdollVelocityFace;                                                        // 0x04A0 (size: 0x4)
    float RagdollVelocitySide;                                                        // 0x04A4 (size: 0x4)
    float RagdollVelocityUp;                                                          // 0x04A8 (size: 0x4)
    float RagdollSpeed;                                                               // 0x04AC (size: 0x4)
    FCharacterPhysicsAnimationInfo RagdollInfo;                                       // 0x04B0 (size: 0x130)
    FVector InertiaDisplacement;                                                      // 0x05E0 (size: 0xC)
    FVector InertiaRangeMin;                                                          // 0x05EC (size: 0xC)
    FVector InertiaRangeMax;                                                          // 0x05F8 (size: 0xC)
    FRotator RiderStabilization;                                                      // 0x0604 (size: 0xC)
    FRotator RiderStabilization_ClampMinimum;                                         // 0x0610 (size: 0xC)
    FRotator RiderStabilization_ClampMaximum;                                         // 0x061C (size: 0xC)
    float RiderStabilizationThreshold;                                                // 0x0628 (size: 0x4)
    float IsRiderStabilized;                                                          // 0x062C (size: 0x4)
    float BikeLean;                                                                   // 0x0630 (size: 0x4)
    float BikeLean_Abs;                                                               // 0x0634 (size: 0x4)
    float BikePitch;                                                                  // 0x0638 (size: 0x4)
    float BikePitch_Abs;                                                              // 0x063C (size: 0x4)
    float BikeWheelie;                                                                // 0x0640 (size: 0x4)
    float BikeStoppie;                                                                // 0x0644 (size: 0x4)
    float BikeFrontBrake;                                                             // 0x0648 (size: 0x4)
    float BikeRearBrake;                                                              // 0x064C (size: 0x4)
    float BikeFrontSuspensionLoad;                                                    // 0x0650 (size: 0x4)
    float BikeRearSuspensionLoad;                                                     // 0x0654 (size: 0x4)
    float BikeFrontWheelSlip;                                                         // 0x0658 (size: 0x4)
    float BikeFrontWheelContact;                                                      // 0x065C (size: 0x4)
    float BikeRearWheelSlip;                                                          // 0x0660 (size: 0x4)
    float BikeRearWheelContact;                                                       // 0x0664 (size: 0x4)
    int32 BikeFrontWheelSurfaceType;                                                  // 0x0668 (size: 0x4)
    int32 BikeRearWheelSurfaceType;                                                   // 0x066C (size: 0x4)
    float BikeFrontWheelWetPercentage;                                                // 0x0670 (size: 0x4)
    float BikeRearWheelWetPercentage;                                                 // 0x0674 (size: 0x4)
    float ClutchTypeMultiplier;                                                       // 0x0678 (size: 0x4)
    float SplineCurvatureRadius;                                                      // 0x067C (size: 0x4)
    float AirborneDistance;                                                           // 0x0680 (size: 0x4)
    FVector LeftGripIK_Translation;                                                   // 0x0684 (size: 0xC)
    FRotator LeftGripIK_Rotator;                                                      // 0x0690 (size: 0xC)
    FVector RightGripIK_Translation;                                                  // 0x069C (size: 0xC)
    FRotator RightGripIK_Rotator;                                                     // 0x06A8 (size: 0xC)
    FVector LeftFootRestIK_Translation;                                               // 0x06B4 (size: 0xC)
    FRotator LeftFootRestIK_Rotator;                                                  // 0x06C0 (size: 0xC)
    FVector RightFootRestIK_Translation;                                              // 0x06CC (size: 0xC)
    FRotator RightFootRestIK_Rotator;                                                 // 0x06D8 (size: 0xC)
    FVector LeftGripIKOffsetTranslation;                                              // 0x06E4 (size: 0xC)
    FVector RightGripIKOffsetTranslation;                                             // 0x06F0 (size: 0xC)
    FRotator LeftGripIKOffsetRotation;                                                // 0x06FC (size: 0xC)
    FRotator RightGripIKOffsetRotation;                                               // 0x0708 (size: 0xC)
    FVector LeftFootIKOffsetTranslation;                                              // 0x0714 (size: 0xC)
    FVector RightFootIKOffsetTranslation;                                             // 0x0720 (size: 0xC)
    FRotator LeftFootIKOffsetRotation;                                                // 0x072C (size: 0xC)
    FRotator RightFootIKOffsetRotation;                                               // 0x0738 (size: 0xC)

    void OnRagdollSimulationChanged(class UIgnitionRagdollComponent* InSender);
    void OnCharPhysDeactivated(class UActorComponent* Component);
    void OnCharPhysActivated(class UActorComponent* Component, bool bReset);
    void EventFallen(float IsRiderFallen, float IsRiderNotFallen);
}; // Size: 0x770

class UIgnitionRiderComponent : public UIgnitionPilotComponent
{
    FIgnitionRiderInfo RiderInfo;                                                     // 0x0340 (size: 0x48)
    class UCurveFloat* ApexBikeLeanCurve;                                             // 0x0388 (size: 0x8)
    class UCurveFloat* ApexSideDistanceCurve;                                         // 0x0390 (size: 0x8)
    class UIgnitionBikeComponent* Bike;                                               // 0x0398 (size: 0x8)
    bool EnableHitNotificationIfFramed;                                               // 0x03A0 (size: 0x1)
    bool ResetAnimationOnGetIn;                                                       // 0x03A1 (size: 0x1)
    FName AirborneSocketName;                                                         // 0x03A4 (size: 0x8)
    int32 RagdollVelocityFramesDistance;                                              // 0x03AC (size: 0x4)
    FVector2D RagdollVelocityRandomRotationRange;                                     // 0x03B0 (size: 0x8)
    float RagdollVelocityRandomRotationSignLeanLimit;                                 // 0x03B8 (size: 0x4)
    float RagdollVelocityMultiplier;                                                  // 0x03BC (size: 0x4)
    float MinDamperCompression;                                                       // 0x03C0 (size: 0x4)
    FVector FrontDamperCompressionVelocityOffset;                                     // 0x03C4 (size: 0xC)
    FVector RearDamperCompressionVelocityOffset;                                      // 0x03D0 (size: 0xC)

    void OnBikeFallen(class UIgnitionBikeComponent* Sender, FName FallType);
}; // Size: 0x460

class UIgnitionRiderWeightCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior
{
    bool bUseLateralWeight;                                                           // 0x0280 (size: 0x1)
    float MinimumVehicleSpeed;                                                        // 0x0284 (size: 0x4)
    FAxisHelper LongitudinalWeightAxis;                                               // 0x0288 (size: 0x10)
    FAxisHelper LateralWeightAxis;                                                    // 0x0298 (size: 0x10)

}; // Size: 0x2B0

class UIgnitionRidingErrorsComponent : public UActorComponent
{
    int32 MaxFalls;                                                                   // 0x00B8 (size: 0x4)
    float MinLeanPercentage;                                                          // 0x00BC (size: 0x4)
    float MinBrakeValue;                                                              // 0x00C0 (size: 0x4)
    float MaxThrottleValue;                                                           // 0x00C4 (size: 0x4)
    FVector2D RaceProgressInterval;                                                   // 0x00C8 (size: 0x8)

    void OnRiderFallen(class UBikeInputHandler* InSender);
}; // Size: 0xF0

class UIgnitionRidingHelps : public UObject
{
    float Intensity;                                                                  // 0x0028 (size: 0x4)
    bool IsDebugDrawActive;                                                           // 0x002C (size: 0x1)

}; // Size: 0x30

class UIgnitionRotatingMovementComponent : public URotatingMovementComponent
{
    bool bUseCurve;                                                                   // 0x0110 (size: 0x1)
    FRotator CWAngleDeg;                                                              // 0x0114 (size: 0xC)
    FRotator CCWAngleDeg;                                                             // 0x0120 (size: 0xC)
    TArray<class UCurveFloat*> Curves;                                                // 0x0130 (size: 0x10)
    float CurveTimeScale;                                                             // 0x0140 (size: 0x4)
    float RenderTimeThreshold;                                                        // 0x0144 (size: 0x4)

    void Setup();
}; // Size: 0x180

class UIgnitionRotatingSceneComponent : public USceneComponent
{
    FVector Axis;                                                                     // 0x01F8 (size: 0xC)
    bool bAsWorldAxis;                                                                // 0x0204 (size: 0x1)
    float TurnsPerSecond;                                                             // 0x0208 (size: 0x4)
    bool bUseCurve;                                                                   // 0x020C (size: 0x1)
    float CWAngleDeg;                                                                 // 0x0210 (size: 0x4)
    float CCWAngleDeg;                                                                // 0x0214 (size: 0x4)
    TArray<class UCurveFloat*> Curves;                                                // 0x0218 (size: 0x10)
    float CurveTimeScale;                                                             // 0x0228 (size: 0x4)
    float RenderTimeThreshold;                                                        // 0x022C (size: 0x4)
    class UPrimitiveComponent* ComponentToUpdate;                                     // 0x0230 (size: 0x8)
    FTransform InitialTransform;                                                      // 0x0240 (size: 0x30)

    void Setup();
}; // Size: 0x290

class UIgnitionRumbleFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    ERumbleBehaviorCommandType OnEnterRumbleCommand;                                  // 0x0028 (size: 0x1)
    ERumbleBehaviorCommandType OnExitRumbleCommand;                                   // 0x0029 (size: 0x1)
    int32 PlayerControllerIndex;                                                      // 0x002C (size: 0x4)

}; // Size: 0x30

class UIgnitionRunningStartComponent : public UIgnitionActorComponent
{
    FName RunningStartSplineName;                                                     // 0x00C0 (size: 0x8)
    FName RunningStartMarkerName;                                                     // 0x00C8 (size: 0x8)
    FName RunningStartEndMarkerName;                                                  // 0x00D0 (size: 0x8)
    FName AIGuidanceSplineName;                                                       // 0x00D8 (size: 0x8)
    FName NotComputeSplineAlignementName;                                             // 0x00E0 (size: 0x8)
    bool bRetrieveSplinesFromMarkerGroup;                                             // 0x00E8 (size: 0x1)
    bool bComputeRotationFromGuidance;                                                // 0x00E9 (size: 0x1)
    bool bForceStartingSpeed;                                                         // 0x00EA (size: 0x1)
    bool bUseLapDistance;                                                             // 0x00EB (size: 0x1)
    float ForcedStartingSpeed;                                                        // 0x00EC (size: 0x4)
    float PlayerAutodriveTime;                                                        // 0x00F0 (size: 0x4)
    bool bPlayerIsInRunningStart;                                                     // 0x00F4 (size: 0x1)
    FIgnitionRunningStartComponentOnRunningStartEndDelegate OnRunningStartEndDelegate; // 0x00F8 (size: 0x10)
    void OnRunningStartEndDelegate();
    class AIgnitionVehiclePawn* OwnerVehicle;                                         // 0x0108 (size: 0x8)
    float RunningStartSplineDistance;                                                 // 0x0110 (size: 0x4)
    float RunningStartEndSplineDistance;                                              // 0x0114 (size: 0x4)
    float MaxSpawnSpeed;                                                              // 0x0118 (size: 0x4)
    float PlayerTimePassedInAutodrive;                                                // 0x011C (size: 0x4)
    class AIgnitionTrackSpline* RunningStartSplineActor;                              // 0x0120 (size: 0x8)
    class AIgnitionTrackSpline* AIGuidanceSplineActor;                                // 0x0128 (size: 0x8)
    FVector RunningStartMarkerLocation;                                               // 0x0130 (size: 0xC)
    FRotator RunningStartMarkerRotation;                                              // 0x013C (size: 0xC)
    float RunningStartReferenceSpeed;                                                 // 0x0148 (size: 0x4)
    bool IsRestoreCollisionsPending;                                                  // 0x014C (size: 0x1)
    bool bIsCollisionsOptionEnabled;                                                  // 0x014D (size: 0x1)

    void Reset();
    void OnRunningStartEndDelegate__DelegateSignature();
    void LaunchInRunningStart();
    float GetRemainingTime();
}; // Size: 0x150

class UIgnitionSERApplyTargetSideDistance : public UIgnitionAIFSMService
{
}; // Size: 0xA0

class UIgnitionSERApplyTargetSideDistanceData : public UIgnitionAIData
{
    float TargetPointSideMovementTimeScale;                                           // 0x0028 (size: 0x4)
    float TargetPointSideMovementLinearity;                                           // 0x002C (size: 0x4)

}; // Size: 0x30

class UIgnitionSERAvoidance : public UIgnitionAIFSMService
{
    class AIgnitionVehiclePawn* CachedVehiclePawn;                                    // 0x0030 (size: 0x8)

}; // Size: 0x80

class UIgnitionSERAvoidanceData : public UIgnitionAIData
{
    bool bBehaviourEnabledOnHuman;                                                    // 0x0028 (size: 0x1)
    bool bBehaviourEnabledOnAI;                                                       // 0x0029 (size: 0x1)
    bool bHumanConsiderOpponentsOnDifferentSplines;                                   // 0x002A (size: 0x1)
    bool bAIConsiderOpponentsOnDifferentSplines;                                      // 0x002B (size: 0x1)
    bool bUseSplineRelativeDistanceComponentData;                                     // 0x002C (size: 0x1)
    float ThresholdDeltaZero;                                                         // 0x0030 (size: 0x4)
    float ThresholdSpeedFactor;                                                       // 0x0034 (size: 0x4)
    float TargetDeltaZero;                                                            // 0x0038 (size: 0x4)
    float TargetSpeedFactor;                                                          // 0x003C (size: 0x4)
    float SpeedExponential;                                                           // 0x0040 (size: 0x4)
    float LookBackDistance;                                                           // 0x0044 (size: 0x4)
    bool bUseCustomOpponentDistances;                                                 // 0x0048 (size: 0x1)
    float OpponentLookBackDistance;                                                   // 0x004C (size: 0x4)
    float OpponentLookAheadDeltaZero;                                                 // 0x0050 (size: 0x4)
    float OpponentLookAheadSpeedFactor;                                               // 0x0054 (size: 0x4)
    float OpponentLookAheadSpeedExponential;                                          // 0x0058 (size: 0x4)
    float StartingSequenceDuration;                                                   // 0x005C (size: 0x4)
    FVector2D TargetCurvatureRadiusRange;                                             // 0x0060 (size: 0x8)
    float TargetCurvatureRadiusLookAheadTime;                                         // 0x0068 (size: 0x4)
    bool bEvaluateCuravtureOnVehiclePosition;                                         // 0x006C (size: 0x1)
    float MaxSplineDistance;                                                          // 0x0070 (size: 0x4)
    float StraightBorderLimit;                                                        // 0x0074 (size: 0x4)
    float BorderLimit;                                                                // 0x0078 (size: 0x4)
    float SideMovementExtraPercentageCurve;                                           // 0x007C (size: 0x4)
    float SideMovementExtraPercentageStraight;                                        // 0x0080 (size: 0x4)
    float StartSideFactorOnStraight;                                                  // 0x0084 (size: 0x4)
    float StartSideFactorOnCurve;                                                     // 0x0088 (size: 0x4)
    float SideFactorOnStraight;                                                       // 0x008C (size: 0x4)
    float SideFactorOnCurve;                                                          // 0x0090 (size: 0x4)
    float StartAlignFactorWhenNoOpponentsOnStraight;                                  // 0x0094 (size: 0x4)
    float StartAlignFactorWhenNoOpponentsOnCurve;                                     // 0x0098 (size: 0x4)
    float AlignFactorWhenNoOpponentsOnStraight;                                       // 0x009C (size: 0x4)
    float AlignFactorWhenNoOpponentsOnCurve;                                          // 0x00A0 (size: 0x4)
    bool bAlignWhenNoObstacles;                                                       // 0x00A4 (size: 0x1)
    float AlignFactorWhenNoObstaclesOnStraight;                                       // 0x00A8 (size: 0x4)
    float AlignFactorWhenNoObstaclesOnCurve;                                          // 0x00AC (size: 0x4)
    bool bUseTargetSideDistanceFilter;                                                // 0x00B0 (size: 0x1)
    float TargetSideDistanceFilterK;                                                  // 0x00B4 (size: 0x4)
    float TargetSideDistanceFilterDamp;                                               // 0x00B8 (size: 0x4)
    bool bKeepSideDistancePercentageWhenBlocked;                                      // 0x00BC (size: 0x1)
    float SideDistancePercentageWhenBlocked;                                          // 0x00C0 (size: 0x4)
    bool bKeepTargetSideDistanceWhenBlocked;                                          // 0x00C4 (size: 0x1)
    float TargetSideDistanceWhenBlocked;                                              // 0x00C8 (size: 0x4)
    bool bConsiderAsObstacleBehindThreshold;                                          // 0x00CC (size: 0x1)
    float ObstacleMinSplineDistanceLimitBehindThreshold;                              // 0x00D0 (size: 0x4)
    float ObstacleMaxSplineDistanceLimitBehindThreshold;                              // 0x00D4 (size: 0x4)
    float ObstacleSideDistanceLimitBehindThreshold;                                   // 0x00D8 (size: 0x4)
    float ObstacleMinSideDistanceBehindThreshold;                                     // 0x00DC (size: 0x4)
    float ExtendProjectionToBorderBehindThresholdLimit;                               // 0x00E0 (size: 0x4)
    bool bIgnoreAlignedChasers;                                                       // 0x00E4 (size: 0x1)
    float ChaserAlignmentThreshold;                                                   // 0x00E8 (size: 0x4)
    float ChasersMinSplineDistanceThreshold;                                          // 0x00EC (size: 0x4)
    float AlignmentThreshold;                                                         // 0x00F0 (size: 0x4)
    float AlignmentBlockMinSplineDistanceThreshold;                                   // 0x00F4 (size: 0x4)
    float AlignmentBlockMaxSplineDistanceThreshold;                                   // 0x00F8 (size: 0x4)
    float AlignmentBlockSpeedThreshold;                                               // 0x00FC (size: 0x4)
    bool bUseWorldSpaceAlignmentLogic;                                                // 0x0100 (size: 0x1)
    bool bUseOnlyWorldSpaceAlignmentLogic;                                            // 0x0101 (size: 0x1)
    bool bWorldSpaceAlignmentLogicUseCOMPositions;                                    // 0x0102 (size: 0x1)
    float WorldSpaceAlignmentVelocityDirectionFactor;                                 // 0x0104 (size: 0x4)
    float WorldSpaceAlignmentConeAngle;                                               // 0x0108 (size: 0x4)
    float WorldSpaceAlignmentMaxDistance;                                             // 0x010C (size: 0x4)
    float MinHeadToHeadSpeedInStartingSequence;                                       // 0x0110 (size: 0x4)
    float MinHeadToHeadSpeed;                                                         // 0x0114 (size: 0x4)
    float BlockSpeedThreshold;                                                        // 0x0118 (size: 0x4)
    float BlockSideThreshold;                                                         // 0x011C (size: 0x4)
    float BlockDistanceThreshold;                                                     // 0x0120 (size: 0x4)
    float PredictedCurvatureRadiusLookAheadTime;                                      // 0x0124 (size: 0x4)
    float CurvatureRadiusThreshold;                                                   // 0x0128 (size: 0x4)
    float OpponentWidth;                                                              // 0x012C (size: 0x4)
    float OpponentHeight;                                                             // 0x0130 (size: 0x4)
    bool bUseDifferentOpponentWidthBehindThreshold;                                   // 0x0134 (size: 0x1)
    float OpponentWidthBehindThreshold;                                               // 0x0138 (size: 0x4)
    float OpponentSpeedMultiplier;                                                    // 0x013C (size: 0x4)
    float HumanSpeedMultiplier;                                                       // 0x0140 (size: 0x4)
    float OpponentSpeedPredictionFactor;                                              // 0x0144 (size: 0x4)
    bool bApplyMultipliersOnlyOnSlowerOpponent;                                       // 0x0148 (size: 0x1)
    float TimeThreshold;                                                              // 0x014C (size: 0x4)
    float HumanTimeThreshold;                                                         // 0x0150 (size: 0x4)
    float BlockReduction;                                                             // 0x0154 (size: 0x4)
    FVector2D TimeToReachLimit;                                                       // 0x0158 (size: 0x8)
    float SpeedReduction;                                                             // 0x0160 (size: 0x4)
    bool bIgnoreFallenVehicles;                                                       // 0x0164 (size: 0x1)
    float SpeedLimiter;                                                               // 0x0168 (size: 0x4)
    float SpeedLimitMinDistance;                                                      // 0x016C (size: 0x4)
    float BaseTargetSpeedMovementMultiplier;                                          // 0x0170 (size: 0x4)
    float TargetSpeedAlignmentMultiplier;                                             // 0x0174 (size: 0x4)
    float TargetSpeedDangerMultiplier;                                                // 0x0178 (size: 0x4)
    float BlockTolerance;                                                             // 0x017C (size: 0x4)
    float TargetSpeedMultiplierWhenNoOpponents;                                       // 0x0180 (size: 0x4)
    float TargetSpeedMultiplierWhenNoObstacles;                                       // 0x0184 (size: 0x4)
    float ProjectionLinearityFactor;                                                  // 0x0188 (size: 0x4)
    float HumanProjectionLinearityFactor;                                             // 0x018C (size: 0x4)
    float SnakeFactor;                                                                // 0x0190 (size: 0x4)
    float SnakeFactorMultiplierWhenNoOpponents;                                       // 0x0194 (size: 0x4)
    float BorderReenterDistance;                                                      // 0x0198 (size: 0x4)
    FVector2D BrakeHelperTimeToReachInputRange;                                       // 0x019C (size: 0x8)
    FVector2D BrakeHelperSplineDistanceInputRange;                                    // 0x01A4 (size: 0x8)
    float BrakeHelperCombineFactor;                                                   // 0x01AC (size: 0x4)
    FVector2D HelpFollowerWorldDistanceInputRange;                                    // 0x01B0 (size: 0x8)
    TEnumAsByte<ECollisionChannel> DbgTerrainCollisionChannel;                        // 0x01B8 (size: 0x1)
    float DbgReferenceLineThickness;                                                  // 0x01BC (size: 0x4)
    float DbgTargetLineThickness;                                                     // 0x01C0 (size: 0x4)
    float DbgThresholdLineThickness;                                                  // 0x01C4 (size: 0x4)
    float DbgLookBackLineThickness;                                                   // 0x01C8 (size: 0x4)
    float DbgObstacleRegionLineThickness;                                             // 0x01CC (size: 0x4)
    float DbgSplineBlockLineThickness;                                                // 0x01D0 (size: 0x4)
    float DbgObstacleWidthLineThickness;                                              // 0x01D4 (size: 0x4)
    float DbgObstaclePointRadius;                                                     // 0x01D8 (size: 0x4)
    float DbgObstacleDifferentSplinePointRadius;                                      // 0x01DC (size: 0x4)
    float DbgObstacleDifferentSplinePointZOffset;                                     // 0x01E0 (size: 0x4)
    float DbgFrontBlockPointRadius;                                                   // 0x01E4 (size: 0x4)
    float DbgFrontBlockOffsetZ;                                                       // 0x01E8 (size: 0x4)
    float DbgLateralBlockPointRadius;                                                 // 0x01EC (size: 0x4)
    float DbgLateralBlockOffsetZ;                                                     // 0x01F0 (size: 0x4)

}; // Size: 0x1F8

class UIgnitionSERFlightTrajectory : public UIgnitionAIFSMService
{
}; // Size: 0x68

class UIgnitionSERFlightTrajectoryData : public UIgnitionAIData
{
    float FlightHeightThreshold;                                                      // 0x0028 (size: 0x4)
    float DeltaTimePredictionStep;                                                    // 0x002C (size: 0x4)
    TEnumAsByte<ECollisionChannel> TerrainCollisionChannel;                           // 0x0030 (size: 0x1)
    float DistanceFromGroundTreshold;                                                 // 0x0034 (size: 0x4)

}; // Size: 0x38

class UIgnitionSERJumpBehaviour : public UIgnitionAIFSMService
{
}; // Size: 0x30

class UIgnitionSERJumpBehaviourData : public UIgnitionAIData
{
    FName SERJumpManagerID;                                                           // 0x0028 (size: 0x8)
    TEnumAsByte<ECollisionChannel> TerrainCollisionChannel;                           // 0x0030 (size: 0x1)
    float SampleDeltaTime;                                                            // 0x0034 (size: 0x4)
    float LandedHeightThreshold;                                                      // 0x0038 (size: 0x4)
    FVector2D LandTargetRangeAngleThreshold;                                          // 0x003C (size: 0x8)
    FVector2D LandTargetRangeDeceleration;                                            // 0x0044 (size: 0x8)
    FVector2D LandBorderDistanceRangeThreshold;                                       // 0x004C (size: 0x8)
    FVector2D LandBorderDistanceRangeDecelation;                                      // 0x0054 (size: 0x8)
    float LandSplineDistanceThreshold;                                                // 0x005C (size: 0x4)
    bool bSetTargetSideDistanceOnJump;                                                // 0x0060 (size: 0x1)
    float TargetSideDistanceBorderLimitOnJump;                                        // 0x0064 (size: 0x4)
    bool bUseOffsetTargetOnJump;                                                      // 0x0068 (size: 0x1)
    bool bUseOffsetTargetOnWhoops;                                                    // 0x0069 (size: 0x1)
    float MinSlowDownSpeed;                                                           // 0x006C (size: 0x4)
    bool bClampToJumpMaxSpeed;                                                        // 0x0070 (size: 0x1)
    bool bDbgDrawPrecomputedJumpTrajectories;                                         // 0x0071 (size: 0x1)
    float DbgDrawPrecomputedJumpTrajectoryDistanceLimit;                              // 0x0074 (size: 0x4)
    bool bDbgDrawPrecomputedJumpTrajectoryStartFromJumpActor;                         // 0x0078 (size: 0x1)
    bool bDbgDrawPrecomputedJumpTrajectoryStartFromTerrainHeight;                     // 0x0079 (size: 0x1)
    float DbgDrawPrecomputedJumpTrajectoryTimeStep;                                   // 0x007C (size: 0x4)
    float DbgDrawPrecomputedJumpTrajectoryLandingHeightThreshold;                     // 0x0080 (size: 0x4)
    float DbgDrawPrecomputedJumpTrajectoryDragScale;                                  // 0x0084 (size: 0x4)
    float DbgDrawPrecomputedJumpTrajectoryThickness;                                  // 0x0088 (size: 0x4)
    bool bDbgDrawPrecomputedJumpTrajectoryReadSpeedAtSample;                          // 0x008C (size: 0x1)
    float DbgDrawPrecomputedJumpTrajectorySpeedDistanceStep;                          // 0x0090 (size: 0x4)

}; // Size: 0x98

class UIgnitionSERJumpManager : public UIgnitionAIFSMService
{
    class AAIJumpItem* JumpItem;                                                      // 0x0038 (size: 0x8)
    class AAIJumpItem* NextJumpItem;                                                  // 0x0040 (size: 0x8)
    class AIgnitionTrackSpline* LastTrackSpline;                                      // 0x0048 (size: 0x8)
    class AAIJumpItemManagerActor* JumpsManager;                                      // 0x0050 (size: 0x8)

}; // Size: 0x58

class UIgnitionSERJumpManagerData : public UIgnitionAIData
{
    float MaxDistanceThresholdToConsiderJump;                                         // 0x0028 (size: 0x4)

}; // Size: 0x30

class UIgnitionSERResponsiveStart : public UIgnitionAIFSMService
{
}; // Size: 0x40

class UIgnitionSERResponsiveStartData : public UIgnitionAIData
{
    FVector2D SecondDelay;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UIgnitionSERScrub : public UIgnitionAIFSMService
{
    class AIgnitionVehiclePawn* VehiclePawn;                                          // 0x0030 (size: 0x8)
    class UPhysicsVehicle* PhysicsVehicle;                                            // 0x0038 (size: 0x8)

    void OnVehicleRespawn(class AIgnitionVehiclePawn* InVehiclePawn);
}; // Size: 0x58

class UIgnitionSERScrubData : public UIgnitionAIData
{
    float MinRaceTimeForScrub;                                                        // 0x0028 (size: 0x4)
    bool bEnableScrubOnGroundCheck;                                                   // 0x002C (size: 0x1)
    float MaxScrubOnGroundTime;                                                       // 0x0030 (size: 0x4)
    float MaxScrubOnGroundDistance;                                                   // 0x0034 (size: 0x4)
    float EndScrubZVelocityThreshold;                                                 // 0x0038 (size: 0x4)
    FClampedRangeTranslator SpeedToScrubRotationAngleDegreesOpenThresholdTranslator;  // 0x0040 (size: 0xA0)
    float ScrubRotationAngleDegreesCloseThreshold;                                    // 0x00E0 (size: 0x4)
    FClampedRangeTranslator SpeedToScrubDecisionDistanceTranslator;                   // 0x00E8 (size: 0xA0)
    float MinSpeedForScrubKMH;                                                        // 0x0188 (size: 0x4)
    float MinBorderDistanceForScrub;                                                  // 0x018C (size: 0x4)
    float MaxDirectionAngleDegreesErrorForScrub;                                      // 0x0190 (size: 0x4)
    float CurvatureRadiusLookAheadMeters;                                             // 0x0194 (size: 0x4)
    float CurvatureRadiusLookAheadTime;                                               // 0x0198 (size: 0x4)
    float MinCurvatureRadiusForScrub;                                                 // 0x019C (size: 0x4)
    float MaxProbabilityAreaPercentage;                                               // 0x01A0 (size: 0x4)
    float MinProbabilityAreaPercentage;                                               // 0x01A4 (size: 0x4)

}; // Size: 0x1A8

class UIgnitionSERSplineSwitch : public UIgnitionAIFSMService
{
    FName SERJumpManagerID;                                                           // 0x0030 (size: 0x8)
    class AAIJumpItemManagerActor* JumpManager;                                       // 0x0080 (size: 0x8)
    class ASplineSwitchItemManagerActor* SplineSwitchManager;                         // 0x0088 (size: 0x8)
    class UIgnitionSERSplineSwitchData* Params;                                       // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UIgnitionSERSplineSwitchData : public UIgnitionAIData
{
    bool bBehaviourEnabledOnHuman;                                                    // 0x0028 (size: 0x1)
    bool bBehaviourEnabledOnAI;                                                       // 0x0029 (size: 0x1)
    FString HumanForcedSplineTag;                                                     // 0x0030 (size: 0x10)
    FString AIForcedSplineTag;                                                        // 0x0040 (size: 0x10)
    float MinRaceTime;                                                                // 0x0050 (size: 0x4)
    bool bAlwaysPickBestScoreSpline;                                                  // 0x0054 (size: 0x1)
    bool bChangeSplineOnlyIfLateralPathIsFree;                                        // 0x0055 (size: 0x1)
    bool bChangeSplineOnlyIfLongitudinalPathIsFree;                                   // 0x0056 (size: 0x1)
    bool bOpponentObstructCurrentSplineInsteadOfClosest;                              // 0x0057 (size: 0x1)
    bool bCheckCurvatureRadiusOnTrackSpline;                                          // 0x0058 (size: 0x1)
    float CurvatureRadiusThreshold;                                                   // 0x005C (size: 0x4)
    float CurvatureRadiusLookAheadTime;                                               // 0x0060 (size: 0x4)
    float CurvatureRadiusLookAheadBlendFactor;                                        // 0x0064 (size: 0x4)
    float ChanceToSwitchExitingFromCurve;                                             // 0x0068 (size: 0x4)
    float ChanceToSwitchEnteringInCurve;                                              // 0x006C (size: 0x4)
    float SwitchJumpDistanceThreshold;                                                // 0x0070 (size: 0x4)
    bool bSwitchJumpDistanceThresholdUseApproachDistance;                             // 0x0074 (size: 0x1)
    float SwitchApproachDistanceMultiplier;                                           // 0x0078 (size: 0x4)
    float MinSplineScore;                                                             // 0x007C (size: 0x4)
    float MaxSplineScore;                                                             // 0x0080 (size: 0x4)
    float AIGuidanceStartingScore;                                                    // 0x0084 (size: 0x4)
    float CurrentSplineScore;                                                         // 0x0088 (size: 0x4)
    float NearestSplineScore;                                                         // 0x008C (size: 0x4)
    float MinConsideredSplineDistance;                                                // 0x0090 (size: 0x4)
    float MaxConsideredSplineDistance;                                                // 0x0094 (size: 0x4)
    float SplineSpaceLongitudinalAlignmentThreshold;                                  // 0x0098 (size: 0x4)
    float MaxLateralDistanceForSplineSpaceLongitudinalBlocks;                         // 0x009C (size: 0x4)
    float SplineSpaceLongitudinalBlockScore;                                          // 0x00A0 (size: 0x4)
    float SplineSpaceLateralAlignmentThreshold;                                       // 0x00A4 (size: 0x4)
    float SplineSpaceLateralBlockScore;                                               // 0x00A8 (size: 0x4)

}; // Size: 0xB0

class UIgnitionSERStartingGrid : public UIgnitionAIFSMService
{
}; // Size: 0x38

class UIgnitionSERStartingGridData : public UIgnitionAIData
{
    float StartingPhaseDuration;                                                      // 0x0028 (size: 0x4)
    float NeutralSideDistanceFactor;                                                  // 0x002C (size: 0x4)
    float StartingPhaseNeutralSideDistanceFactor;                                     // 0x0030 (size: 0x4)

}; // Size: 0x38

class UIgnitionSERTargetUpdate : public UIgnitionAIFSMService
{
}; // Size: 0x30

class UIgnitionSERTargetUpdateData : public UIgnitionAIData
{
    float MaxSpeed;                                                                   // 0x0028 (size: 0x4)
    float DeltaZero;                                                                  // 0x002C (size: 0x4)
    float SpeedFactor;                                                                // 0x0030 (size: 0x4)
    float SpeedExponential;                                                           // 0x0034 (size: 0x4)
    float SuggestedSpeedLookAheadTime;                                                // 0x0038 (size: 0x4)
    float SuggestedSpeedLookAheadBlendFactor;                                         // 0x003C (size: 0x4)
    float RouteForkDistance;                                                          // 0x0040 (size: 0x4)
    float RouteForkMaxSpeed;                                                          // 0x0044 (size: 0x4)
    FVector2D OutOfTrackRange;                                                        // 0x0048 (size: 0x8)
    float OutOfTrackSpeedCorrection;                                                  // 0x0050 (size: 0x4)
    FVector2D AIBorderBlendRaceTimeRange;                                             // 0x0054 (size: 0x8)
    float BorderLimit;                                                                // 0x005C (size: 0x4)
    float SpeedDifficultyBlendRaceTime;                                               // 0x0060 (size: 0x4)
    bool UseHumanSpeed;                                                               // 0x0064 (size: 0x1)
    FClampedRangeTranslator VehicleSpeedInnerBorderOffsetPercentage;                  // 0x0068 (size: 0xA0)
    FClampedRangeTranslator InnerBorderSideDistanceToTargetOffset;                    // 0x0108 (size: 0xA0)

}; // Size: 0x1A8

class UIgnitionSaveJumpSpeedDebugComponent : public UActorComponent
{
    bool bOnlyHumanPlayer;                                                            // 0x00B8 (size: 0x1)
    float DistanceThresholdFromJump;                                                  // 0x00BC (size: 0x4)
    bool AvoidingWhoops;                                                              // 0x00C0 (size: 0x1)
    bool bShowHUD;                                                                    // 0x00C1 (size: 0x1)
    bool bLogOnFile;                                                                  // 0x00C2 (size: 0x1)
    FString Filename;                                                                 // 0x00C8 (size: 0x10)

}; // Size: 0x1E8

class UIgnitionSaveSaveGameFSMState : public UIgnitionBaseSaveGameFSMState
{
    TSubclassOf<class UIgnitionDialog> ErrorDialogClass;                              // 0x0098 (size: 0x8)
    FName ErrorDialogId;                                                              // 0x00A0 (size: 0x8)

    class UIgnitionSaveGame* RetrieveSaveGame();
    void OnSaveDone(ESaveOperationResult OperationResult, FString InSlotName);
}; // Size: 0xB8

class UIgnitionSaveSpeedDebugComponent : public UIgnitionActorComponent
{
    FString DirectoryPath;                                                            // 0x00B8 (size: 0x10)

    FString SetupFilename(int32 Lap);
    void OnRaceStart(class AIgnitionGameplayCompetition* Competition);
    void OnRaceRestart();
    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
}; // Size: 0xE0

class UIgnitionSaveTrackTimesDebugComponent : public UIgnitionActorComponent
{
    FString DirectoryPath;                                                            // 0x00B8 (size: 0x10)

    FString SetupFilename();
    void OnRaceStart(class AIgnitionGameplayCompetition* Competition);
    void OnRaceRestart();
    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    void OnEndCheckpoint(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints, class AActor* InMarker);
}; // Size: 0xF0

class UIgnitionScoreCalculator : public UIgnitionWorldObject
{
    FIgnitionScoreCalculatorOnScoreCalculusAborted OnScoreCalculusAborted;            // 0x0038 (size: 0x10)
    void IgnitionOnScoreCalculusAborted(class UIgnitionScoreCalculator* InSender);
    FIgnitionScoreCalculatorOnScoreCalculusCompleted OnScoreCalculusCompleted;        // 0x0048 (size: 0x10)
    void IgnitionOnScoreCalculusCompleted(class UIgnitionScoreCalculator* InSender);
    FIgnitionScoreCalculatorOnScoreCalculusStarted OnScoreCalculusStarted;            // 0x0058 (size: 0x10)
    void IgnitionOnScoreCalculusStarted(class UIgnitionScoreCalculator* InSender);
    FName ScoreCalculatorId;                                                          // 0x0068 (size: 0x8)
    bool IsEnabled;                                                                   // 0x0070 (size: 0x1)
    float StartingPoints;                                                             // 0x0074 (size: 0x4)
    float CurrentPoints;                                                              // 0x0078 (size: 0x4)
    EScoreCalculusStatus CalculusStatus;                                              // 0x007C (size: 0x1)
    FName ScoreCalculatorDisplayName;                                                 // 0x0080 (size: 0x8)

}; // Size: 0x88

class UIgnitionScoreDebugHUDComponent : public UIgnitionDebugHUDComponent
{
    class UIgnitionScoreManagerComponent* PlayerManagerComponent;                     // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class UIgnitionScoreLandingLogicWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* LogicLandingIdText;                                     // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* LogicLandingMultiplierText;                             // 0x0290 (size: 0x8)
    class UWidgetAnimation* OnCalculusAbortedLogicAnimation;                          // 0x0298 (size: 0x8)
    class UWidgetAnimation* OnCalculusCompletedLogicAnimation;                        // 0x02A0 (size: 0x8)

    void InitializeScoreWidget();
}; // Size: 0x2A8

class UIgnitionScoreLogicContainerWidget : public UIgnitionWidget
{
    TArray<class UIgnitionScoreLogicWidget*> ScoreWidgets;                            // 0x0288 (size: 0x10)
    class UIgnitionScoreTotalLogicWidget* LogicScoreTotalWidget;                      // 0x0298 (size: 0x8)
    class UIgnitionScoreWidgetManagerComponent* ScoreWidgetManagerRef;                // 0x02A0 (size: 0x8)
    float MaxTotalShowTime;                                                           // 0x02A8 (size: 0x4)

    void RetrieveScoreWidgets();
}; // Size: 0x2B0

class UIgnitionScoreLogicWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* LogicScoreIdText;                                       // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* LogicCurrentPointsText;                                 // 0x0290 (size: 0x8)
    class UIgnitionScoreTotalLogicWidget* LogicTotalScoreWidgetRef;                   // 0x0298 (size: 0x8)
    class UIgnitionScoreLandingLogicWidget* LogicLandingWidget;                       // 0x02A0 (size: 0x8)
    class UWidgetAnimation* OnCalculusStartedLogicAnimation;                          // 0x02A8 (size: 0x8)
    class UWidgetAnimation* OnCalculusAbortedLogicAnimation;                          // 0x02B0 (size: 0x8)
    class UWidgetAnimation* OnCalculusCompletedLogicAnimation;                        // 0x02B8 (size: 0x8)
    class UWidgetAnimation* OnWidgetSwitchLogicAnimation;                             // 0x02C0 (size: 0x8)
    TArray<class UWidgetAnimation*> AnimationsQueue;                                  // 0x02C8 (size: 0x10)
    class UScoreCalculatorEvent* ScoreCalculatorEventRef;                             // 0x02D8 (size: 0x8)
    class UScoreCalculatorEvent* ScoreCalculatorEventToSwitchRef;                     // 0x02E0 (size: 0x8)
    class UIgnitionScoreManagerComponent* ScoreManagerRef;                            // 0x0318 (size: 0x8)

    void OnScoreSwitchAnimationFinished();
    void OnScoreCompletedAnimationFinished();
    void OnScoreAnimationFinished();
    void OnCalculusStarted();
    void OnCalculusCompleted();
    void OnCalculusAborted();
    void InitializeScoreWidget();
}; // Size: 0x320

class UIgnitionScoreManagerComponent : public UActorComponent
{
    float TotalScore;                                                                 // 0x00C0 (size: 0x4)
    TArray<class UIgnitionScoreCalculator*> ScoreCalculators;                         // 0x00C8 (size: 0x10)

    class UIgnitionScoreCalculator* GetScoreCalculatorByType(TSubclassOf<class UIgnitionScoreCalculator> Class);
    void AddScore(class UIgnitionScoreCalculator* InSender);
}; // Size: 0xD8

class UIgnitionScoreTotalLogicWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* LogicTotalCurrentPointsText;                            // 0x0288 (size: 0x8)
    class UWidgetAnimation* OnAddPointsAnimation;                                     // 0x0290 (size: 0x8)
    class UIgnitionScoreManagerComponent* ScoreManagerRef;                            // 0x0298 (size: 0x8)

    void InitializeTotalScoreWidget();
}; // Size: 0x2B0

class UIgnitionScoreWidgetManagerComponent : public UActorComponent
{
    TArray<class UScoreCalculatorEvent*> AvailableScoreCalculatorEvents;              // 0x00B8 (size: 0x10)
    TArray<class UScoreCalculatorEvent*> ShownScoreCalculatorEvents;                  // 0x00C8 (size: 0x10)
    class UIgnitionScoreManagerComponent* ScoreManagerRef;                            // 0x00D8 (size: 0x8)
    float MaxCompletedValidTime;                                                      // 0x00E0 (size: 0x4)

    void OnCalculusStarted(class UIgnitionScoreCalculator* InSender);
    void OnCalculusCompleted(class UIgnitionScoreCalculator* InSender);
    void OnCalculusAborted(class UIgnitionScoreCalculator* InSender);
}; // Size: 0xE8

class UIgnitionScrubCameraBehavior : public UIgnitionCameraBehavior
{
    FLinearFirstOrderConfig VelocityBlendFilterConfig;                                // 0x0210 (size: 0x10)
    float VelocityVectorMaxBlendValue;                                                // 0x0220 (size: 0x4)
    TWeakObjectPtr<class UMXBikeAirControl> OwnerMXBikeAirControl;                    // 0x0224 (size: 0x8)
    TWeakObjectPtr<class AIgnitionVehiclePawn> FramedVehicle;                         // 0x022C (size: 0x8)

}; // Size: 0x260

class UIgnitionScrubDetectorComponent : public UIgnitionLandingDetectorComponent
{
    FIgnitionScrubDetectorComponentOnScrubAborted OnScrubAborted;                     // 0x00E0 (size: 0x10)
    void IgnitionOnScrubAborted(FName InCompetitorId);
    FIgnitionScrubDetectorComponentOnScrubCompleted OnScrubCompleted;                 // 0x00F0 (size: 0x10)
    void IgnitionOnScrubCompleted(FName InCompetitorId);
    FIgnitionScrubDetectorComponentOnScrubStarted OnScrubStarted;                     // 0x0100 (size: 0x10)
    void IgnitionOnScrubStarted(FName InCompetitorId);
    float MinScrubTime;                                                               // 0x0110 (size: 0x4)
    float CheckScrubAfterLandingTime;                                                 // 0x0114 (size: 0x4)
    float PerfectLandingTime;                                                         // 0x0118 (size: 0x4)
    float NotBadLandingAngle;                                                         // 0x011C (size: 0x4)
    float DisastrousLandingAngle;                                                     // 0x0120 (size: 0x4)
    float MinDistanceFromGround;                                                      // 0x0124 (size: 0x4)
    class UMXBikeAirControl* OwnerMXBikeAirControl;                                   // 0x0128 (size: 0x8)

    void OnRewindDeactivate();
    void OnRewindActivate();
    bool IsCheckingLanding();
    int32 GetMaxScrubStreak();
    FScrubInfo GetLastScrubInfo();
    int32 GetCurrentScrubStreak();
    FScrubInfo GetCurrentScrubInfo();
}; // Size: 0x160

class UIgnitionScrubVehiclePropertyCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior
{
    bool bApplyBehaviorOnlyIfAirborne;                                                // 0x0280 (size: 0x1)
    bool bDebugPrintScrubValue;                                                       // 0x0281 (size: 0x1)
    TWeakObjectPtr<class UMXBikeAirControl> OwnerMXBikeAirControl;                    // 0x0284 (size: 0x8)
    TWeakObjectPtr<class UIgnitionVehicleMovementComponent> OwnerMovementComponent;   // 0x028C (size: 0x8)

}; // Size: 0x2A0

class UIgnitionServerSynchronizationFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FName WaitingID;                                                                  // 0x0028 (size: 0x8)
    FName CompleteTransition;                                                         // 0x0030 (size: 0x8)
    bool bSetMatchStateOnEnter;                                                       // 0x0038 (size: 0x1)
    bool bStartSynchronizationOnEnter;                                                // 0x0039 (size: 0x1)
    bool bWaitSpectators;                                                             // 0x003A (size: 0x1)
    bool bIsKickTimerEnabled;                                                         // 0x003B (size: 0x1)
    float KickTimerDuration;                                                          // 0x003C (size: 0x4)
    FIgnitionServerSynchronizationFsmStateBehaviourOnAllPlayersSynchronized OnAllPlayersSynchronized; // 0x0040 (size: 0x10)
    void WaitSynchronizedPlayersDelegate();
    TArray<class APlayerController*> PlayersToWait;                                   // 0x0050 (size: 0x10)

    void StopSynchronization();
    void StartSynchronization(bool bSetMatchState);
    void SetPlayersToWait(const TArray<class APlayerController*>& Players);
    void HandleWaitingPlayerChanged();
    void HandlePlayersReady();
    void HandleOnTimeout();
}; // Size: 0x78

class UIgnitionServerTimerFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    class UDataTable* TimerDataTable;                                                 // 0x0028 (size: 0x8)
    int32 Duration;                                                                   // 0x0030 (size: 0x4)
    FName TimerId;                                                                    // 0x0034 (size: 0x8)
    bool bAutoStartTimer;                                                             // 0x003C (size: 0x1)
    bool bIsTimerDisabledOffline;                                                     // 0x003D (size: 0x1)
    bool bWaitForPlayers;                                                             // 0x003E (size: 0x1)
    int32 MinPlayerNum;                                                               // 0x0040 (size: 0x4)
    bool bAutoGetDuration;                                                            // 0x0044 (size: 0x1)
    bool bTriggerTransition;                                                          // 0x0045 (size: 0x1)
    FName TransitionToTrigger;                                                        // 0x0048 (size: 0x8)
    bool bAutoUpdateOnPlayerJoin;                                                     // 0x0050 (size: 0x1)
    bool bAutoUpdateIsAdditive;                                                       // 0x0051 (size: 0x1)
    int32 UpdateDuration;                                                             // 0x0054 (size: 0x4)
    FIgnitionServerTimerFsmStateBehaviorOnTimerEnd OnTimerEnd;                        // 0x0058 (size: 0x10)
    void TimerEndDelegate();

    void UpdateTimer(int32 NewDuration, bool bAdditiveDuration);
    void StopTimer();
    void StartTimer();
    bool IsTimerActive();
    void HandlePlayerLeft(class APlayerController* Player);
    void HandlePlayerJoined(class APlayerController* Player);
    void HandlePlayerInitialized(class APlayerController* Player);
    void HandleHostAlone();
    void HandleEndTimer(const FName& EndedTimerID);
}; // Size: 0x70

class UIgnitionServerTimerSynchronizationFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FName TimerId;                                                                    // 0x0028 (size: 0x8)
    int32 Duration;                                                                   // 0x0030 (size: 0x4)
    int32 ExtraTimeOnPlayerJoin;                                                      // 0x0034 (size: 0x4)
    bool bIsTimerDisabledOffline;                                                     // 0x0038 (size: 0x1)
    FName WaitingID;                                                                  // 0x003C (size: 0x8)
    FName CompleteTransition;                                                         // 0x0044 (size: 0x8)
    bool bWaitSpectators;                                                             // 0x004C (size: 0x1)
    FIgnitionServerTimerSynchronizationFsmStateBehaviourOnAllPlayersSynchronized OnAllPlayersSynchronized; // 0x0050 (size: 0x10)
    void SynchronizationWaitPlayersDelegate();
    FIgnitionServerTimerSynchronizationFsmStateBehaviourOnTimerEnd OnTimerEnd;        // 0x0060 (size: 0x10)
    void SynchronizationTimerEndDelegate();
    TArray<class APlayerController*> PlayersToWait;                                   // 0x0070 (size: 0x10)
    class UMpGameModeCommonComponent* GameModeCommonComponent;                        // 0x0080 (size: 0x8)
    class UMpGameWaitPlayersActorComponent* WaitPlayersComponent;                     // 0x0088 (size: 0x8)
    class UIgnitionTimerComponent* TimerComponent;                                    // 0x0090 (size: 0x8)

    void HandlePlayersReady();
    void HandlePlayerJoined(class APlayerController* Player);
    void HandleEndTimer(const FName& EndedTimerID);
    void GetPlayersToWait(TArray<class APlayerController*>& Players);
}; // Size: 0x98

class UIgnitionServiceApplyTargetSideDistance : public UIgnitionServiceNode
{
}; // Size: 0x38

class UIgnitionServiceAvoidance : public UIgnitionServiceNode
{
}; // Size: 0xA0

class UIgnitionServiceAvoidanceData : public UIgnitionAIData
{
    bool bBehaviourEnabledOnHuman;                                                    // 0x0028 (size: 0x1)
    bool bBehaviourEnabledOnAI;                                                       // 0x0029 (size: 0x1)
    bool bHumanConsiderOpponentsOnDifferentSplines;                                   // 0x002A (size: 0x1)
    bool bAIConsiderOpponentsOnDifferentSplines;                                      // 0x002B (size: 0x1)
    bool bUseSplineRelativeDistanceComponentData;                                     // 0x002C (size: 0x1)
    float ThresholdDeltaZero;                                                         // 0x0030 (size: 0x4)
    float ThresholdSpeedFactor;                                                       // 0x0034 (size: 0x4)
    float TargetDeltaZero;                                                            // 0x0038 (size: 0x4)
    float TargetSpeedFactor;                                                          // 0x003C (size: 0x4)
    float SpeedExponential;                                                           // 0x0040 (size: 0x4)
    float LookBackDistance;                                                           // 0x0044 (size: 0x4)
    bool bUseCustomOpponentDistances;                                                 // 0x0048 (size: 0x1)
    float OpponentLookBackDistance;                                                   // 0x004C (size: 0x4)
    float OpponentLookAheadDeltaZero;                                                 // 0x0050 (size: 0x4)
    float OpponentLookAheadSpeedFactor;                                               // 0x0054 (size: 0x4)
    float OpponentLookAheadSpeedExponential;                                          // 0x0058 (size: 0x4)
    float StartingSequenceDuration;                                                   // 0x005C (size: 0x4)
    FVector2D TargetCurvatureRadiusRange;                                             // 0x0060 (size: 0x8)
    float TargetCurvatureRadiusLookAheadTime;                                         // 0x0068 (size: 0x4)
    bool EvaluateCuravtureOnVehiclePosition;                                          // 0x006C (size: 0x1)
    float MaxSplineDistance;                                                          // 0x0070 (size: 0x4)
    float StraightBorderLimit;                                                        // 0x0074 (size: 0x4)
    float BorderLimit;                                                                // 0x0078 (size: 0x4)
    float SideMovementExtraPercentageCurve;                                           // 0x007C (size: 0x4)
    float SideMovementExtraPercentageStraight;                                        // 0x0080 (size: 0x4)
    float StartSideFactor;                                                            // 0x0084 (size: 0x4)
    float SideFactor;                                                                 // 0x0088 (size: 0x4)
    bool bUseDeprecatedSideFactorLogic;                                               // 0x008C (size: 0x1)
    float StartSideFactorOnStraight;                                                  // 0x0090 (size: 0x4)
    float StartSideFactorOnCurve;                                                     // 0x0094 (size: 0x4)
    float SideFactorOnStraight;                                                       // 0x0098 (size: 0x4)
    float SideFactorOnCurve;                                                          // 0x009C (size: 0x4)
    float StartAlignFactorWhenNoOpponentsOnStraight;                                  // 0x00A0 (size: 0x4)
    float StartAlignFactorWhenNoOpponentsOnCurve;                                     // 0x00A4 (size: 0x4)
    float AlignFactorWhenNoOpponentsOnStraight;                                       // 0x00A8 (size: 0x4)
    float AlignFactorWhenNoOpponentsOnCurve;                                          // 0x00AC (size: 0x4)
    bool bAlignWhenNoObstacles;                                                       // 0x00B0 (size: 0x1)
    float AlignFactorWhenNoObstaclesOnStraight;                                       // 0x00B4 (size: 0x4)
    float AlignFactorWhenNoObstaclesOnCurve;                                          // 0x00B8 (size: 0x4)
    bool bUseTargetSideDistanceFilter;                                                // 0x00BC (size: 0x1)
    float TargetSideDistanceFilterK;                                                  // 0x00C0 (size: 0x4)
    float TargetSideDistanceFilterDamp;                                               // 0x00C4 (size: 0x4)
    bool KeepSideDistancePercentageWhenBlocked;                                       // 0x00C8 (size: 0x1)
    float SideDistancePercentageWhenBlocked;                                          // 0x00CC (size: 0x4)
    bool KeepTargetSideDistanceWhenBlocked;                                           // 0x00D0 (size: 0x1)
    float TargetSideDistanceWhenBlocked;                                              // 0x00D4 (size: 0x4)
    bool ConsiderAsObstacleBehindThreshold;                                           // 0x00D8 (size: 0x1)
    float ObstacleMinSplineDistanceLimitBehindThreshold;                              // 0x00DC (size: 0x4)
    float ObstacleMaxSplineDistanceLimitBehindThreshold;                              // 0x00E0 (size: 0x4)
    float ObstacleSideDistanceLimitBehindThreshold;                                   // 0x00E4 (size: 0x4)
    float ObstacleMinSideDistanceBehindThreshold;                                     // 0x00E8 (size: 0x4)
    float ExtendProjectionToBorderBehindThresholdLimit;                               // 0x00EC (size: 0x4)
    bool IgnoreAlignedChasers;                                                        // 0x00F0 (size: 0x1)
    float ChaserAlignmentThreshold;                                                   // 0x00F4 (size: 0x4)
    float ChasersMinSplineDistanceThreshold;                                          // 0x00F8 (size: 0x4)
    float AlignmentThreshold;                                                         // 0x00FC (size: 0x4)
    float AlignmentBlockMinSplineDistanceThreshold;                                   // 0x0100 (size: 0x4)
    float AlignmentBlockMaxSplineDistanceThreshold;                                   // 0x0104 (size: 0x4)
    float AlignmentBlockSpeedThreshold;                                               // 0x0108 (size: 0x4)
    bool bUseWorldSpaceAlignmentLogic;                                                // 0x010C (size: 0x1)
    bool bUseOnlyWorldSpaceAlignmentLogic;                                            // 0x010D (size: 0x1)
    bool bWorldSpaceAlignmentLogicUseCOMPositions;                                    // 0x010E (size: 0x1)
    float WorldSpaceAlignmentVelocityDirectionFactor;                                 // 0x0110 (size: 0x4)
    float WorldSpaceAlignmentConeAngle;                                               // 0x0114 (size: 0x4)
    float WorldSpaceAlignmentMaxDistance;                                             // 0x0118 (size: 0x4)
    float MinHeadToHeadSpeedInStartingSequence;                                       // 0x011C (size: 0x4)
    float MinHeadToHeadSpeed;                                                         // 0x0120 (size: 0x4)
    float BlockSpeedThreshold;                                                        // 0x0124 (size: 0x4)
    float BlockSideThreshold;                                                         // 0x0128 (size: 0x4)
    float BlockDistanceThreshold;                                                     // 0x012C (size: 0x4)
    float PredictedCurvatureRadiusLookAheadTime;                                      // 0x0130 (size: 0x4)
    float CurvatureRadiusThreshold;                                                   // 0x0134 (size: 0x4)
    float OpponentWidth;                                                              // 0x0138 (size: 0x4)
    float OpponentHeight;                                                             // 0x013C (size: 0x4)
    bool UseDifferentOpponentWidthBehindThreshold;                                    // 0x0140 (size: 0x1)
    float OpponentWidthBehindThreshold;                                               // 0x0144 (size: 0x4)
    float OpponentSpeedMultiplier;                                                    // 0x0148 (size: 0x4)
    float HumanSpeedMultiplier;                                                       // 0x014C (size: 0x4)
    float OpponentSpeedPredictionFactor;                                              // 0x0150 (size: 0x4)
    bool ApplyMultipliersOnlyOnSlowerOpponent;                                        // 0x0154 (size: 0x1)
    float TimeThreshold;                                                              // 0x0158 (size: 0x4)
    float HumanTimeThreshold;                                                         // 0x015C (size: 0x4)
    float BlockReduction;                                                             // 0x0160 (size: 0x4)
    FVector2D TimeToReachLimit;                                                       // 0x0164 (size: 0x8)
    float SpeedReduction;                                                             // 0x016C (size: 0x4)
    bool IgnoreFallenVehicles;                                                        // 0x0170 (size: 0x1)
    float SpeedLimiter;                                                               // 0x0174 (size: 0x4)
    float SpeedLimitMinDistance;                                                      // 0x0178 (size: 0x4)
    float BaseTargetSpeedMovementMultiplier;                                          // 0x017C (size: 0x4)
    float TargetSpeedAlignmentMultiplier;                                             // 0x0180 (size: 0x4)
    float TargetSpeedDangerMultiplier;                                                // 0x0184 (size: 0x4)
    float BlockTolerance;                                                             // 0x0188 (size: 0x4)
    float TargetSpeedMultiplierWhenNoOpponents;                                       // 0x018C (size: 0x4)
    float TargetSpeedMultiplierWhenNoObstacles;                                       // 0x0190 (size: 0x4)
    float ProjectionLinearityFactor;                                                  // 0x0194 (size: 0x4)
    float HumanProjectionLinearityFactor;                                             // 0x0198 (size: 0x4)
    float SnakeFactor;                                                                // 0x019C (size: 0x4)
    float SnakeFactorMultiplierWhenNoOpponents;                                       // 0x01A0 (size: 0x4)
    float BorderReenterDistance;                                                      // 0x01A4 (size: 0x4)
    FVector2D BrakeHelperTimeToReachInputRange;                                       // 0x01A8 (size: 0x8)
    FVector2D BrakeHelperSplineDistanceInputRange;                                    // 0x01B0 (size: 0x8)
    float BrakeHelperCombineFactor;                                                   // 0x01B8 (size: 0x4)
    FVector2D HelpFollowerWorldDistanceInputRange;                                    // 0x01BC (size: 0x8)
    TEnumAsByte<ECollisionChannel> DbgTerrainCollisionChannel;                        // 0x01C4 (size: 0x1)
    float DbgReferenceLineThickness;                                                  // 0x01C8 (size: 0x4)
    float DbgTargetLineThickness;                                                     // 0x01CC (size: 0x4)
    float DbgThresholdLineThickness;                                                  // 0x01D0 (size: 0x4)
    float DbgLookBackLineThickness;                                                   // 0x01D4 (size: 0x4)
    float DbgObstacleRegionLineThickness;                                             // 0x01D8 (size: 0x4)
    float DbgSplineBlockLineThickness;                                                // 0x01DC (size: 0x4)
    float DbgObstacleWidthLineThickness;                                              // 0x01E0 (size: 0x4)
    float DbgObstaclePointRadius;                                                     // 0x01E4 (size: 0x4)
    float DbgObstacleDifferentSplinePointRadius;                                      // 0x01E8 (size: 0x4)
    float DbgObstacleDifferentSplinePointZOffset;                                     // 0x01EC (size: 0x4)
    float DbgFrontBlockPointRadius;                                                   // 0x01F0 (size: 0x4)
    float DbgFrontBlockOffsetZ;                                                       // 0x01F4 (size: 0x4)
    float DbgLateralBlockPointRadius;                                                 // 0x01F8 (size: 0x4)
    float DbgLateralBlockOffsetZ;                                                     // 0x01FC (size: 0x4)

}; // Size: 0x200

class UIgnitionServiceContainer : public UBTService
{
    TArray<class UIgnitionServiceNode*> ServiceNodeContainer;                         // 0x0070 (size: 0x10)

}; // Size: 0x80

class UIgnitionServiceFlightTrajectory : public UIgnitionServiceNode
{
}; // Size: 0x88

class UIgnitionServiceFlightTrajectoryData : public UIgnitionAIData
{
    float FlightHeightThreshold;                                                      // 0x0028 (size: 0x4)
    float DeltaTimePredictionStep;                                                    // 0x002C (size: 0x4)

}; // Size: 0x30

class UIgnitionServiceJumpBehaviour : public UIgnitionServiceNode
{
}; // Size: 0xC0

class UIgnitionServiceJumpBehaviourData : public UIgnitionAIData
{
    TEnumAsByte<ECollisionChannel> TerrainCollisionChannel;                           // 0x0028 (size: 0x1)
    float SampleDeltaTime;                                                            // 0x002C (size: 0x4)
    float LandedHeightThreshold;                                                      // 0x0030 (size: 0x4)
    bool bUseDeprecatedSpeedReductionLogic;                                           // 0x0034 (size: 0x1)
    FVector2D LandTargetRangeAngleThreshold;                                          // 0x0038 (size: 0x8)
    FVector2D LandTargetRangeDeceleration;                                            // 0x0040 (size: 0x8)
    FVector2D LandBorderDistanceRangeThreshold;                                       // 0x0048 (size: 0x8)
    FVector2D LandBorderDistanceRangeDecelation;                                      // 0x0050 (size: 0x8)
    float LandSplineDistanceThreshold;                                                // 0x0058 (size: 0x4)
    bool SetTargetSideDistanceOnJump;                                                 // 0x005C (size: 0x1)
    float TargetSideDistanceBorderLimitOnJump;                                        // 0x0060 (size: 0x4)
    bool UseOffsetTargetOnJump;                                                       // 0x0064 (size: 0x1)
    float MinSlowDownSpeed;                                                           // 0x0068 (size: 0x4)
    bool ClampToJumpMaxSpeed;                                                         // 0x006C (size: 0x1)
    bool bDbgDrawPrecomputedJumpTrajectories;                                         // 0x006D (size: 0x1)
    float DbgDrawPrecomputedJumpTrajectoryDistanceLimit;                              // 0x0070 (size: 0x4)
    bool bDbgDrawPrecomputedJumpTrajectoryStartFromJumpActor;                         // 0x0074 (size: 0x1)
    bool bDbgDrawPrecomputedJumpTrajectoryStartFromTerrainHeight;                     // 0x0075 (size: 0x1)
    float DbgDrawPrecomputedJumpTrajectoryTimeStep;                                   // 0x0078 (size: 0x4)
    float DbgDrawPrecomputedJumpTrajectoryLandingHeightThreshold;                     // 0x007C (size: 0x4)
    float DbgDrawPrecomputedJumpTrajectoryDragScale;                                  // 0x0080 (size: 0x4)
    float DbgDrawPrecomputedJumpTrajectoryLifetime;                                   // 0x0084 (size: 0x4)
    float DbgDrawPrecomputedJumpTrajectoryThickness;                                  // 0x0088 (size: 0x4)
    bool bDbgDrawPrecomputedJumpTrajectoryReadSpeedAtSample;                          // 0x008C (size: 0x1)
    float DbgDrawPrecomputedJumpTrajectorySpeedDistanceStep;                          // 0x0090 (size: 0x4)

}; // Size: 0x98

class UIgnitionServiceJumpManager : public UIgnitionServiceNode
{
    class AAIJumpItemManagerActor* JumpsManager;                                      // 0x0038 (size: 0x8)

}; // Size: 0x40

class UIgnitionServiceJumpManagerData : public UIgnitionAIData
{
    float MaxDistanceThresholdToConsiderJump;                                         // 0x0028 (size: 0x4)

}; // Size: 0x30

class UIgnitionServiceNode : public UObject
{
    FName ParamKeyName;                                                               // 0x0028 (size: 0x8)
    bool ShowDebug;                                                                   // 0x0030 (size: 0x1)
    bool ShowDebugHUD;                                                                // 0x0031 (size: 0x1)

}; // Size: 0x38

class UIgnitionServiceResponsiveStart : public UIgnitionServiceNode
{
}; // Size: 0x38

class UIgnitionServiceResponsiveStartData : public UIgnitionAIData
{
    FVector2D SecondDelay;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UIgnitionServiceRubberband : public UIgnitionServiceNode
{
    class AIgnitionVehiclePawn* LocalPlayerPawn;                                      // 0x0038 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x0040 (size: 0x8)

}; // Size: 0x58

class UIgnitionServiceRubberbandData : public UIgnitionAIData
{
    float RubberbandActivationDelay;                                                  // 0x0028 (size: 0x4)
    FVector2D NeutralRange;                                                           // 0x002C (size: 0x8)
    float MaxDistanceAhead;                                                           // 0x0034 (size: 0x4)
    float MaxDistanceBackwards;                                                       // 0x0038 (size: 0x4)
    TArray<FRubberbandOffsetContainer> DifficultiesOffsetContainer;                   // 0x0040 (size: 0x10)

}; // Size: 0x50

class UIgnitionServiceScrubBehaviour : public UIgnitionServiceNode
{
    bool UseFlightTrajectoryTime;                                                     // 0x0038 (size: 0x1)

}; // Size: 0x78

class UIgnitionServiceScrubBehaviourData : public UIgnitionAIData
{
    float MinRaceTime;                                                                // 0x0028 (size: 0x4)
    float MinJumpDeltaDistance;                                                       // 0x002C (size: 0x4)
    float MaxJumpDeltaDistance;                                                       // 0x0030 (size: 0x4)
    float MinSpeedThreshold;                                                          // 0x0034 (size: 0x4)
    float DefaultMinScrubTime;                                                        // 0x0038 (size: 0x4)
    float DefaultMaxScrubTime;                                                        // 0x003C (size: 0x4)
    float EndScrubTimeFlightPercent;                                                  // 0x0040 (size: 0x4)
    float DirectionAngleThreshold;                                                    // 0x0044 (size: 0x4)
    float MaxScrubTimeOnGround;                                                       // 0x0048 (size: 0x4)
    float MaxJumpDistanceOnGround;                                                    // 0x004C (size: 0x4)
    float AngleThreshold;                                                             // 0x0050 (size: 0x4)
    float MaxPerpendicularAngleThreshold;                                             // 0x0054 (size: 0x4)

}; // Size: 0x58

class UIgnitionServiceSideOffset : public UIgnitionServiceNode
{
}; // Size: 0x40

class UIgnitionServiceSideOffsetData : public UIgnitionAIData
{
    float ThresholdPercentageVehicleSideDistance;                                     // 0x0028 (size: 0x4)
    float MovementMultiplier;                                                         // 0x002C (size: 0x4)

}; // Size: 0x30

class UIgnitionServiceSnakeTrajectory : public UIgnitionServiceNode
{
}; // Size: 0x40

class UIgnitionServiceSnakeTrajectoryData : public UIgnitionAIData
{
    float MinFrequency;                                                               // 0x0028 (size: 0x4)
    float MaxFrequency;                                                               // 0x002C (size: 0x4)
    float MinDelay;                                                                   // 0x0030 (size: 0x4)
    float MaxDelay;                                                                   // 0x0034 (size: 0x4)
    float MaxLeftPercentage;                                                          // 0x0038 (size: 0x4)
    float MaxRightPercentage;                                                         // 0x003C (size: 0x4)

}; // Size: 0x40

class UIgnitionServiceSplineChoice : public UIgnitionServiceNode
{
}; // Size: 0x38

class UIgnitionServiceSplineSwitch : public UIgnitionServiceNode
{
    class AAIJumpItemManagerActor* JumpManager;                                       // 0x0078 (size: 0x8)

}; // Size: 0x80

class UIgnitionServiceSplineSwitchData : public UIgnitionAIData
{
    bool bBehaviourEnabledOnHuman;                                                    // 0x0028 (size: 0x1)
    bool bBehaviourEnabledOnAI;                                                       // 0x0029 (size: 0x1)
    FString HumanForcedSplineTag;                                                     // 0x0030 (size: 0x10)
    FString AIForcedSplineTag;                                                        // 0x0040 (size: 0x10)
    float MinRaceTime;                                                                // 0x0050 (size: 0x4)
    bool bAlwaysPickBestScoreSpline;                                                  // 0x0054 (size: 0x1)
    bool bChangeSplineOnlyIfLateralPathIsFree;                                        // 0x0055 (size: 0x1)
    bool bChangeSplineOnlyIfLongitudinalPathIsFree;                                   // 0x0056 (size: 0x1)
    bool bOpponentObstructCurrentSplineInsteadOfClosest;                              // 0x0057 (size: 0x1)
    bool bCheckCurvatureRadiusOnTrackSpline;                                          // 0x0058 (size: 0x1)
    float CurvatureRadiusThreshold;                                                   // 0x005C (size: 0x4)
    float CurvatureRadiusLookAheadTime;                                               // 0x0060 (size: 0x4)
    float CurvatureRadiusLookAheadBlendFactor;                                        // 0x0064 (size: 0x4)
    float ChanceToSwitchExitingFromCurve;                                             // 0x0068 (size: 0x4)
    float ChanceToSwitchEnteringInCurve;                                              // 0x006C (size: 0x4)
    float SwitchJumpDistanceThreshold;                                                // 0x0070 (size: 0x4)
    bool bSwitchJumpDistanceThresholdUseApproachDistance;                             // 0x0074 (size: 0x1)
    float SwitchApproachDistanceMultiplier;                                           // 0x0078 (size: 0x4)
    float MinSplineScore;                                                             // 0x007C (size: 0x4)
    float MaxSplineScore;                                                             // 0x0080 (size: 0x4)
    float AIGuidanceStartingScore;                                                    // 0x0084 (size: 0x4)
    float CurrentSplineScore;                                                         // 0x0088 (size: 0x4)
    float NearestSplineScore;                                                         // 0x008C (size: 0x4)
    float MinConsideredSplineDistance;                                                // 0x0090 (size: 0x4)
    float MaxConsideredSplineDistance;                                                // 0x0094 (size: 0x4)
    float SplineSpaceLongitudinalAlignmentThreshold;                                  // 0x0098 (size: 0x4)
    float MaxLateralDistanceForSplineSpaceLongitudinalBlocks;                         // 0x009C (size: 0x4)
    float SplineSpaceLongitudinalBlockScore;                                          // 0x00A0 (size: 0x4)
    float SplineSpaceLateralAlignmentThreshold;                                       // 0x00A4 (size: 0x4)
    float SplineSpaceLateralBlockScore;                                               // 0x00A8 (size: 0x4)

}; // Size: 0xB0

class UIgnitionServiceStadiumJumpBehaviour : public UIgnitionServiceNode
{
    class AIgnitionAltimetryManager* AltimetryManager;                                // 0x0088 (size: 0x8)

}; // Size: 0xE8

class UIgnitionServiceStadiumJumpBehaviourData : public UIgnitionAIData
{
    float SampleDeltaTime;                                                            // 0x0028 (size: 0x4)
    float LandedHeightThreshold;                                                      // 0x002C (size: 0x4)
    float MinSlowDownSpeed;                                                           // 0x0030 (size: 0x4)
    float JumpPeakThreshold;                                                          // 0x0034 (size: 0x4)
    float PreviusJumpThreshold;                                                       // 0x0038 (size: 0x4)
    float FlowDistanceFromJumpApproach;                                               // 0x003C (size: 0x4)
    float ComputedSpeedMultiplier;                                                    // 0x0040 (size: 0x4)
    float MaxCurvatureAllowed;                                                        // 0x0044 (size: 0x4)
    float AlgorithmErrorThreshold;                                                    // 0x0048 (size: 0x4)
    float DragCoefficient;                                                            // 0x004C (size: 0x4)
    bool ComputeAllFrame;                                                             // 0x0050 (size: 0x1)

}; // Size: 0x58

class UIgnitionServiceStartingGrid : public UIgnitionServiceNode
{
}; // Size: 0x38

class UIgnitionServiceStartingGridData : public UIgnitionAIData
{
    float StartingPhaseDuration;                                                      // 0x0028 (size: 0x4)
    float NeutralSideDistanceFactor;                                                  // 0x002C (size: 0x4)
    float StartingPhaseNeutralSideDistanceFactor;                                     // 0x0030 (size: 0x4)

}; // Size: 0x38

class UIgnitionServiceStartingSpline : public UIgnitionServiceNode
{
    float CurvatureThreshold;                                                         // 0x0038 (size: 0x4)
    FName StartingSplineTag;                                                          // 0x003C (size: 0x8)

}; // Size: 0x58

class UIgnitionServiceTargetUpdate : public UIgnitionServiceNode
{
}; // Size: 0x38

class UIgnitionServiceTargetUpdateData : public UIgnitionAIData
{
    float MaxSpeed;                                                                   // 0x0028 (size: 0x4)
    float DeltaZero;                                                                  // 0x002C (size: 0x4)
    float SpeedFactor;                                                                // 0x0030 (size: 0x4)
    float SpeedExponential;                                                           // 0x0034 (size: 0x4)
    float SuggestedSpeedLookAheadTime;                                                // 0x0038 (size: 0x4)
    float SuggestedSpeedLookAheadBlendFactor;                                         // 0x003C (size: 0x4)
    float RouteForkDistance;                                                          // 0x0040 (size: 0x4)
    float RouteForkMaxSpeed;                                                          // 0x0044 (size: 0x4)
    FVector2D OutOfTrackRange;                                                        // 0x0048 (size: 0x8)
    float OutOfTrackSpeedCorrection;                                                  // 0x0050 (size: 0x4)
    FVector2D AIBorderBlendRaceTimeRange;                                             // 0x0054 (size: 0x8)
    float SpeedDifficultyBlendRaceTime;                                               // 0x005C (size: 0x4)

}; // Size: 0x60

class UIgnitionServiceVehicleAvoidance : public UIgnitionServiceNode
{
    bool bSlowDownOnBlock;                                                            // 0x0038 (size: 0x1)
    bool bTargetMoveInternal;                                                         // 0x0039 (size: 0x1)

}; // Size: 0x68

class UIgnitionServiceVehicleAvoidanceData : public UIgnitionAIData
{
    float SpeedFactor;                                                                // 0x0028 (size: 0x4)
    float MaxOpponentDistance;                                                        // 0x002C (size: 0x4)
    float MinBoundingPadding;                                                         // 0x0030 (size: 0x4)
    float MaxBoundingPadding;                                                         // 0x0034 (size: 0x4)
    float MaxFlankedPadding;                                                          // 0x0038 (size: 0x4)
    float OpponentBackPadding;                                                        // 0x003C (size: 0x4)
    float MinBoundingPaddingTTRThreshold;                                             // 0x0040 (size: 0x4)
    float MaxBoundingPaddingTTRThreshold;                                             // 0x0044 (size: 0x4)
    float BorderLimit;                                                                // 0x0048 (size: 0x4)
    float TimeToReachThreshold;                                                       // 0x004C (size: 0x4)
    float BlockingThresholdDistance;                                                  // 0x0050 (size: 0x4)
    float BlockSpeedLimitMinTimeToReach;                                              // 0x0054 (size: 0x4)
    float BlockSpeedLimitMaxTimeToReach;                                              // 0x0058 (size: 0x4)
    float RealDeltaTargetAppliedThreshold;                                            // 0x005C (size: 0x4)
    float SlowDownExponentialBase;                                                    // 0x0060 (size: 0x4)
    float SlowDownExponentMultiplier;                                                 // 0x0064 (size: 0x4)
    float SpeedLimitMultiplier;                                                       // 0x0068 (size: 0x4)
    float MinSpeedLimit;                                                              // 0x006C (size: 0x4)
    float AheadDistanceThresholdToLimitSpeed;                                         // 0x0070 (size: 0x4)
    float CollisionMaxBrakeTTR;                                                       // 0x0074 (size: 0x4)
    float CollisionMinBrakeTTR;                                                       // 0x0078 (size: 0x4)
    float CollisionNoThrottleTTR;                                                     // 0x007C (size: 0x4)
    float CollisionMaxThrottleTTR;                                                    // 0x0080 (size: 0x4)
    float CollisionCapsuleHorizontal;                                                 // 0x0084 (size: 0x4)
    float CollisionCapsuleVertical;                                                   // 0x0088 (size: 0x4)
    float CollisionLocationOffset;                                                    // 0x008C (size: 0x4)
    float SphereOffsetFromCenter;                                                     // 0x0090 (size: 0x4)
    float RadiusMinSeparation;                                                        // 0x0094 (size: 0x4)
    float SlowDownReferenceSpeedOffset;                                               // 0x0098 (size: 0x4)
    bool BoxProjection;                                                               // 0x009C (size: 0x1)
    bool bAvoidanceOnPlayerOnly;                                                      // 0x009D (size: 0x1)

}; // Size: 0xA0

class UIgnitionServiceVehicleHeatAvoidance : public UIgnitionServiceNode
{
}; // Size: 0x58

class UIgnitionServiceVehicleHeatAvoidanceData : public UIgnitionAIData
{
    float MaxOpponentDistance;                                                        // 0x0028 (size: 0x4)
    float LateralPeakFactor;                                                          // 0x002C (size: 0x4)
    float LateralFormFactor;                                                          // 0x0030 (size: 0x4)
    float LongitudinalPeakFactor;                                                     // 0x0034 (size: 0x4)
    float LongitudinalFormFactor;                                                     // 0x0038 (size: 0x4)

}; // Size: 0x40

class UIgnitionSetCanHandleMatchStateFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    bool bCanHandleMatchState;                                                        // 0x0050 (size: 0x1)

}; // Size: 0x58

class UIgnitionSetHandleMatchStateFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    bool ManageOnEnter;                                                               // 0x0028 (size: 0x1)
    bool SetOnEnter;                                                                  // 0x0029 (size: 0x1)
    bool ForceUpdateOnEnableOnEnter;                                                  // 0x002A (size: 0x1)
    bool ManageOnExit;                                                                // 0x002B (size: 0x1)
    bool SetOnExit;                                                                   // 0x002C (size: 0x1)
    bool ForceUpdateOnEnableOnExit;                                                   // 0x002D (size: 0x1)

}; // Size: 0x30

class UIgnitionSetMatchStateFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    bool UseFSMStateName;                                                             // 0x0028 (size: 0x1)
    FName MatchStateName;                                                             // 0x002C (size: 0x8)

}; // Size: 0x38

class UIgnitionSettingsControllerStickSwitchHelper : public UListModelHelper
{

    bool InitItemModels_Implementation();
}; // Size: 0x50

class UIgnitionSettingsControllerStickSwitchModel : public UItemModel
{
}; // Size: 0x30

class UIgnitionSettingsControllerSwitchHelper : public UListModelHelper
{

    bool InitItemModels_Implementation();
}; // Size: 0x50

class UIgnitionSettingsControllerSwitchModel : public UItemModel
{
}; // Size: 0x30

class UIgnitionSideViewCameraBehavior : public UIgnitionCameraBehavior
{
    FSideViewAxisParameters YawModifier;                                              // 0x0210 (size: 0x1C)
    FSideViewAxisParameters PitchModifier;                                            // 0x022C (size: 0x1C)
    float RotatorFilterSpeed;                                                         // 0x0248 (size: 0x4)
    bool RotateSpringArm;                                                             // 0x024C (size: 0x1)
    bool CheckIfCameraInputsAreDisabled;                                              // 0x024D (size: 0x1)
    TWeakObjectPtr<class APlayerController> PlayerController;                         // 0x0250 (size: 0x8)
    TWeakObjectPtr<class UIgnitionCameraStatesSwitcherComponent> CameraStatesSwitcherRef; // 0x0258 (size: 0x8)
    FRotator PreviousRotationOffset;                                                  // 0x0260 (size: 0xC)

}; // Size: 0x270

class UIgnitionSimpleParticlesActivatorComponent : public UIgnitionParticlesActivatorComponent
{
}; // Size: 0xB8

class UIgnitionSkeletalParametersComponent : public UActorComponent
{
    bool bActivateComponent;                                                          // 0x00B0 (size: 0x1)
    bool bUseFrameSkipPerLod;                                                         // 0x00B1 (size: 0x1)
    TArray<int32> FrameSkipPerLod;                                                    // 0x00B8 (size: 0x10)
    TArray<float> FrameSkipPerDistance;                                               // 0x00C8 (size: 0x10)
    bool bInterpolateSkippedFrames;                                                   // 0x00D8 (size: 0x1)
    bool bHideableFromScalabilitySettings;                                            // 0x00D9 (size: 0x1)
    float InitialPosition;                                                            // 0x00DC (size: 0x4)
    uint8 QualityOverrideMultiplier;                                                  // 0x00E0 (size: 0x1)
    uint16 SpecificSkeletalScalabilityNumber;                                         // 0x00E2 (size: 0x2)
    uint16 SpecificSkeletalScalabilityFrameSkip;                                      // 0x00E4 (size: 0x2)
    float MaxAnimationDistance;                                                       // 0x00E8 (size: 0x4)
    float TickInterval;                                                               // 0x00EC (size: 0x4)

}; // Size: 0x110

class UIgnitionSlipstreamComponent : public UActorComponent
{
    float SlipstreamMaxDistance;                                                      // 0x00B8 (size: 0x4)
    float SlipstreamFactor;                                                           // 0x00BC (size: 0x4)
    float SlipstreamDistanceFactor;                                                   // 0x00C0 (size: 0x4)
    float SlipstreamSideDistanceFactor;                                               // 0x00C4 (size: 0x4)
    float SlipstreamMultiplier;                                                       // 0x00C8 (size: 0x4)

}; // Size: 0xE8

class UIgnitionSnapToTerrainComponent : public UActorComponent
{
    bool bSnap;                                                                       // 0x00B0 (size: 0x1)
    bool bSmooth;                                                                     // 0x00B1 (size: 0x1)
    float SmoothSpeed;                                                                // 0x00B4 (size: 0x4)
    TArray<FName> SocketNames;                                                        // 0x00B8 (size: 0x10)

}; // Size: 0xE8

class UIgnitionSpawnAndDestroyActorsFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TArray<class TSubclassOf<AActor>> ActorClassesToSpawn;                            // 0x0028 (size: 0x10)
    TArray<class AActor*> SpawnedActors;                                              // 0x0038 (size: 0x10)

}; // Size: 0x48

class UIgnitionSpectatorPage : public UIgnitionPage
{

    void HideHUD();
}; // Size: 0x2C8

class UIgnitionSpectatorRaceFsmState : public UIgnitionFsmState
{
    TSubclassOf<class AIgnitionSpectatorActor> ReplayPlayerActorClass;                // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionSpectatorPage> SpectatorPageClass;                     // 0x0050 (size: 0x8)
    TWeakObjectPtr<class AIgnitionSpectatorActor> ReplayPlayerActorRef;               // 0x0058 (size: 0x8)

    void OnPlayerLeft(FString PlayerName, FString UniqueNetIdStr);
}; // Size: 0x60

class UIgnitionSpeedCameraBehavior : public UIgnitionCameraBehavior
{
    float MinSpeed;                                                                   // 0x0210 (size: 0x4)
    float MaxSpeed;                                                                   // 0x0214 (size: 0x4)
    float MaxAcceleration;                                                            // 0x0218 (size: 0x4)
    FVector LocationOffset;                                                           // 0x021C (size: 0xC)
    FRotator RotationOffset;                                                          // 0x0228 (size: 0xC)
    float FOVOffset;                                                                  // 0x0234 (size: 0x4)
    FLinearFirstOrderConfig SpeedFilterConfig;                                        // 0x0238 (size: 0x10)
    bool EnableDistSpring;                                                            // 0x0248 (size: 0x1)
    bool UseDistSpringAsOffset;                                                       // 0x0249 (size: 0x1)
    float RestDist;                                                                   // 0x024C (size: 0x4)
    float DistanceStiffness;                                                          // 0x0250 (size: 0x4)
    float DistanceDamping;                                                            // 0x0254 (size: 0x4)
    float AccelerationDistOffset;                                                     // 0x0258 (size: 0x4)
    float SpeedDistOffset;                                                            // 0x025C (size: 0x4)
    float PreviousVehicleSpeed;                                                       // 0x0260 (size: 0x4)
    TWeakObjectPtr<class AIgnitionVehiclePawn> OwnerVehicle;                          // 0x0264 (size: 0x8)

}; // Size: 0x2C0

class UIgnitionSpeedDependingCameraComponent : public UIgnitionCameraBehavior
{
    class UCameraComponent* CameraParent;                                             // 0x0210 (size: 0x8)
    class AIgnitionVehiclePawn* VehicleParent;                                        // 0x0218 (size: 0x8)
    class UPhysicsVehicleMovementComponent* VehicleMovement;                          // 0x0230 (size: 0x8)
    float MaxAdmissibleSpeed;                                                         // 0x0238 (size: 0x4)
    float MinAdmissibleSpeed;                                                         // 0x023C (size: 0x4)
    float MaxFOVIncrement;                                                            // 0x0240 (size: 0x4)
    float MaxDriftAngle;                                                              // 0x0244 (size: 0x4)
    FRotator RotationOffset;                                                          // 0x0248 (size: 0xC)
    float MaxAccelerationValue;                                                       // 0x0254 (size: 0x4)
    float AccelerationMaxFOVIncrement;                                                // 0x0258 (size: 0x4)
    bool DriftControlEnabled;                                                         // 0x025C (size: 0x1)
    FRotator AccelerationRotationOffset;                                              // 0x0260 (size: 0xC)
    FVector StrengthRotation;                                                         // 0x026C (size: 0xC)
    FVector BouncinessRotation;                                                       // 0x0278 (size: 0xC)
    float StrengthFOV;                                                                // 0x0284 (size: 0x4)
    float BouncinessFOV;                                                              // 0x0288 (size: 0x4)
    float deltafilter;                                                                // 0x028C (size: 0x4)
    float StrengthSpringArmLength;                                                    // 0x0290 (size: 0x4)
    float BouncinessSpringArmLength;                                                  // 0x0294 (size: 0x4)
    float StrengthSpringArmPitch;                                                     // 0x0298 (size: 0x4)
    float BouncinessSpringArmPitch;                                                   // 0x029C (size: 0x4)
    float SpringArmLengthOffset;                                                      // 0x02A0 (size: 0x4)
    float SpringArmPitchOffset;                                                       // 0x02A4 (size: 0x4)
    float AccelerationSpringArmLengthOffset;                                          // 0x02A8 (size: 0x4)
    float AccelerationSpringArmPitchOffset;                                           // 0x02AC (size: 0x4)
    class UPhysicalMaterial* CurrentMaterial;                                         // 0x02B0 (size: 0x8)
    bool ActiveWhenPaused;                                                            // 0x02B8 (size: 0x1)
    bool TurnedOn;                                                                    // 0x02B9 (size: 0x1)
    class APlayerController* currentPlayerController;                                 // 0x03D8 (size: 0x8)
    class UIgnitionSpringArmComponent* currentSpringArm;                              // 0x03F0 (size: 0x8)
    class UPhysicsVehicleWheel* Wheel;                                                // 0x03F8 (size: 0x8)

}; // Size: 0x410

class UIgnitionSpeedTrapComponent : public UActorComponent
{
    TArray<class ASpeedTrapMarker*> SpeedMarkers;                                     // 0x00C8 (size: 0x10)
    TArray<int32> SavedSpeedResult;                                                   // 0x0108 (size: 0x10)
    bool bSpeedIsCombined;                                                            // 0x0118 (size: 0x1)
    class AIgnitionTrackSpline* TrackSpline;                                          // 0x0120 (size: 0x8)
    class UBikeInputHandler* BikeInputHandler;                                        // 0x0128 (size: 0x8)
    class AIgnitionBaseVehicle* VehiclePawn;                                          // 0x0130 (size: 0x8)
    class AIgnitionIdealTrajectory* IdealTrajectorySpline;                            // 0x0138 (size: 0x8)
    class AIgnitionPlayerController* PlayerController;                                // 0x0140 (size: 0x8)
    class UIgnitionFsmComponent* FSMComponent;                                        // 0x0148 (size: 0x8)
    class UIgnitionCompetitionResultComponent* ResultManager;                         // 0x0150 (size: 0x8)
    class UIgnitionResultItem* ResultItem;                                            // 0x0158 (size: 0x8)
    float DistanceOffset;                                                             // 0x0178 (size: 0x4)
    bool IsCompleteTest;                                                              // 0x01AC (size: 0x1)
    float TimeForSingleTest;                                                          // 0x01B0 (size: 0x4)
    float TimeForCompleteTest;                                                        // 0x01B4 (size: 0x4)
    float LimitTimeLap;                                                               // 0x01B8 (size: 0x4)
    bool IsSpeedTestPassed;                                                           // 0x01BC (size: 0x1)
    float ShowSpeedOffset;                                                            // 0x01C0 (size: 0x4)
    bool IsTutorial;                                                                  // 0x01C5 (size: 0x1)
    TSubclassOf<class UIgnitionWidget> FeedBackWidgetClass;                           // 0x01C8 (size: 0x8)
    TSubclassOf<class UIgnitionWidget> FeedBackSmallWidgetClass;                      // 0x01D0 (size: 0x8)
    FIgnitionSpeedTrapComponentOnObjectiveChange OnObjectiveChange;                   // 0x01D8 (size: 0x10)
    void SetObjetiveText(FText ObjectiveText);
    FIgnitionSpeedTrapComponentOnDistanceChange OnDistanceChange;                     // 0x01E8 (size: 0x10)
    void SetDistanceText(FText DistanceText);
    FIgnitionSpeedTrapComponentOnResultChange OnResultChange;                         // 0x01F8 (size: 0x10)
    void SetResultText(FText ResultText);
    FIgnitionSpeedTrapComponentOnResultColorChange OnResultColorChange;               // 0x0208 (size: 0x10)
    void SetResultColor(bool IsPassed);
    FIgnitionSpeedTrapComponentOnTestColorChange OnTestColorChange;                   // 0x0218 (size: 0x10)
    void SetTestColor();
    FIgnitionSpeedTrapComponentOnRestoreColor OnRestoreColor;                         // 0x0228 (size: 0x10)
    void RestoreColor();
    FIgnitionSpeedTrapComponentOnRecapChange OnRecapChange;                           // 0x0238 (size: 0x10)
    void SetRecapTest(int32 RecapIndex, ERecapBoxTestType BoxTestType);
    class AIgnitionSplineMarker* CurrentMarker;                                       // 0x0250 (size: 0x8)
    class UMaterialInterface* SpeedTestMaterial;                                      // 0x0270 (size: 0x8)
    class UStaticMesh* SpeedTestStaticMesh;                                           // 0x0278 (size: 0x8)
    int32 SpeedTestLaps;                                                              // 0x0290 (size: 0x4)

    void SpeedMarkerPassed(class AIgnitionVehiclePawn* Vehicle, class ASpeedTrapMarker* Marker);
    void SetUpTest();
    void SetSpeedLaps(int32 InSpeedLaps);
    int32 GetTotalLapBasedTest();
    float GetSpeedTrapsPoints();
    int32 GetSpeedTestLaps();
    int32 GetSpeedLaps();
    void ExitTest();
    void EndResultWait();
    void EndLapPassed(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
}; // Size: 0x2B8

class UIgnitionSplineChoiceData : public UIgnitionAIData
{
    float ForkDistanceCheck;                                                          // 0x0028 (size: 0x4)
    float CheckDensity;                                                               // 0x002C (size: 0x4)
    float ForkAtSplineEnd;                                                            // 0x0030 (size: 0x4)
    float TargetPredictionOffset;                                                     // 0x0034 (size: 0x4)
    float DebugDrawTime;                                                              // 0x0038 (size: 0x4)
    float DebugDrawLineThickness;                                                     // 0x003C (size: 0x4)

}; // Size: 0x40

class UIgnitionSplineChoiceInfo : public UObject
{
    class UIgnitionSplineComponent* CurrentSpline;                                    // 0x0030 (size: 0x8)
    class UIgnitionSplineComponent* NextSpline;                                       // 0x0038 (size: 0x8)
    int32 ForkIndex;                                                                  // 0x0040 (size: 0x4)
    bool DecisionTaken;                                                               // 0x0044 (size: 0x1)

    void Reset();
}; // Size: 0xE8

class UIgnitionSplineComponent : public UIgnitionSplineComponentBase
{
    class UCurve* Curve;                                                              // 0x0870 (size: 0x8)
    class UCurveNetwork* CurveNetwork;                                                // 0x0878 (size: 0x8)
    TEnumAsByte<ECollisionChannel> TerrainCollisionChannel;                           // 0x0880 (size: 0x1)
    float TerrainRaycastUpLength;                                                     // 0x0884 (size: 0x4)
    float TerrainRaycastDownLength;                                                   // 0x0888 (size: 0x4)
    float SlopeBankAngleComputationForwardStep;                                       // 0x088C (size: 0x4)
    bool bAccurateSlopeBankAngleComputation;                                          // 0x0890 (size: 0x1)
    float SlopeBankAngleSplineArrayStep;                                              // 0x0894 (size: 0x4)
    float SlopeAngleSample;                                                           // 0x0898 (size: 0x4)
    float BankAngleSample;                                                            // 0x089C (size: 0x4)
    bool BorderSplineCanRespawn;                                                      // 0x08A0 (size: 0x1)
    float Length;                                                                     // 0x08A4 (size: 0x4)
    float Start;                                                                      // 0x08A8 (size: 0x4)
    float Finish;                                                                     // 0x08AC (size: 0x4)
    float LapLength;                                                                  // 0x08B0 (size: 0x4)
    float RespawnDistance;                                                            // 0x08B4 (size: 0x4)
    TArray<FMarkerDistancePair> Markers;                                              // 0x08B8 (size: 0x10)
    TArray<FIgnitionSplineFork> Forks;                                                // 0x08C8 (size: 0x10)
    TArray<class UIgnitionSplineInterface*> PermittedSplines;                         // 0x08D8 (size: 0x10)
    FSplineFloatArray CurvatureR;                                                     // 0x08E8 (size: 0x18)
    FSplineFloatArray SlopeAngles;                                                    // 0x0900 (size: 0x18)
    FSplineFloatArray BankAngles;                                                     // 0x0918 (size: 0x18)
    FSplineFloatArray LeftBorderDistance;                                             // 0x0930 (size: 0x18)
    FSplineFloatArray RightBorderDistance;                                            // 0x0948 (size: 0x18)
    FSplineFloatArray LeftAIBorderDistance;                                           // 0x0960 (size: 0x18)
    FSplineFloatArray RightAIBorderDistance;                                          // 0x0978 (size: 0x18)
    FSplineFloatArray LeftRespawnDistance;                                            // 0x0990 (size: 0x18)
    FSplineFloatArray RightRespawnDistance;                                           // 0x09A8 (size: 0x18)
    FSplineFloatArray LeftDistanceOnBorder;                                           // 0x09C0 (size: 0x18)
    FSplineFloatArray RightDistanceOnBorder;                                          // 0x09D8 (size: 0x18)
    bool UseDeprecatedCurvatureComputation;                                           // 0x09F0 (size: 0x1)
    float DeprecatedCurvatureRangeLength;                                             // 0x09F4 (size: 0x4)
    bool UseCurvatureFilter;                                                          // 0x09F8 (size: 0x1)
    float CurvatureFilterCutWavelength;                                               // 0x09FC (size: 0x4)
    float BorderDistanceClamp;                                                        // 0x0A00 (size: 0x4)
    TArray<FVector2D> NoRespawnZones;                                                 // 0x0A08 (size: 0x10)
    int32 AIBorderRange;                                                              // 0x0A18 (size: 0x4)
    float AIBorderFactor;                                                             // 0x0A1C (size: 0x4)
    bool AIBorderBothSides;                                                           // 0x0A20 (size: 0x1)
    FSplinePhysicalMaterialArray TerrainPhysicalMaterials;                            // 0x0A28 (size: 0x18)

    float SplineDistanceToLapDistance(float SplineDistance);
    float LapDistanceToSplineDistance(float LapDistance);
    bool IsTerrainPhysicalMaterialArrayEmpty();
    bool IsSlopeAngleArrayEmpty();
    bool IsBankAngleArrayEmpty();
    class UCurveNetwork* InitCurveNetwork();
    FTransform GetTransformAtDistanceAvoidingNoRespawnZones(float Distance);
    FTransform GetTransformAtDistance(float Distance);
    class UPhysicalMaterial* GetTerrainPhysicalMaterialAtDistance(float Distance, bool ComputeIfNotCached);
    FVector GetPositionAtDistance(float Distance);
    FVector GetPositionAndTangentAtDistance(float Distance, FVector& Tangent);
    float GetFilteredCurvatureRadiusAtSample(int32 I);
    float GetFilteredCurvatureRadiusAtDistance(float Distance);
    float GetCurvatureRadiusAtSample(int32 I);
    float GetCurvatureRadiusAtDistance(float Distance);
    void GetBordersAtDistance(float Distance, float& LeftBorder, float& RightBorder);
    void GetAIBordersAtDistance(float Distance, float& LeftBorder, float& RightBorder);
    class UCurveNetwork* GenerateCurveNetwork();
    class UCurve* GenerateCurve();
    bool AreSlopeBankAngleArrayEmpty();
}; // Size: 0xA60

class UIgnitionSplineComponentBase : public UIgnitionSplineInterface
{
    float SplineLength;                                                               // 0x0558 (size: 0x4)
    bool EnsureC2Continuity;                                                          // 0x055C (size: 0x1)
    FLinearColor EditorSelectedSplineColor;                                           // 0x0560 (size: 0x10)
    float ShowDebugPosition;                                                          // 0x0570 (size: 0x4)
    uint8 TerrainCollision;                                                           // 0x0574 (size: 0x1)
    uint8 TerrainCollisionAlignment;                                                  // 0x0574 (size: 0x1)
    uint8 CollideAlsoWithNoCollidableObjects;                                         // 0x0574 (size: 0x1)
    TMap<class FName, class bool> CollisionChannels;                                  // 0x0578 (size: 0x50)
    float TerrainOffset;                                                              // 0x05C8 (size: 0x4)
    uint8 bCreateBarrierFromSpline;                                                   // 0x05CC (size: 0x1)
    TEnumAsByte<ECollisionSide> CollisionSide;                                        // 0x05D0 (size: 0x1)
    TEnumAsByte<ECollisionPlaneDir> CollisionPlane;                                   // 0x05D1 (size: 0x1)
    float BarrierHeight;                                                              // 0x05D4 (size: 0x4)
    float BarrierLateralOffset;                                                       // 0x05D8 (size: 0x4)
    float BarrierPlaneXYLateralOffset;                                                // 0x05DC (size: 0x4)
    bool BarrierSnapedToTerrain;                                                      // 0x05E0 (size: 0x1)
    bool BarrierKeepVisibilityEnable;                                                 // 0x05E1 (size: 0x1)
    bool BarrierRollFromSpline;                                                       // 0x05E2 (size: 0x1)
    float BarrierLengthBeforeStart;                                                   // 0x05E4 (size: 0x4)
    float BarrierLengthAfterEnd;                                                      // 0x05E8 (size: 0x4)
    int32 SubDivisionStep;                                                            // 0x05EC (size: 0x4)
    float MaxSampleLen;                                                               // 0x05F0 (size: 0x4)
    bool ComputeReferenceSpeed;                                                       // 0x05F4 (size: 0x1)
    FRefVelGeneratorConfiguration RefVelGeneratorConfiguration;                       // 0x05F8 (size: 0x210)
    TArray<FTrackCorrectionTableRow> RefVelAccelerationCorrectionTable;               // 0x0808 (size: 0x10)
    bool ShowReferenceSpeed;                                                          // 0x0818 (size: 0x1)
    float VelocityTextScaleFactor;                                                    // 0x081C (size: 0x4)
    float TravelTime;                                                                 // 0x0820 (size: 0x4)
    bool IsPitSpline;                                                                 // 0x0824 (size: 0x1)
    float PitLaneSpeedLimitStartPosition;                                             // 0x0828 (size: 0x4)
    float PitLaneSpeedLimitEndPosition;                                               // 0x082C (size: 0x4)
    class UBillboardTextGenerator* TextGen;                                           // 0x0838 (size: 0x8)

    float TrackPosition_BP(const FVector& Location);
    bool HasBeenEdited();
}; // Size: 0x870

class UIgnitionSplineFollowerComponent : public UActorComponent
{
    FIgnitionSplineFollowerComponentAnimationStartedEvent AnimationStartedEvent;      // 0x00B0 (size: 0x10)
    void AnimationChangedEvent();
    FIgnitionSplineFollowerComponentAnimationEndedEvent AnimationEndedEvent;          // 0x00C0 (size: 0x10)
    void AnimationChangedEvent();
    class USplineComponent* Spline;                                                   // 0x00D0 (size: 0x8)
    bool AlignToTerrain;                                                              // 0x00D8 (size: 0x1)
    bool bAlignToTerrainFromSplineHeight;                                             // 0x00D9 (size: 0x1)
    bool ForceVertical;                                                               // 0x00DA (size: 0x1)
    class AActor* LookAtActor;                                                        // 0x00E0 (size: 0x8)
    float Speed;                                                                      // 0x00E8 (size: 0x4)
    class UCurveFloat* SpeedCurve;                                                    // 0x00F0 (size: 0x8)
    bool Repeat;                                                                      // 0x00F8 (size: 0x1)
    bool AutoStart;                                                                   // 0x00F9 (size: 0x1)
    EIgnitionSplineFollowerState State;                                               // 0x00FA (size: 0x1)
    float Distance;                                                                   // 0x00FC (size: 0x4)
    FTransform Transform;                                                             // 0x0100 (size: 0x30)
    FTransform TransformOffsets;                                                      // 0x0130 (size: 0x30)

    void Stop();
    void Rewind();
    void Reset();
    void Play();
    void Pause();
    EIgnitionSplineFollowerState GetPlayState();
}; // Size: 0x170

class UIgnitionSplineRelativeDistanceComponent : public UActorComponent
{
    TArray<FSplineRelativeDistanceData> Data;                                         // 0x00B0 (size: 0x10)
    int32 DbgDataIndex;                                                               // 0x00C0 (size: 0x4)
    int32 DbgDrawLineThickness;                                                       // 0x00C4 (size: 0x4)

}; // Size: 0xC8

class UIgnitionSplitTimeComponent : public UIgnitionActorComponent
{
    TMap<class FName, class FSplitTimes> SplitTimes;                                  // 0x00B8 (size: 0x50)
    FIgnitionSplitTimeComponentOnNotifySplitTime OnNotifySplitTime;                   // 0x0108 (size: 0x10)
    void NotifySplitTimeDelegate(FName CompetitorId, int32 Lap, int32 Index, float Time);
    bool Debug;                                                                       // 0x0118 (size: 0x1)

    bool UpdateSplitTime(const FName& CompetitorId, int32 Lap, int32 Index, float NewTime, bool LessIsBest, bool AlwaysUpdate);
    void Reset();
    float GetSplitTime(const FName& CompetitorId, int32 Lap, int32 Index);
}; // Size: 0x120

class UIgnitionSplitscreenPairingTask : public UBlueprintAsyncActionBase
{

    void OnDeviceReconnected(FDeviceAssociationData DeviceAssociationData);
    void OnDevicePairingCanceled(FDeviceSelectionParams DeviceSelectionParams);
    void HandlePrivilegeChecked(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeChecked, bool bWasSuccessful, int32 LocalUserNum);
}; // Size: 0x70

class UIgnitionSpringArmCameraBehavior : public UIgnitionCameraBehavior
{
    float VerticalCameraLagSpeed;                                                     // 0x0210 (size: 0x4)
    bool EnableVerticalLagLimit;                                                      // 0x0214 (size: 0x1)
    float VerticalLagLimit;                                                           // 0x0218 (size: 0x4)
    float MinimumGroundDistance;                                                      // 0x021C (size: 0x4)
    float CheckGroundDistance;                                                        // 0x0220 (size: 0x4)
    FRotator RotationScaling;                                                         // 0x0224 (size: 0xC)
    FRotator DetailedCameraRotationLagSpeed;                                          // 0x0230 (size: 0xC)
    float LagOnInterestFactor;                                                        // 0x023C (size: 0x4)
    FRotator LagClamp;                                                                // 0x0240 (size: 0xC)
    bool bUseFramedVehicle;                                                           // 0x024C (size: 0x1)
    bool EnableSteerEffect;                                                           // 0x024D (size: 0x1)
    bool EnableSteerEffectWhenFlying;                                                 // 0x024E (size: 0x1)
    bool EnableSteerEffectWhenScrubbing;                                              // 0x024F (size: 0x1)
    FRotator SteerEffectRotOffset;                                                    // 0x0250 (size: 0xC)
    FVector SteerEffectPosOffset;                                                     // 0x025C (size: 0xC)
    FSpringArmCameraBehaviorInterpolation SteerPositionInterpolation;                 // 0x0268 (size: 0x20)
    FSpringArmCameraBehaviorInterpolation SteerRotationInterpolation;                 // 0x0288 (size: 0x20)
    FSpringArmCameraBehaviorInterpolation SteerAirborneInterpolation;                 // 0x02A8 (size: 0x20)
    float VelocityDirectionFactor;                                                    // 0x02C8 (size: 0x4)
    FVector2D VelocityDirectionFactorSpeedRange;                                      // 0x02CC (size: 0x8)
    FRotator SpeedDependentRotation;                                                  // 0x02D4 (size: 0xC)
    FVector SpeedDependentSocketOffset;                                               // 0x02E0 (size: 0xC)
    FVector SpeedDependentTargetOffset;                                               // 0x02EC (size: 0xC)
    float LookRotatorLag;                                                             // 0x02F8 (size: 0x4)
    FRotator LookRotator;                                                             // 0x02FC (size: 0xC)
    float TargetArmLength;                                                            // 0x0310 (size: 0x4)
    FVector SocketOffset;                                                             // 0x0314 (size: 0xC)
    FVector TargetOffset;                                                             // 0x0320 (size: 0xC)
    float ProbeSize;                                                                  // 0x032C (size: 0x4)
    TEnumAsByte<ECollisionChannel> ProbeChannel;                                      // 0x0330 (size: 0x1)
    uint8 bDoCollisionTest;                                                           // 0x0334 (size: 0x1)
    uint8 bUsePawnControlRotation;                                                    // 0x0334 (size: 0x1)
    uint8 bInheritPitch;                                                              // 0x0334 (size: 0x1)
    uint8 bInheritYaw;                                                                // 0x0334 (size: 0x1)
    uint8 bInheritRoll;                                                               // 0x0334 (size: 0x1)
    uint8 bEnableCameraLag;                                                           // 0x0334 (size: 0x1)
    uint8 bEnableCameraRotationLag;                                                   // 0x0334 (size: 0x1)
    uint8 bUseCameraLagSubstepping;                                                   // 0x0334 (size: 0x1)
    uint8 bDrawDebugLagMarkers;                                                       // 0x0335 (size: 0x1)
    float CameraLagSpeed;                                                             // 0x0338 (size: 0x4)
    float CameraRotationLagSpeed;                                                     // 0x033C (size: 0x4)
    float CameraLagMaxTimeStep;                                                       // 0x0340 (size: 0x4)
    float CameraLagMaxDistance;                                                       // 0x0344 (size: 0x4)
    float LagCooldownTimeAfterCameraOrTargetSelect;                                   // 0x0348 (size: 0x4)

    void ResetArmLocation();
}; // Size: 0x3A0

class UIgnitionSpringArmComponent : public USpringArmComponent
{
    float VerticalCameraLagSpeed;                                                     // 0x0288 (size: 0x4)
    bool EnableVerticalLagLimit;                                                      // 0x028C (size: 0x1)
    float VerticalLagLimit;                                                           // 0x0290 (size: 0x4)
    float MinimumGroundDistance;                                                      // 0x0294 (size: 0x4)
    float CheckGroundDistance;                                                        // 0x0298 (size: 0x4)
    FRotator RotationScaling;                                                         // 0x029C (size: 0xC)
    FRotator DetailedCameraRotationLagSpeed;                                          // 0x02A8 (size: 0xC)
    float LagOnInterestFactor;                                                        // 0x02B4 (size: 0x4)
    FRotator LagClamp;                                                                // 0x02B8 (size: 0xC)
    bool EnableSteerEffect;                                                           // 0x02C4 (size: 0x1)
    bool EnableSteerEffectWhenFlying;                                                 // 0x02C5 (size: 0x1)
    bool EnableSteerEffectWhenScrubbing;                                              // 0x02C6 (size: 0x1)
    FRotator SteerEffectRotOffset;                                                    // 0x02C8 (size: 0xC)
    FVector SteerEffectPosOffset;                                                     // 0x02D4 (size: 0xC)
    FSpringArmInterpolation SteerPositionInterpolation;                               // 0x02E0 (size: 0x24)
    FSpringArmInterpolation SteerRotationInterpolation;                               // 0x0304 (size: 0x24)
    FSpringArmInterpolation SteerAirborneInterpolation;                               // 0x0328 (size: 0x24)
    float VelocityDirectionFactor;                                                    // 0x034C (size: 0x4)
    FVector2D VelocityDirectionFactorSpeedRange;                                      // 0x0350 (size: 0x8)
    FRotator SpeedDependentRotation;                                                  // 0x0358 (size: 0xC)
    FVector SpeedDependentSocketOffset;                                               // 0x0364 (size: 0xC)
    FVector SpeedDependentTargetOffset;                                               // 0x0370 (size: 0xC)
    bool IsComponentActive;                                                           // 0x037C (size: 0x1)
    float LookRotatorLag;                                                             // 0x0380 (size: 0x4)
    FRotator LookRotator;                                                             // 0x0384 (size: 0xC)

    void ResetArmLocation();
}; // Size: 0x3A0

class UIgnitionStartPage : public UIgnitionPage
{
    bool EnableStartPageWithAnyKeyPressed;                                            // 0x02D0 (size: 0x1)

    void HandleAnyButtonClicked(class UIgnitionButtonUserWidget* ButtonClicked);
}; // Size: 0x2D8

class UIgnitionStartPageFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionStartPage> StartPageClass;                             // 0x0048 (size: 0x8)
    int32 UsedConsole;                                                                // 0x0050 (size: 0x4)

    void OnDeviceReconnected(FDeviceAssociationData DeviceReconnectedParameters);
}; // Size: 0x58

class UIgnitionStartingGridPlayerFsmState : public UClientSynchronizationFsmState
{
    bool bSetViewTargetOnSemaphoreEnd;                                                // 0x0088 (size: 0x1)
    class AIgnitionSemaphoreActor* Semaphore;                                         // 0x0090 (size: 0x8)
    class AIgnitionPlayerController* LocalPlayerController;                           // 0x0098 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x00A0 (size: 0x8)

    void OnSemaphoreStateChanged(FName NewSemaphoreStateName);
    void OnSemaphoreStart();
    void OnSemaphoreEnd();
}; // Size: 0xB0

class UIgnitionStartingGridServerFsmState : public UServerSynchronizationFsmState
{
    FName RaceStateName;                                                              // 0x0088 (size: 0x8)
    FName StartingGridStateName;                                                      // 0x0090 (size: 0x8)
    TSubclassOf<class AIgnitionSemaphoreActor> SemaphoreClass;                        // 0x0098 (size: 0x8)
    class AIgnitionSemaphoreActor* Semaphore;                                         // 0x00A0 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x00A8 (size: 0x8)

    void OnSemaphoreEnd();
    void HandlePlayersReady();
}; // Size: 0xB0

class UIgnitionStaticMeshComponent : public UStaticMeshComponent
{
    bool bCreateBarrierFromSpline;                                                    // 0x0500 (size: 0x1)
    bool bEnableRespawnOnOverlap;                                                     // 0x0501 (size: 0x1)
    EOverlapResponseType OverlapType;                                                 // 0x0502 (size: 0x1)
    bool bUseRespawnPointActors;                                                      // 0x0503 (size: 0x1)
    bool bEnableRespawnAdvise;                                                        // 0x0504 (size: 0x1)
    bool bEnableOneWayOverlap;                                                        // 0x0505 (size: 0x1)
    bool bEnableRespawnTimer;                                                         // 0x0506 (size: 0x1)
    float RespawnDefaultDistance;                                                     // 0x0508 (size: 0x4)
    float RespawnDefaultAngle;                                                        // 0x050C (size: 0x4)

    void OnEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x520

class UIgnitionStatisticsComponent : public UIgnitionPostTravelInitializableComponent
{
    class UIgnitionICompetitorStatistics* Statistics;                                 // 0x00B8 (size: 0x8)

    void SetStatisticsBP(class UIgnitionICompetitorStatistics* InStatistics);
    void OnRep_SetStatistics();
}; // Size: 0xC0

class UIgnitionStatisticsManagerComponent : public UActorComponent
{
    TSubclassOf<class UIgnitionICompetitorStatistics> StatisticsClass;                // 0x00B8 (size: 0x8)
    TSubclassOf<class UIgnitionStatisticsComponent> StatisticsComponentClass;         // 0x00C0 (size: 0x8)
    TMap<class FName, class UIgnitionICompetitorStatistics*> CompetitorsStatistics;   // 0x00C8 (size: 0x50)

}; // Size: 0x118

class UIgnitionStreamHandlesCache : public UObject
{
    TSoftClassPtr<AIgnitionVehiclePawn> PawnToSpawn;                                  // 0x0110 (size: 0x28)
    uint8 CacheSize;                                                                  // 0x0138 (size: 0x1)
    int32 MemoryThresholdMB;                                                          // 0x013C (size: 0x4)
    TArray<FStreamHandleEntry> StreamHandles;                                         // 0x0158 (size: 0x10)

    bool LoadAsyncIgnitionVehicleClass(const TSubclassOf<class AIgnitionVehiclePawn> VehiclePawnClass, const TSoftClassPtr<AIgnitionVehiclePawn> VehiclePawnAsset, FLoadAsyncIgnitionVehicleClassOnAssetLoaded OnAssetLoaded);
    void FlushCache();
    void ClearCache();
}; // Size: 0x170

class UIgnitionStreamerData : public UObject
{
    class UDataTable* DataTable;                                                      // 0x0028 (size: 0x8)
    bool FullPreLoading;                                                              // 0x0030 (size: 0x1)
    TArray<FName> Keys;                                                               // 0x0038 (size: 0x10)

    void PreLoad();
}; // Size: 0x48

class UIgnitionSwitchControllerLogic : public UIgnitionControllerOptionsSwitch
{
    FName IgntionActionName;                                                          // 0x0350 (size: 0x8)

    void SetValue(const FText& InText);
    void SetIgnitionActionName(const FName& InActionName);
    FName GetIgnitionActionName();
    class UImage* GetIcon();
}; // Size: 0x358

class UIgnitionTargetComponentCameraBehavior : public UIgnitionCameraBehavior
{
    FName TargetComponentTag;                                                         // 0x0210 (size: 0x8)
    bool bSearchOnRider;                                                              // 0x0218 (size: 0x1)
    TWeakObjectPtr<class USceneComponent> TargetComponentRef;                         // 0x021C (size: 0x8)

}; // Size: 0x230

class UIgnitionTargetInfo : public UObject
{
    class AIgnitionVehiclePawn* NearestPlayerVehiclePawn;                             // 0x0118 (size: 0x8)

    void TeleportSideDistance(float TargetSideDistance);
    void SetupSideDistanceFilter(float InTargetMovementTimeScale, float InTargetMovementLinearity, float InBorderLimit);
    void SetupParams(float InSideTargetMovementSpeed, float InSideTargetIdleMovementSpeed, float InBorderLimit);
    void SetTargetSuggestedSpeed(float InSpeed);
    void SetTargetSideDistance(float TargetSideDistance);
    void SetTargetRotation(const FQuat& InTargetRotation);
    void SetTargetMovementSpeedScale(float SpeedScale);
    void SetMaxSpeed(float InMaxSpeed);
    void MoveTargetDistance(class AIgnitionAIController* AIController, float TargetDistance, const class USplineTracker* SplineTracker, float CurrentSpeed, float SuggestedSpeedLookAheadTime, float SuggestedSpeedLookAheadBlendFactor, float DeltaSeconds, float AIBorderBlendFactor, float SpeedDifficultyBlendFactor);
    FTransform GetTargetTransform();
    float GetTargetSuggestedSpeed();
    float GetTargetSideDistance();
    float GetTargetRightBorder();
    float GetTargetLeftBorder();
    float GetTargetInvCurveRadius();
    float GetTargetDistance();
    FTransform GetTargetBaseTransform();
    FTransform GetSuggestedSpeedTargetTransform();
    float GetSuggestedSpeedTargetDistance();
    float GetRightBorder();
    float GetLeftBorder();
    float GetIdealTargetSuggestedSpeed();
    float GetCurrentSideDistance();
}; // Size: 0x120

class UIgnitionTargetInfoData : public UIgnitionAIData
{
    float SideTargetMovementSpeed;                                                    // 0x0028 (size: 0x4)
    float SideTargetIdleMovementSpeed;                                                // 0x002C (size: 0x4)
    float TargetMovmementTimeScale;                                                   // 0x0030 (size: 0x4)
    float TargetMovmementLinearity;                                                   // 0x0034 (size: 0x4)
    float BorderLimit;                                                                // 0x0038 (size: 0x4)

}; // Size: 0x40

class UIgnitionTaskNode : public UBTTaskNode
{
    TArray<class UIgnitionControlElement*> ControlElements;                           // 0x0080 (size: 0x10)

}; // Size: 0x90

class UIgnitionTearOffComponent : public UIgnitionActorComponent
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> VehiclePawn;                           // 0x00C0 (size: 0x8)
    TWeakObjectPtr<class UIgnitionMxRiderComponent> RiderComponent;                   // 0x00C8 (size: 0x8)
    float TearOffDuration;                                                            // 0x00D0 (size: 0x4)
    float TearOffTime;                                                                // 0x00D4 (size: 0x4)

}; // Size: 0xE0

class UIgnitionTelemetryComponent : public UActorComponent
{
    int32 TargetPort;                                                                 // 0x00F0 (size: 0x4)
    FString TargetAddress;                                                            // 0x00F8 (size: 0x10)
    class AIgnitionPlayerController* LocalPlayerController;                           // 0x0130 (size: 0x8)
    bool Debug;                                                                       // 0x01A8 (size: 0x1)

    void OnVehicleStateChanged(class AIgnitionVehiclePawn* Pawn);
}; // Size: 0x1B0

class UIgnitionTerrainInclinationVehiclePropertyCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior
{
    bool bDebugPrintTerrainInclinationValue;                                          // 0x0280 (size: 0x1)
    TWeakObjectPtr<class UBikeInputHandler> OwnerBikeInputHandler;                    // 0x0284 (size: 0x8)

}; // Size: 0x290

class UIgnitionTextEntryButton : public UIgnitionButtonUserWidget
{
    class UEditableTextBox* LogicEditableTextBox;                                     // 0x06C0 (size: 0x8)
    int32 MinCharactersLimit;                                                         // 0x06C8 (size: 0x4)
    int32 MaxCharactersLimit;                                                         // 0x06CC (size: 0x4)

    void SetEditableTextValue(const FText& Value);
    void OnTextUpdated(const FText& Value);
    void OnTextCommitted(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    void OnTextChanged(const FText& Text);
    FText GetEditableTextValue();
}; // Size: 0x6D0

class UIgnitionTextureAtlasInitCondition : public UInitializationCondition
{
    TArray<class AIgnitionCompetitor*> Competitors;                                   // 0x0040 (size: 0x10)

}; // Size: 0x50

class UIgnitionThirdPersonSpeedCameraBehavior : public UIgnitionCameraBehavior
{
    FLinearFirstOrderConfig VelocityBlendFilterConfig;                                // 0x0210 (size: 0x10)
    float VelocityVectorMaxBlendValueOnGround;                                        // 0x0220 (size: 0x4)
    float VelocityVectorMaxBlendValueInAir;                                           // 0x0224 (size: 0x4)
    float DistanceFromGround;                                                         // 0x0228 (size: 0x4)
    float EnablingSpeed;                                                              // 0x022C (size: 0x4)
    float DisablingSpeed;                                                             // 0x0230 (size: 0x4)

}; // Size: 0x270

class UIgnitionTimeAndLapsCheckComponent : public UIgnitionTimeCheckComponent
{
    FIgnitionTimeAndLapsCheckComponentOnTimeAndAllLapsCompleted OnTimeAndAllLapsCompleted; // 0x0100 (size: 0x10)
    void IgnitionTimeAndAllLapsCompleted(class AIgnitionVehiclePawn* Vehicle);
    int32 MaxLaps;                                                                    // 0x0110 (size: 0x4)
    int32 FirstCompetitorLaps;                                                        // 0x0114 (size: 0x4)
    bool bAllLapsDone;                                                                // 0x0118 (size: 0x1)
    bool bCheckAlsoNotCompletedLaps;                                                  // 0x0119 (size: 0x1)
    float TimeProgressWeight;                                                         // 0x011C (size: 0x4)
    float LapsProgressWeight;                                                         // 0x0120 (size: 0x4)

    void OnEndLap(class AIgnitionVehiclePawn* InVehicle, int32 InLap, bool InCompleted);
}; // Size: 0x128

class UIgnitionTimeCheckComponent : public URaceFinishCheckComponent
{
    FIgnitionTimeCheckComponentOnTimeIsUpDelegate OnTimeIsUpDelegate;                 // 0x00E0 (size: 0x10)
    void IgnitionTimeIsOver();
    float TimeToCheck;                                                                // 0x00F0 (size: 0x4)
    bool TimeIsUp;                                                                    // 0x00F4 (size: 0x1)
    float RemainingTime;                                                              // 0x00F8 (size: 0x4)

}; // Size: 0x100

class UIgnitionTimeToReachDebugComponent : public UTextRenderComponent
{
    TWeakObjectPtr<class AIgnitionVehiclePawn> LookingVehicle;                        // 0x04A0 (size: 0x8)
    TWeakObjectPtr<class AIgnitionVehiclePawn> CurrentVehicle;                        // 0x04A8 (size: 0x8)
    float SpeedFactor;                                                                // 0x04B0 (size: 0x4)
    float MaxDistance;                                                                // 0x04B4 (size: 0x4)

}; // Size: 0x4C0

class UIgnitionTimeUploadCheckFSMState : public UIgnitionFsmState
{
}; // Size: 0x48

class UIgnitionTimeUploadComponent : public UActorComponent
{
    TSubclassOf<class UIgnitionLeaderboard> LeaderboardClass;                         // 0x00B8 (size: 0x8)
    class UIgnitionLeaderboard* Leaderboard;                                          // 0x00C0 (size: 0x8)

}; // Size: 0x148

class UIgnitionTimeUploadFSMContainerFSMState : public UIgnitionFsmContainerState
{
}; // Size: 0x120

class UIgnitionTimeUploadFSMState : public UIgnitionFsmState
{
    class ULeaderboardUploadAsyncCall* Uploader;                                      // 0x0048 (size: 0x8)

    void OnUploadSuccess();
    void OnUploadFailure();
}; // Size: 0x50

class UIgnitionTimeUploadOperation : public UIgnitionLoginOperation
{
    class UIgnitionTimeUploadComponent* TimeUploadComponent;                          // 0x0030 (size: 0x8)

}; // Size: 0x48

class UIgnitionTimeUploadSynchronizationFSMState : public UClientSynchronizationFsmState
{
    TSubclassOf<class UIgnitionTimeUploadFSMContainerFSMState> TimeUploadFSMContainerFSMStateClass; // 0x0088 (size: 0x8)
    class UIgnitionTimeUploadFSMContainerFSMState* ContainerFSMState;                 // 0x0090 (size: 0x8)

    void SetReadyToExit();
}; // Size: 0xA0

class UIgnitionTimedTaskExecutorBehaviour : public UIgnitionFsmStateBehavior
{
    float ExecutionDelay;                                                             // 0x0028 (size: 0x4)
    bool bExecuteAlwaysOnExit;                                                        // 0x002C (size: 0x1)

}; // Size: 0x80

class UIgnitionTimerComponent : public UActorComponent
{
    TArray<FIgnitionTimer> Timers;                                                    // 0x00B0 (size: 0x10)
    FIgnitionTimerComponentOnTimerStart OnTimerStart;                                 // 0x00C0 (size: 0x10)
    void IgnitionTimerDelegate(const FName& TimerId);
    FIgnitionTimerComponentOnTimerEnd OnTimerEnd;                                     // 0x00D0 (size: 0x10)
    void IgnitionTimerDelegate(const FName& TimerId);
    FIgnitionTimerComponentOnTimerDestroyed OnTimerDestroyed;                         // 0x00E0 (size: 0x10)
    void IgnitionTimerDelegate(const FName& TimerId);
    class UDataTable* TimersDataTable;                                                // 0x00F0 (size: 0x8)

    bool UpdateTimer(FName TimerId, int32 Duration, bool bNewDurationIsAdditive);
    void OnRepTimers();
    void NotifyChanged();
    bool IsTimerRunning(FName TimerId);
    int32 GetTimerDuration(FName TimerId);
    class UIgnitionTimerComponent* GetIgnitionTimerComponent(const class UObject* WorldContextObject);
    void DestroyTimer(FName TimerId);
    void CreateTimer(FName TimerId, int32 Duration, bool bOverrideDataTable);
}; // Size: 0xF8

class UIgnitionUIFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    bool ShowNavigationBarOnEnter;                                                    // 0x0028 (size: 0x1)
    FName NavigationBarConfiguration;                                                 // 0x002C (size: 0x8)
    TArray<FName> NavigationBarButtonList;                                            // 0x0038 (size: 0x10)
    bool HideNavigationBarOnExit;                                                     // 0x0048 (size: 0x1)
    bool ShowPageOnEnter;                                                             // 0x0049 (size: 0x1)
    TSubclassOf<class UIgnitionPage> PageClass;                                       // 0x0050 (size: 0x8)
    class UIgnitionPage* Page;                                                        // 0x0058 (size: 0x8)
    bool RemovePageOnExit;                                                            // 0x0060 (size: 0x1)
    EScreenViewType ViewType;                                                         // 0x0061 (size: 0x1)

}; // Size: 0x68

class UIgnitionUnloadStreamableLevelsFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FIgnitionUnloadStreamableLevelsFsmStateBehaviorOnAllStreamableLevelsUnloaded OnAllStreamableLevelsUnloaded; // 0x0028 (size: 0x10)
    void AllStreamableLevelsUnloaded();
    TArray<FName> LevelsToUnload;                                                     // 0x0038 (size: 0x10)
    bool IgnoreMatchChanges;                                                          // 0x0048 (size: 0x1)

    void OnLevelUnloaded();
}; // Size: 0x60

class UIgnitionVehicleAccelerationCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior
{
}; // Size: 0x280

class UIgnitionVehicleBoxTriggerComponent : public UBoxComponent
{

    void OnEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x480

class UIgnitionVehicleBrowser : public UActorComponent
{
    int32 LowerPreLoading;                                                            // 0x00B0 (size: 0x4)
    int32 HigherPreLoading;                                                           // 0x00B4 (size: 0x4)
    int32 CurrentIndex;                                                               // 0x00B8 (size: 0x4)
    bool PreLoading;                                                                  // 0x00BC (size: 0x1)
    class UDataTable* DataTable;                                                      // 0x00C0 (size: 0x8)
    bool UseFastAssets;                                                               // 0x00C8 (size: 0x1)
    bool TexturesPreLoading;                                                          // 0x00C9 (size: 0x1)
    class UDataTable* TexturesDataTable;                                              // 0x00D0 (size: 0x8)
    TArray<class UClass*> VehicleClassesLoaded;                                       // 0x00F0 (size: 0x10)
    TArray<class UTexture2D*> TextureLoaded;                                          // 0x0100 (size: 0x10)

    void UpdateByKey(FName Key);
    void UpdateByIndex(int32 Index);
    void SetKeys(TArray<FName> Keys, int32 UpdateIndex);
    bool IsValidKey(FName Key);
    TArray<FName> GetKeys();
    TSoftClassPtr<AIgnitionVehiclePawn> GetClass(FName Key);
}; // Size: 0x110

class UIgnitionVehicleCollisionCameraBehavior : public UIgnitionCameraBehavior
{
    float ProbeSize;                                                                  // 0x0210 (size: 0x4)
    FVector ProbeStartOffset;                                                         // 0x0214 (size: 0xC)
    TWeakObjectPtr<class AIgnitionVehiclePawn> OwnerVehicle;                          // 0x0220 (size: 0x8)

}; // Size: 0x230

class UIgnitionVehicleComponent : public USceneComponent
{
    FIgnitionVehicleComponentVehicleRespawnedEvent VehicleRespawnedEvent;             // 0x0218 (size: 0x10)
    void VehicleRespawnedDelegate(class UIgnitionVehicleComponent* Sender);
    FIgnitionVehicleInfo VehicleInfo;                                                 // 0x0230 (size: 0x110)
    FName PilotSocketName;                                                            // 0x0340 (size: 0x8)
    class UCurveFloat* WheelRotationCurve;                                            // 0x0348 (size: 0x8)
    class AIgnitionVehiclePawn* Vehicle;                                              // 0x0350 (size: 0x8)
    TWeakObjectPtr<class UIgnitionVehicleMovementComponent> VehicleMovement;          // 0x0358 (size: 0x8)
    TWeakObjectPtr<class USplineTracker> SplineComponent;                             // 0x0360 (size: 0x8)
    class AActor* PilotActor;                                                         // 0x0368 (size: 0x8)
    bool bTraceAirborneDistance;                                                      // 0x0370 (size: 0x1)
    FName AirborneSocketName;                                                         // 0x0374 (size: 0x8)
    class USettingsLevelHandler* performanceHandler;                                  // 0x0458 (size: 0x8)

    void Uninitialize();
    void OnVehiclePawnRespawned(class AIgnitionVehiclePawn* Sender);
    void Initialize();
    FVector GetSplinePosition(float Offset);
    class AActor* GetPilotActor();
    void DetachPilot(class AActor* InPilot);
    void AttachPilot(class AActor* InPilot);
    void AssignPilot(class AActor* InPilot);
}; // Size: 0x490

class UIgnitionVehicleData : public UIgnitionWorldObject
{
    FName VehicleID;                                                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UIgnitionVehicleDrawDebugComponent : public UActorComponent
{
    bool bDrawSplineRefPoint;                                                         // 0x00B0 (size: 0x1)
    float SplineRefPointSphereRadius;                                                 // 0x00B4 (size: 0x4)
    bool bSplineRefPointWarning;                                                      // 0x00B8 (size: 0x1)
    bool bDrawMeshLocalBounds;                                                        // 0x00B9 (size: 0x1)

}; // Size: 0xC0

class UIgnitionVehicleHiderCameraBehavior : public UIgnitionCameraBehavior
{
    float DistanceFromCameraCenterThreshold;                                          // 0x0210 (size: 0x4)
    float DistanceFromFramedVehicleThreshold;                                         // 0x0214 (size: 0x4)
    FVector2D AlphaRanges;                                                            // 0x0218 (size: 0x8)
    bool DisableInSplitScreen;                                                        // 0x0220 (size: 0x1)
    bool bDbgDrawRadialAndVehicleDistance;                                            // 0x0221 (size: 0x1)

}; // Size: 0x250

class UIgnitionVehicleMovementComponent : public UPhysicsVehicleMovementComponent
{
    float WaterDragMaxLevel;                                                          // 0x0408 (size: 0x4)
    FAligningTorqueProperties AligningTorqueProperties;                               // 0x040C (size: 0x10)
    TArray<class UIgnitionRidingHelps*> RidingHelpsArray;                             // 0x0420 (size: 0x10)
    FIgnitionFollower HelpFollower;                                                   // 0x0430 (size: 0x10)
    float HelpCurveThreshold;                                                         // 0x0440 (size: 0x4)
    float HelpAnticipation;                                                           // 0x0444 (size: 0x4)
    bool bEnableHelpOnlyGrounded;                                                     // 0x0448 (size: 0x1)
    float HelpAngularAccelerationRollWeight;                                          // 0x044C (size: 0x4)
    float HelpAngularAccelerationPitchWeight;                                         // 0x0450 (size: 0x4)
    float HelpAngularAccelerationYawWeight;                                           // 0x0454 (size: 0x4)
    float HelpFollowerLinearAccelerationMultiplier;                                   // 0x0458 (size: 0x4)
    float HelpFollowerAngularAccelerationMultiplier;                                  // 0x045C (size: 0x4)
    FVector2D HelpFollowerSpeedRange;                                                 // 0x0460 (size: 0x8)
    bool UseSuspensionSweeps;                                                         // 0x0468 (size: 0x1)
    bool EnableSweepsOnlyForLocalPlayer;                                              // 0x0469 (size: 0x1)
    bool bSaveFullState;                                                              // 0x046A (size: 0x1)
    FVector AccelerationApproximation;                                                // 0x04D0 (size: 0xC)
    FVector LocalAccelerationApproximation;                                           // 0x04DC (size: 0xC)
    float AligningTorque;                                                             // 0x04E8 (size: 0x4)
    bool IsConstrained;                                                               // 0x04EC (size: 0x1)
    class UTuningComponent* TuningComponent;                                          // 0x04F0 (size: 0x8)

    void ResetVehicle();
    bool IsLimiterReached();
    class UPhysicsVehicleWheel* GetWheel(int32 WheelIdx);
    float GetWeightLongitudinalAction();
    float GetWeightLateralAction();
    float GetThrottleAction();
    float GetSteerAction();
    float GetRiderPositionAction();
    float GetOriginalWeightLongitudinalAction();
    float GetOriginalWeightLateralAction();
    float GetOriginalThrottleAction();
    float GetOriginalSteerAction();
    float GetOriginalRiderPositionAction();
    float GetOriginalHandbrakeAction();
    bool GetOriginalGearUpAction();
    bool GetOriginalGearDownAction();
    float GetOriginalClutchAction();
    float GetOriginalBrakeAction();
    float GetHandbrakeAction();
    bool GetGearUpAction();
    bool GetGearDownAction();
    float GetClutchAction();
    float GetBrakeAction();
    void ForceVehicleVelocity(const FVector& LinearVelocity, const FVector& AngularVelocity, bool bAlignTransmissionSpeed);
    void ChangeWheelShapeSize(int32 WheelIdx, float ShapeRadius, float ShapeWidth, float TrackSize);
}; // Size: 0x528

class UIgnitionVehiclePropertyCameraBehavior : public UIgnitionCameraBehavior
{
    FVector2D VehiclePropertyInputRange;                                              // 0x0210 (size: 0x8)
    FVector2D VehiclePropertyOutputRange;                                             // 0x0218 (size: 0x8)
    bool bApplyLocationOffsetInCameraSpace;                                           // 0x0220 (size: 0x1)
    FVector LocationOffset;                                                           // 0x0224 (size: 0xC)
    FRotator RotationOffset;                                                          // 0x0230 (size: 0xC)
    float FOVOffset;                                                                  // 0x023C (size: 0x4)
    FLinearFirstOrderConfig VehiclePropertyFilterConfig;                              // 0x0240 (size: 0x10)

}; // Size: 0x280

class UIgnitionVehicleRenderDataComponent : public UIgnitionVehicleRenderData
{
}; // Size: 0x1F0

class UIgnitionVehicleSpeedCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior
{
}; // Size: 0x280

class UIgnitionVehicleStreamer : public UActorComponent
{
    TArray<class UIgnitionStreamerData*> VehiclesLib;                                 // 0x00B0 (size: 0x10)
    TArray<class UClass*> VehicleLoaded;                                              // 0x00C0 (size: 0x10)

    void Unload();
    void Load();
}; // Size: 0xD0

class UIgnitionVideoSettingsFunctionLibrary : public UBlueprintFunctionLibrary
{

    bool SetVSyncEnabled(const bool VSync);
    bool SetTextureQuality(const int32 TextureQuality);
    bool SetShadowQuality(const int32 ShadowQuality);
    bool SetScreenResolutionOnly(const int32 Width, const int32 Height);
    bool SetScreenResolution(const int32 Width, const int32 Height, const bool Fullscreen);
    bool SetResolutionScale(const float Scale);
    bool SetMotionBlurQuality(const int32 InMotionBlurQuality);
    bool SetMaxCPUParticlesPerEmitter(const int32 InMaxCPUParticlesPerEmitter);
    bool SetMaxAnisotropy(const int32 InMaxAnisotropy);
    bool SetLensFlareQuality(const int32 InLensFlareQuality);
    bool SetFullscreenMode(const bool IsFullScreen);
    bool SetFpsCap(const float FpsCap);
    bool SetFoliageQuality(const int32 FoliageQuality);
    bool SetEffectsQuality(const int32 InEffectsQuality);
    bool SetDepthOfFieldQuality(const int32 InDepthOfFieldQuality);
    bool SetBloomQuality(const int32 InBloomQuality);
    bool SetAntiAliasing(const int32 AntiAliasingQuality);
    bool SetAmbientOcclusion(const int32 InAmbientOcclusion);
    bool SaveVideoModeAndQuality();
    bool RevertVideoMode();
    void MoveToPrimaryDisplay();
    void MoveToDisplay(const int32 InDisplayIndex);
    bool IsVSyncEnabled();
    bool IsInFullscreen();
    bool Is4K();
    bool GetTextureQuality(int32& TextureQuality);
    bool GetSupportedScreenResolutionsIntPoint(TArray<FIntPoint>& Resolutions);
    bool GetSupportedScreenResolutions(TArray<FString>& Resolutions);
    bool GetShadowQuality(int32& ShadowQuality);
    FName GetScreenResolution();
    bool GetResolutionScale(float& NormResolutionScale, float& CurrentScale, float& MinScale, float& MaxScale);
    bool GetFpsCap(float& FpsCap);
    bool GetFoliageQuality(int32& FoliageQuality);
    void GetCurrentResolutionOpt(int32& Width, int32& Height, bool& IsFullScreen);
    bool GetAntiAliasingLevel(int32& AntiAliasingLevel);
    bool ChangeScreenResolution(const int32 Width, const int32 Height, const bool Fullscreen);
}; // Size: 0x28

class UIgnitionVisibilityComponent : public UIgnitionActorComponent
{
    FIgnitionVisibilityComponentVisibilityChangedEvent VisibilityChangedEvent;        // 0x00C0 (size: 0x10)
    void VisibilityChangedDelegate(class UIgnitionVisibilityComponent* Sender, bool bVisibility);
    bool IsComponentEnabled;                                                          // 0x00D0 (size: 0x1)
    FName DefaultSubsetComponentTag;                                                  // 0x00D4 (size: 0x8)
    bool bForceLOD;                                                                   // 0x00DC (size: 0x1)
    int32 ForcedLOD;                                                                  // 0x00E0 (size: 0x4)
    TArray<FName> SubsetNames;                                                        // 0x00E8 (size: 0x10)
    TMap<class FName, class FIgnitionVisibilityTagSet> SubsetTags;                    // 0x00F8 (size: 0x50)
    FName CurrentSubsetName;                                                          // 0x0148 (size: 0x8)
    EShadowCastBehavior ShadowCastBehavior;                                           // 0x0150 (size: 0x1)
    FName ImpostorShadowMeshTag;                                                      // 0x0154 (size: 0x8)
    bool bSetRootAsImpostorsMasterPose;                                               // 0x015C (size: 0x1)
    TMap<class FName, class FIgnitionVisibilitySubset> Subsets;                       // 0x0160 (size: 0x50)
    class UIgnitionVisibilityComponent* Parent;                                       // 0x01B0 (size: 0x8)
    TArray<class UIgnitionVisibilityComponent*> Children;                             // 0x01B8 (size: 0x10)
    TArray<class UPrimitiveComponent*> ShadowImpostorMeshComponents;                  // 0x01C8 (size: 0x10)
    FLODComponent LODMasterComponent;                                                 // 0x01D8 (size: 0x10)
    TArray<FLODComponent> LODSlaveComponents;                                         // 0x01E8 (size: 0x10)

    void SetVisibility(bool bVisible);
    void SetShadowCastBehaviour(EShadowCastBehavior InShadowCastBehaviour);
    void SetDefaultActiveSubset();
    void SetActiveSubsetFromTags(const TArray<FName>& InTags);
    void SetActiveSubsetFromCamera(class UCameraComponent* InCamera);
    void Initialize();
    bool GetVisibility();
    void DetachFromParent();
    void AttachToParent(class UIgnitionVisibilityComponent* InParent);
}; // Size: 0x200

class UIgnitionWatermarkWidget : public UIgnitionOverlay
{
    FString WatermarkText;                                                            // 0x0288 (size: 0x10)

    void SetWatermarkText(FString Text);
}; // Size: 0x298

class UIgnitionWaypointGameComponent : public UActorComponent
{
    FIgnitionWaypointGameComponentOnWaypointPassed OnWaypointPassed;                  // 0x00B8 (size: 0x10)
    void ReplicatedWaypointPassed(bool bIsValid, int32 WaypointIndex, FName CompetitorId);
    TArray<class AIgnitionWaypoint*> Waypoints;                                       // 0x00C8 (size: 0x10)

}; // Size: 0xD8

class UIgnitionWaypointPlayerComponent : public UActorComponent
{
    int32 ActiveWaypointIndex;                                                        // 0x00B0 (size: 0x4)

    void ServerWaypointPassed(bool bIsValid, int32 WaypointIndex);
    TArray<class AIgnitionWaypoint*> GetWaypoints();
    void DeactivateWaypoint(int32 WaypointIndex);
    void ClientDeactivateWaypoint(int32 WaypointIndex);
    void ClientActivateWaypoint(int32 WaypointIndex);
    void ActivateWaypoint(int32 WaypointIndex);
}; // Size: 0x108

class UIgnitionWebURLUIStateBehavior : public UIgnitionFsmStateBehavior
{
    TArray<EIgnitionPlatform> ForcedDialogForPlatform;                                // 0x0028 (size: 0x10)
    TArray<FWebURLUIConfiguration> URLs;                                              // 0x0038 (size: 0x10)
    bool bShowBackground;                                                             // 0x0048 (size: 0x1)
    bool bShowCloseButton;                                                            // 0x0049 (size: 0x1)
    FVector2D WindowSize;                                                             // 0x004C (size: 0x8)
    FVector2D Offset;                                                                 // 0x0054 (size: 0x8)
    FName GameDialogId;                                                               // 0x005C (size: 0x8)
    FString LinkArgumentName;                                                         // 0x0068 (size: 0x10)
    FString GameNameArgumentName;                                                     // 0x0078 (size: 0x10)
    FString GameNameArgumentValue;                                                    // 0x0088 (size: 0x10)
    TSubclassOf<class UIgnitionDialog> DialogClass;                                   // 0x0098 (size: 0x8)
    FIgnitionWebURLUIStateBehaviorOnURLOpened OnURLOpened;                            // 0x00A0 (size: 0x10)
    void OnURLOpened(bool bInExternalUI, FString URL);

    void HandlePrivilegeResultReceived(const int32& Result);
}; // Size: 0xF8

class UIgnitionWheelRenderDataProvider : public UIgnitionWheelRenderData
{
    class APhysicsVehiclePawn* VehiclePawn;                                           // 0x00E0 (size: 0x8)
    class UIgnitionBikeComponent* BikeComponent;                                      // 0x00E8 (size: 0x8)
    int32 WheelIndex;                                                                 // 0x00F0 (size: 0x4)

    void OnPhysicalMaterialChangedForward(class UPhysicalMaterial* NewMaterial, int32 WheelIndex);
}; // Size: 0x100

class UIgnitionWheelieDetectorComponent : public UActorComponent
{
    FIgnitionWheelieDetectorComponentOnWheelieAborted OnWheelieAborted;               // 0x00C0 (size: 0x10)
    void IgnitionOnWheelieAborted(FName InCompetitorId);
    FIgnitionWheelieDetectorComponentOnWheelieCompleted OnWheelieCompleted;           // 0x00D0 (size: 0x10)
    void IgnitionOnWheelieCompleted(FName InCompetitorId);
    FIgnitionWheelieDetectorComponentOnWheelieStarted OnWheelieStarted;               // 0x00E0 (size: 0x10)
    void IgnitionOnWheelieStarted(FName InCompetitorId);
    bool bEnableOnPlayersOnly;                                                        // 0x00F0 (size: 0x1)
    float MinVehicleSpeedKMH;                                                         // 0x00F4 (size: 0x4)
    float MinWheelieTime;                                                             // 0x00F8 (size: 0x4)
    float MinWheelieAngle;                                                            // 0x00FC (size: 0x4)
    float MaxWheelieAngle;                                                            // 0x0100 (size: 0x4)
    class AIgnitionVehiclePawn* OwnerVehicle;                                         // 0x0108 (size: 0x8)
    class UBikeInputHandler* OwnerBikeInputHandler;                                   // 0x0110 (size: 0x8)

    void OnRewindDeactivate();
    void OnRewindActivate();
    FWheelieInfo GetLastWheelieInfo();
    FWheelieInfo GetCurrentWheelieInfo();
}; // Size: 0x130

class UIgnitionWheelieScoreCalculator : public UIgnitionScoreCalculator
{
    float WheelieAngleScoreMultiplier;                                                // 0x0088 (size: 0x4)
    float WheelieTimeScoreMultiplier;                                                 // 0x008C (size: 0x4)
    class UIgnitionWheelieDetectorComponent* WheelieDetectorRef;                      // 0x0090 (size: 0x8)

    void OnWheelieStarted(FName InCompetitorId);
    void OnWheelieCompleted(FName InCompetitorId);
    void OnWheelieAborted(FName InCompetitorId);
}; // Size: 0x98

class UIgnitionWheelieVehiclePropertyCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior
{
    bool bDebugPrintWheelieValue;                                                     // 0x0280 (size: 0x1)
    TWeakObjectPtr<class UBikeInputHandler> OwnerBikeInputHandler;                    // 0x0284 (size: 0x8)

}; // Size: 0x290

class UIgnitionWhipDetectorComponent : public UIgnitionLandingDetectorComponent
{
    FIgnitionWhipDetectorComponentOnWhipAborted OnWhipAborted;                        // 0x00E0 (size: 0x10)
    void IgnitionOnWhipAborted(FName InCompetitorId);
    FIgnitionWhipDetectorComponentOnWhipCompleted OnWhipCompleted;                    // 0x00F0 (size: 0x10)
    void IgnitionOnWhipCompleted(FName InCompetitorId);
    FIgnitionWhipDetectorComponentOnWhipStarted OnWhipStarted;                        // 0x0100 (size: 0x10)
    void IgnitionOnWhipStarted(FName InCompetitorId);
    float MinWhipTime;                                                                // 0x0110 (size: 0x4)
    float MinWhipAngle;                                                               // 0x0114 (size: 0x4)
    float CheckWhipAfterLandingTime;                                                  // 0x0118 (size: 0x4)
    float PerfectLandingTime;                                                         // 0x011C (size: 0x4)
    float NotBadLandingAngle;                                                         // 0x0120 (size: 0x4)
    float DisastrousLandingAngle;                                                     // 0x0124 (size: 0x4)
    class UMXBikeAirControl* OwnerMXBikeAirControl;                                   // 0x0128 (size: 0x8)

    void OnRewindDeactivate();
    void OnRewindActivate();
    bool IsCheckingLanding();
    int32 GetMaxWhipStreak();
    FWhipInfo GetLastWhipInfo();
    int32 GetCurrentWhipStreak();
    FWhipInfo GetCurrentWhipInfo();
}; // Size: 0x170

class UIgnitionWhipScoreCalculator : public UIgnitionScoreCalculator
{
    float WhipAngleScoreMultiplier;                                                   // 0x0088 (size: 0x4)
    float WhipTimeScoreMultiplier;                                                    // 0x008C (size: 0x4)
    float WhipDistanceScoreMultiplier;                                                // 0x0090 (size: 0x4)
    TMap<ELandingType, float> LandingMultipliers;                                     // 0x0098 (size: 0x50)
    TMap<class ELandingType, class FName> LandingDisplayNames;                        // 0x00E8 (size: 0x50)
    float CurrentLandingMultiplier;                                                   // 0x0138 (size: 0x4)

    void OnWhipStarted(FName InCompetitorId);
    void OnWhipCompleted(FName InCompetitorId);
    void OnWhipAborted(FName InCompetitorId);
}; // Size: 0x170

class UIgnitionWidgetCameraBehaviour : public UIgnitionCameraBehavior
{
    bool FollowCameraRoll;                                                            // 0x0210 (size: 0x1)
    float MaxAngle;                                                                   // 0x0214 (size: 0x4)
    float RotationFilterSpeed;                                                        // 0x0218 (size: 0x4)
    bool DeactivateWidget;                                                            // 0x021C (size: 0x1)
    TSubclassOf<class UUserWidget> WidgetClass;                                       // 0x0220 (size: 0x8)
    int32 ZOrder;                                                                     // 0x0228 (size: 0x4)
    class UUserWidget* Widget;                                                        // 0x0230 (size: 0x8)
    class UWidget* HudCanvas;                                                         // 0x0240 (size: 0x8)

    class UUserWidget* GetWidget();
}; // Size: 0x250

class UIncandescentComponent : public UIgnitionActorComponent
{
    FIncandescenceConfiguration FrontBrakesConfiguration;                             // 0x00C0 (size: 0x28)
    FIncandescenceConfiguration RearBrakesConfiguration;                              // 0x00E8 (size: 0x28)
    bool bCanBecomeIncandescent;                                                      // 0x0110 (size: 0x1)
    bool bConfigureAtBeginPlay;                                                       // 0x0111 (size: 0x1)
    int32 LastLODToUpdate;                                                            // 0x0114 (size: 0x4)
    class AIgnitionVehiclePawn* VehiclePawn;                                          // 0x0118 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0120 (size: 0x8)

}; // Size: 0x148

class UInitAudioInitializationCondition : public UInitializationCondition
{
    bool bIsServer;                                                                   // 0x0030 (size: 0x1)

}; // Size: 0x38

class UInitRaceInitializationCondition : public UInitializationCondition
{
    bool bIsServer;                                                                   // 0x0030 (size: 0x1)

}; // Size: 0x38

class UInitializationFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UInitializeAltimetryManagerCondition : public UInitializationCondition
{
    bool bIsServer;                                                                   // 0x0030 (size: 0x1)

}; // Size: 0x38

class UInitializeJumpManagerCondition : public UInitializationCondition
{
}; // Size: 0x30

class UInitializeLodManagerCondition : public UInitializationCondition
{
}; // Size: 0x30

class UInitializeSplineSwitchManagerCondition : public UInitializationCondition
{
}; // Size: 0x30

class UInitializeWeatherActor : public UCompetitionReplicatedInitializationCondition
{
}; // Size: 0x38

class UInputMappingVehicleElement : public UVehicleElement
{
    TArray<FRuntimeFloatCurve> ThrottleMappingMapDry;                                 // 0x00D0 (size: 0x10)
    TArray<FRuntimeFloatCurve> ThrottleMappingMapWet;                                 // 0x00E0 (size: 0x10)
    TArray<FRuntimeFloatCurve> BrakeMappingMapDry;                                    // 0x00F0 (size: 0x10)
    TArray<FRuntimeFloatCurve> BrakeMappingMapWet;                                    // 0x0100 (size: 0x10)
    TArray<FRuntimeFloatCurve> HandbrakeMappingMapDry;                                // 0x0110 (size: 0x10)
    TArray<FRuntimeFloatCurve> HandbrakeMappingMapWet;                                // 0x0120 (size: 0x10)
    int32 CurrentThrottleMappingIndex;                                                // 0x0130 (size: 0x4)
    int32 CurrentBrakeMappingIndex;                                                   // 0x0134 (size: 0x4)
    int32 CurrentHandbrakeMappingIndex;                                               // 0x0138 (size: 0x4)

}; // Size: 0x140

class UInternalCameraBehavior : public UIgnitionCameraBehavior
{
    float RollFactor;                                                                 // 0x0210 (size: 0x4)
    float PitchFactor;                                                                // 0x0214 (size: 0x4)
    bool AdditiveRotation;                                                            // 0x0218 (size: 0x1)
    bool bManageVisibility;                                                           // 0x0219 (size: 0x1)
    float RiderBlendFactor;                                                           // 0x021C (size: 0x4)

    void ManageVisibility(bool NewVisibility);
}; // Size: 0x230

class UJumpFlightThrottleControlData : public UIgnitionAIData
{
    float FlightPercentageToStart;                                                    // 0x0028 (size: 0x4)
    float MaxThrottleStrength;                                                        // 0x002C (size: 0x4)
    float MaxBrakeStrength;                                                           // 0x0030 (size: 0x4)
    float AngleRange;                                                                 // 0x0034 (size: 0x4)
    float AngleThreshold;                                                             // 0x0038 (size: 0x4)
    float FlightPercentageToFinalThrottle;                                            // 0x003C (size: 0x4)
    float ThrottleInput;                                                              // 0x0040 (size: 0x4)

}; // Size: 0x48

class UJumpFlightThrottleControlElement : public UIgnitionControlElement
{
}; // Size: 0x40

class UJumpPreloadControlData : public UIgnitionAIData
{
    FVector2D SpeedRange;                                                             // 0x0028 (size: 0x8)
    float JumpDistanceLimit;                                                          // 0x0030 (size: 0x4)
    FVector2D DeltaSpeedRange;                                                        // 0x0034 (size: 0x8)
    FVector2D WeightRange;                                                            // 0x003C (size: 0x8)

}; // Size: 0x48

class UJumpPreloadControlElement : public UIgnitionControlElement
{
}; // Size: 0x38

class UJumpStartingGridElement : public UProceduralStartingGridElement
{
    float MaxDistanceToSearch;                                                        // 0x0038 (size: 0x4)
    float MaxDistanceBetweenJumps;                                                    // 0x003C (size: 0x4)
    int32 MinClusterSize;                                                             // 0x0040 (size: 0x4)
    float RespawnOffset;                                                              // 0x0044 (size: 0x4)
    TArray<class AAIJumpItem*> Jumps;                                                 // 0x0048 (size: 0x10)

}; // Size: 0x68

class ULapsCheckComponent : public URaceFinishCheckComponent
{
    int32 NumLaps;                                                                    // 0x00D8 (size: 0x4)

    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
}; // Size: 0xE0

class ULightbarComponent : public UIgnitionActorComponent
{
    FLightbarProperties Properties;                                                   // 0x00C0 (size: 0x18)
    TArray<EVehicleState> LightControlVehicleStates;                                  // 0x00D8 (size: 0x10)
    bool bConsiderDuringAutodrive;                                                    // 0x00E8 (size: 0x1)
    bool EnableDebugDraw;                                                             // 0x00E9 (size: 0x1)
    class AIgnitionVehiclePawn* VehiclePawn;                                          // 0x00F0 (size: 0x8)
    class AIgnitionPlayerController* PlayerController;                                // 0x00F8 (size: 0x8)

}; // Size: 0x110

class ULoadAssetManagerDataTables : public UInitializationCondition
{
}; // Size: 0x38

class ULoadAssetManagerPersistentData : public UInitializationCondition
{
}; // Size: 0x38

class ULoadCompetitionLevelsInitializationCondition : public UStreamingFlushedInitializationCondition
{
}; // Size: 0x30

class ULocalDLCInfoRetrieverFromDB : public ULocalDLCInfoRetriever
{
    FString Query;                                                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

class ULocalDLCInfoRetrieverFromIni : public ULocalDLCInfoRetriever
{
    TArray<FDLCInfoFromIni> DLCInfoList;                                              // 0x0028 (size: 0x10)

}; // Size: 0x38

class UMXGateConstrainVehicleElement : public UVehicleElement
{
    float TimeScale;                                                                  // 0x00D0 (size: 0x4)
    bool IsConstrainVehicle;                                                          // 0x00D4 (size: 0x1)
    float CurrentBlockPenaltyTime;                                                    // 0x00D8 (size: 0x4)

    void SetPenaltyTime(float PenaltyTime);
}; // Size: 0xE0

class UMXVehicleReferenceSpeed : public UIgnitionVehicleReferenceSpeed
{
    bool bOptimizeJumpFlow;                                                           // 0x0348 (size: 0x1)
    bool bStartOptimizationFromJumpAfterMaxCurvature;                                 // 0x0349 (size: 0x1)
    float SampleDeltaTime;                                                            // 0x034C (size: 0x4)
    float LandedHeightThreshold;                                                      // 0x0350 (size: 0x4)
    float MaxCurvatureAllowed;                                                        // 0x0354 (size: 0x4)
    float JumpPeakThreshold;                                                          // 0x0358 (size: 0x4)
    float JumpOvercomeFactor;                                                         // 0x035C (size: 0x4)
    bool bDoForwardPropagationStepFromLandingToNextJump;                              // 0x0360 (size: 0x1)
    float ForwardPropagationIntegrationTimeStep;                                      // 0x0364 (size: 0x4)
    bool bForwardPropagationIntegrationStartFromJumpActor;                            // 0x0368 (size: 0x1)
    bool bForwardPropagationIntegrationStartFromTerrainHeight;                        // 0x0369 (size: 0x1)
    float ForwardPropagationIntegrationLandingThreshold;                              // 0x036C (size: 0x4)
    bool bAccountForAirDrag;                                                          // 0x0370 (size: 0x1)
    float DragScale;                                                                  // 0x0374 (size: 0x4)
    bool bDoForwardPropagationBetweenMainFlowJumps;                                   // 0x0378 (size: 0x1)
    float StartRefSpeedPercentageWhenForwardToNextJump;                               // 0x037C (size: 0x4)
    float StepTime;                                                                   // 0x0380 (size: 0x4)
    float FlightHeightThreshold;                                                      // 0x0384 (size: 0x4)
    class AAIJumpItem* NextJumpInTheMainFlow;                                         // 0x0428 (size: 0x8)

}; // Size: 0x448

class UMarkersFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UMileNetUnpairFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionDialog> PleaseWaitClass;                               // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> GenericDialogClass;                            // 0x0050 (size: 0x8)
    int32 GenericDialogPriority;                                                      // 0x0058 (size: 0x4)
    FString GameTitle;                                                                // 0x0060 (size: 0x10)
    FName ConfirmDialogMessage;                                                       // 0x0070 (size: 0x8)
    FName UnpairSuccessfulMessage;                                                    // 0x0078 (size: 0x8)
    FName UnpairFailedMessage;                                                        // 0x0080 (size: 0x8)
    FName SuccessTransition;                                                          // 0x0088 (size: 0x8)
    FName ContinueTransition;                                                         // 0x0090 (size: 0x8)
    int32 LocalUserNum;                                                               // 0x0098 (size: 0x4)
    class UIgnitionDialog* PleaseWait;                                                // 0x00A0 (size: 0x8)
    class UIgnitionDialog* ConfirmationDialog;                                        // 0x00A8 (size: 0x8)
    class UIgnitionDialog* UnpairDialog;                                              // 0x00B0 (size: 0x8)

    void OnUnpairSuccessful();
}; // Size: 0xC0

class UModernCeNeuralNetworkData : public UIgnitionAIData
{
    TMap<class FName, class EActionSelection> ActionSelectionMap;                     // 0x0028 (size: 0x50)

}; // Size: 0x78

class UModernNeuralNetworkControlElement : public UIgnitionControlElement
{
    class URaceNeuralAI* NeuralAI;                                                    // 0x0038 (size: 0x8)

}; // Size: 0x40

class UMotorbikeRevUpControlElement : public UIgnitionControlElement
{
}; // Size: 0x50

class UMotorbikeRevUpControlElementData : public UIgnitionAIData
{
    FVector2D FrequencyRange;                                                         // 0x0028 (size: 0x8)
    FVector2D OffsetRange;                                                            // 0x0030 (size: 0x8)
    float MinValueToConsider;                                                         // 0x0038 (size: 0x4)
    FVector2D DeactivationTime;                                                       // 0x003C (size: 0x8)
    bool bVehicleHasPhysicsConstrain;                                                 // 0x0044 (size: 0x1)

}; // Size: 0x48

class UMovingBarriersControllerComponent : public UActorComponent
{
    float TimeBeforeMoving;                                                           // 0x00B8 (size: 0x4)
    float MoveDuration;                                                               // 0x00BC (size: 0x4)
    float DefaultDeltaHeight;                                                         // 0x00C0 (size: 0x4)
    float DefaultPaddingHeight;                                                       // 0x00C4 (size: 0x4)
    bool IsTimeAttack;                                                                // 0x00C8 (size: 0x1)
    FName UpBarriersTag;                                                              // 0x00CC (size: 0x8)
    FName DownBarriersTag;                                                            // 0x00D4 (size: 0x8)

    void UnregisterBarrier(class AActor* Barrier);
    void RegisterBarrier(class AActor* Barrier, MovingBarrierKind Kind);
}; // Size: 0xF8

class UMpCheckLoginFsmState : public UIgnitionFsmState
{
    int32 LocalUserNum;                                                               // 0x0048 (size: 0x4)

    void HandleNotLoggedIn();
    void HandleLoggedIn();
}; // Size: 0x50

class UMpCreateSessionFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionPage> BackgroundPageType;                              // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogType;                          // 0x0050 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ErrorDialogType;                               // 0x0058 (size: 0x8)
    class UDataTable* ErrorTable;                                                     // 0x0060 (size: 0x8)
    TSoftClassPtr<AIgnitionGameMode> GameModeToOpen;                                  // 0x0068 (size: 0x28)
    FString LevelToOpen;                                                              // 0x0090 (size: 0x10)
    FName LevelEntryPoint;                                                            // 0x00A0 (size: 0x8)
    FBPOnlineSessionSettings CreationConfiguration;                                   // 0x00A8 (size: 0x18)

    void SetPublic(bool IsPublic);
    void SetPassword(FString Password);
    void HandleCreateSessionSuccess();
    void HandleCreateSessionFailure(const FName& SourceSubsystem);
    FIgnitionErrorDialogData GetErrorDialogData(const FName& Error);
    FString GetAdditionalLevelOptions();
}; // Size: 0x1B0

class UMpErrorFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionPage> BackgroundPageType;                              // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogType;                          // 0x0050 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ErrorDialogType;                               // 0x0058 (size: 0x8)
    class UDataTable* ErrorTable;                                                     // 0x0060 (size: 0x8)
    bool bIgnorePendingLeaveIfOffline;                                                // 0x0068 (size: 0x1)

    FName MapNetworkErrorToError(TEnumAsByte<ENetworkFailure::Type> NetworkError);
    FName MapLoginErrorToError(TEnumAsByte<ELoginRefusedIgnitionCaused::Type> LoginRefusedError);
    FIgnitionErrorDialogData MapEntryPointToCustomError(const FName& EntryPoint);
}; // Size: 0x80

class UMpFindSessionFsmState : public UActionsToTriggersFsmState
{
    TSubclassOf<class UIgnitionPage> BackgroundPageType;                              // 0x0098 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogType;                          // 0x00A0 (size: 0x8)
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x00A8 (size: 0x8)

    void HandleFindSessionSuccess(const TArray<FBlueprintSessionResult>& FoundSessions);
    void HandleFindSessionFailure();
}; // Size: 0xB0

class UMpIgnitionVoiceChatLogic : public UIgnitionWidget
{
    class UPanelWidget* WidgetsContainer;                                             // 0x02D8 (size: 0x8)
    TArray<class UMpIgnitionVoiceItemLogic*> WidgetsPool;                             // 0x02E0 (size: 0x10)

    void OnPlayerLeft(FString PlayerName, const FUniqueNetIdRepl& PlayerId);
    void OnGameStateAvailableHandler();
    class UPanelWidget* GetWidgetsContainer();
    bool GetWidgets(TArray<class UMpIgnitionVoiceItemLogic*>& Widgets);
}; // Size: 0x310

class UMpIgnitionVoiceItemLogic : public UIgnitionWidget
{
    FMpIgnitionVoiceItemLogicOnShown OnShown;                                         // 0x02A0 (size: 0x10)
    void VoiceIgnitionItemShowStatusChanged(class UMpIgnitionVoiceItemLogic* VoiceItem);
    FMpIgnitionVoiceItemLogicOnHidden OnHidden;                                       // 0x02B0 (size: 0x10)
    void VoiceIgnitionItemShowStatusChanged(class UMpIgnitionVoiceItemLogic* VoiceItem);
    ESlateVisibility EShownVisibility;                                                // 0x02C0 (size: 0x1)
    class UTextBlock* PlayerNameText;                                                 // 0x02C8 (size: 0x8)
    class UWidgetAnimation* HideAnimation;                                            // 0x02D0 (size: 0x8)
    class UWidgetAnimation* ShowAnimation;                                            // 0x02D8 (size: 0x8)
    class UWidgetAnimation* LoopAnimation;                                            // 0x02E0 (size: 0x8)

    void InitializeVoiceItem(class UTextBlock* InPlayerNameText, class UWidgetAnimation* InShowAnimation, class UWidgetAnimation* InHideAnimation, class UWidgetAnimation* InLoopAnimation);
}; // Size: 0x2F0

class UMpJoinSessionFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionPage> BackgroundPageType;                              // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogType;                          // 0x0050 (size: 0x8)
    bool IsJoinByPendingInvite;                                                       // 0x0058 (size: 0x1)
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0060 (size: 0x8)

    void SetPassword(FString Password);
    void HandleJoinSuccess();
    void HandleJoinFailure();
}; // Size: 0x78

class UMpLeaveSessionFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionPage> BackgroundPageType;                              // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> KickedDialogType;                              // 0x0050 (size: 0x8)
    class UDataTable* ErrorTable;                                                     // 0x0058 (size: 0x8)

    void HandleLeaveSessionSuccess();
    void HandleLeaveSessionFailure();
    FIgnitionErrorDialogData GetErrorDialogData(const FName& Error);
}; // Size: 0x78

class UMpMatchmakingFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogType;                          // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ErrorDialogType;                               // 0x0050 (size: 0x8)
    class UDataTable* ErrorTable;                                                     // 0x0058 (size: 0x8)
    FString LevelToOpen;                                                              // 0x0060 (size: 0x10)
    FName LevelEntryPoint;                                                            // 0x0070 (size: 0x8)
    TSoftClassPtr<AIgnitionGameMode> LobbyGameModeClassAsset;                         // 0x0090 (size: 0x28)
    FBPOnlineSessionSettings CreateSessionSettings;                                   // 0x00B8 (size: 0x18)
    TArray<FSessionsSearchSetting> SearchSessionSettings;                             // 0x00D0 (size: 0x10)
    FString CancelMatchmakingAction;                                                  // 0x00E0 (size: 0x10)
    FName CancelTransition;                                                           // 0x00F0 (size: 0x8)
    FName FailureTransition;                                                          // 0x00F8 (size: 0x8)
    bool bStartMatchmakingOnEnter;                                                    // 0x0100 (size: 0x1)
    bool bDisablePleaseWait;                                                          // 0x0101 (size: 0x1)

    void OnMatchmakingAvailable();
    void OnCancelAvailable();
    void Matchmake();
    void HandleMatchmakingSuccess(bool bIsHost, FName SessionName);
    void HandleMatchmakingFailure(const FName& SourceSubsystem);
    void HandleMatchmakingCancelSuccess();
    void HandleMatchmakingCancelFailure();
    void HandleHostMatchmakingSuccess(const FName& SessionName);
    void HandleClientMatchmakingSuccess(const FName& SessionName);
    FIgnitionErrorDialogData GetErrorDialogData(const FName& Error);
    FString GetAdditionalLevelOptions();
    void AbortMatchmake();
}; // Size: 0x108

class UMpPlayerLatencyBaseLogic : public UIgnitionWidget
{
    TArray<FLatencyThreshold> Latencies;                                              // 0x0288 (size: 0x10)
    float RefreshTime;                                                                // 0x0298 (size: 0x4)
    class APlayerState* PlayerState;                                                  // 0x02A8 (size: 0x8)

    void SetPlayerState(class APlayerState* PlayerState);
    void Refresh();
    void HandleOutOfLatency();
    void HandleNoLatency();
    void HandleLatency(const FName& Latency);
}; // Size: 0x2B0

class UMpPlayerListBaseLogic : public UIgnitionWidget
{
    class UPlayerStatesSorter* Sorter;                                                // 0x0288 (size: 0x8)
    TArray<class UPlayerStatesFilter*> Filters;                                       // 0x0290 (size: 0x10)
    int32 MaxPlayerWidgets;                                                           // 0x02A0 (size: 0x4)
    TSubclassOf<class UIgnitionButtonUserWidget> PlayerWidgetType;                    // 0x02A8 (size: 0x8)
    FMpPlayerListBaseLogicOnPlayerStateSelected OnPlayerStateSelected;                // 0x02B0 (size: 0x10)
    void PlayerStateDelegate(class APlayerState* PlayerState);
    FMpPlayerListBaseLogicOnPlayerStateClicked OnPlayerStateClicked;                  // 0x02C0 (size: 0x10)
    void PlayerStateDelegate(class APlayerState* PlayerState);
    TArray<class UIgnitionButtonUserWidget*> PlayerWidgets;                           // 0x02D0 (size: 0x10)
    class UIgnitionButtonUserWidget* CurrentPlayerWidget;                             // 0x02E0 (size: 0x8)
    TMap<class UIgnitionButtonUserWidget*, class APlayerState*> PlayerWidgetToPlayerState; // 0x02E8 (size: 0x50)

    void Unmute();
    bool ToggleMute();
    void ShowPlayerWidget(class UIgnitionButtonUserWidget* PlayerWidget, int32 PlayerWidgetIndex);
    void ShowGamerTag();
    void Refresh();
    void Mute();
    void Kick();
    bool IsPlayerWidgetVisible(class UIgnitionButtonUserWidget* PlayerWidget);
    void InitPlayerWidgets();
    void HidePlayerWidget(class UIgnitionButtonUserWidget* PlayerWidget, int32 PlayerWidgetIndex);
    void HandleUnmutePlayer(int32 PlayerIndex);
    void HandleUnmuteCurrentPlayer();
    void HandleRefresh();
    void HandlePlayerWidgetSelected(class UIgnitionButtonUserWidget* PlayerWidget, bool HasFocus);
    void HandlePlayerWidgetClicked(class UIgnitionButtonUserWidget* PlayerWidget);
    void HandlePlayerStateChanged(class APlayerState* PlayerState);
    void HandleMutePlayer(int32 PlayerIndex);
    void HandleMuteCurrentPlayer();
    class UIgnitionButtonUserWidget* GetPlayerWidget(class APlayerState* PlayerState);
    class APlayerState* GetPlayerState(class UIgnitionButtonUserWidget* PlayerWidget);
    class UIgnitionButtonUserWidget* GetFirstPlayerWidget();
    class UIgnitionButtonUserWidget* GetCurrentPlayerWidget();
    FBPUniqueNetId GetCurrentPlayerUniqueNetId();
    class APlayerState* GetCurrentPlayerState();
    void FillPlayerWidget(class UIgnitionButtonUserWidget* PlayerWidget, class APlayerState* PlayerState, int32 PlayerWidgetIndex);
}; // Size: 0x338

class UMpPlayerVoiceBaseLogic : public UIgnitionWidget
{
    class APlayerState* PlayerState;                                                  // 0x0288 (size: 0x8)

    void SetPlayerState(class APlayerState* PlayerState);
    void SetMuted(bool IsMuted);
    void Refresh();
    void HandleTalking(bool InIsTalking);
    void HandlePlayerTalking(const FBPUniqueNetId& PlayerUniqueNetId, bool IsTalking);
    void HandleMuted();
    void HandleMicIsActive(bool bIsMicActive);
}; // Size: 0x2A0

class UMpProfileInitializationFsmState : public UIgnitionFsmState
{
    bool bShowBackgroundPage;                                                         // 0x0048 (size: 0x1)
    bool bShowErrors;                                                                 // 0x0049 (size: 0x1)
    bool bMustLoginToMilestoneServices;                                               // 0x004A (size: 0x1)
    bool bUsePolicyErrorTransition;                                                   // 0x004B (size: 0x1)
    bool bForcePairingWithServices;                                                   // 0x004C (size: 0x1)
    bool bForcePolicyRequest;                                                         // 0x004E (size: 0x1)
    TSubclassOf<class UIgnitionPage> BackgroundPageType;                              // 0x0050 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogType;                          // 0x0058 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ErrorDialogType;                               // 0x0060 (size: 0x8)
    class UDataTable* ErrorTable;                                                     // 0x0068 (size: 0x8)
    TArray<TEnumAsByte<EBPUserPrivileges::Type>> PrivilegeToCheck;                    // 0x0070 (size: 0x10)
    bool bCheckChatPrivilege;                                                         // 0x0080 (size: 0x1)
    bool bForceLoginToPlatformServices;                                               // 0x0081 (size: 0x1)
    bool bSkipTUSDownload;                                                            // 0x0082 (size: 0x1)
    bool bAutoDisableOperationsOnError;                                               // 0x0083 (size: 0x1)
    float LoginDuration;                                                              // 0x0084 (size: 0x4)
    float SwitchLoginDuration;                                                        // 0x0088 (size: 0x4)
    FName GenericLoginErrorID;                                                        // 0x008C (size: 0x8)
    FString GameTitle;                                                                // 0x0098 (size: 0x10)
    FString PolicyLinkValue;                                                          // 0x00A8 (size: 0x10)
    FName PolicyDialogID;                                                             // 0x00B8 (size: 0x8)
    FName PolicyErrorDialogID;                                                        // 0x00C0 (size: 0x8)
    FName PolicyDownloadErrorDialogID;                                                // 0x00C8 (size: 0x8)
    FName PolicyChangedDialogID;                                                      // 0x00D0 (size: 0x8)
    FName PolicyRefusedGuardDialogID;                                                 // 0x00D8 (size: 0x8)
    FString GameTitleArgumentID;                                                      // 0x00E0 (size: 0x10)
    FString PolicyArgumentID;                                                         // 0x00F0 (size: 0x10)
    FName LoginAction;                                                                // 0x0100 (size: 0x8)
    FName LoginTimeoutParameter;                                                      // 0x0108 (size: 0x8)
    FName CancelLoginParameter;                                                       // 0x0110 (size: 0x8)
    int32 LocalUserNum;                                                               // 0x0118 (size: 0x4)
    int32 localPlayerIndex;                                                           // 0x011C (size: 0x4)

    void HandleTUSDownloadSuccess();
    void HandleTUSDownloadFailure();
    void HandlePrivilegeChecked(const int32& PrivilegeResult);
    void HandleLoginTimeout();
    void HandleLoginSuccess();
    void HandleLoginFailure();
    void HandleAppUnconstrained();
    void HandleAppConstrained();
    FIgnitionErrorDialogData GetErrorDialogData(const FName& Error);
    void CancelLogin();
}; // Size: 0x1B0

class UMpProfileLoadedFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UMpQuickMatchFsmState : public UMpFindSessionFsmState
{
    class USessionResultsSorter* Sorter;                                              // 0x00B0 (size: 0x8)
    TArray<class USessionResultsFilter*> Filters;                                     // 0x00B8 (size: 0x10)

}; // Size: 0xD0

class UMpSessionListBaseLogic : public UIgnitionWidget
{
    class USessionResultsSorter* Sorter;                                              // 0x0288 (size: 0x8)
    TArray<class USessionResultsFilter*> Filters;                                     // 0x0290 (size: 0x10)
    TSubclassOf<class UIgnitionButtonUserWidget> SessionResultWidgetType;             // 0x02A0 (size: 0x8)
    FMpSessionListBaseLogicOnFindSessionResults OnFindSessionResults;                 // 0x02A8 (size: 0x10)
    void FindSessionResultsDelegate();
    FMpSessionListBaseLogicOnSessionResultWidgetClicked OnSessionResultWidgetClicked; // 0x02B8 (size: 0x10)
    void SessionResultWidgetDelegate(class UIgnitionButtonUserWidget* SessionResultWidget);
    FMpSessionListBaseLogicOnSessionResultWidgetFocusChanged OnSessionResultWidgetFocusChanged; // 0x02C8 (size: 0x10)
    void SessionResultWidgetFocusChangedDelegate(class UIgnitionButtonUserWidget* SessionResultWidget, bool bHasFocus);
    TArray<class UIgnitionButtonUserWidget*> SessionResultsWidgets;                   // 0x02D8 (size: 0x10)
    class UIgnitionButtonUserWidget* CurrentSessionResultWidget;                      // 0x02E8 (size: 0x8)
    TMap<class UIgnitionButtonUserWidget*, class FBlueprintSessionResult> SessionResultWidgetToSessionResults; // 0x0308 (size: 0x50)

    void RemoveSessionResultsWidgets(const TArray<class UIgnitionButtonUserWidget*>& OldSessionResultsWidgets);
    void Refresh();
    void HandleSessionsRefresh();
    void HandleSessionResultWidgetFocusChanged(class UIgnitionButtonUserWidget* SessionResultWidget, bool bHasFocus);
    void HandleSessionResultWidgetClicked(class UIgnitionButtonUserWidget* SessionResultWidget);
    void HandleRefreshSessions();
    void HandleFindSessionsSuccess(const TArray<FBlueprintSessionResult>& FoundSessionResults);
    void HandleFindSessionsFailure();
    FBlueprintSessionResult GetSessionResult(class UIgnitionButtonUserWidget* SessionResultWidget);
    class UIgnitionButtonUserWidget* GetCurrentSessionResultWidget();
    FBlueprintSessionResult GetCurrentSessionResult();
    void FillSessionResultWidget(class UIgnitionButtonUserWidget* SessionResultWidget, const FBlueprintSessionResult& SessionResult);
    void AddSessionResultsWidgets(const TArray<class UIgnitionButtonUserWidget*>& NewSessionResultsWidgets);
}; // Size: 0x358

class UMpSessionPlayersNotificationLogic : public UIgnitionWidget
{
    FString PlayerJoinedTextID;                                                       // 0x0288 (size: 0x10)
    FString PlayerLeftTextID;                                                         // 0x0298 (size: 0x10)
    FString PlayerNameArgument;                                                       // 0x02A8 (size: 0x10)
    class UWidgetAnimation* JoinAnimation;                                            // 0x02B8 (size: 0x8)
    class UWidgetAnimation* LeftAnimation;                                            // 0x02C0 (size: 0x8)
    class UIgnitionTextBlock* PlayerName;                                             // 0x02C8 (size: 0x8)

    void InitializeWidget(class UWidgetAnimation* InJoinAnimation, class UWidgetAnimation* InLeftAnimation, class UIgnitionTextBlock* InPlayerName);
    void HandlePlayerStateChanged(class APlayerState* PlayerState);
    void HandlePlayerLeft(FString InPlayerName, const FUniqueNetIdRepl& PlayerUniqueNetId);
    void HandlePlayerJoined(FString InPlayerName, const FUniqueNetIdRepl& PlayerUniqueNetId);
    void HandleAnimationFinished();
    FText GetLeftPlayerLocalizedText(const FText& InPlayerName);
    FText GetJoinedPlayerLocalizedText(const FText& InPlayerName);
}; // Size: 0x340

class UMpTimerBaseLogic : public UIgnitionOverlay
{
    TArray<FName> TimerIds;                                                           // 0x0288 (size: 0x10)
    bool bCheckForPlayerReady;                                                        // 0x0298 (size: 0x1)
    bool bHandleAllTimers;                                                            // 0x0299 (size: 0x1)

    void UnbindEvents();
    void SetTimerIds(const TArray<FName>& InTimerIds);
    void Refresh();
    void OnTimerActivation(const FName& InActiveTimerId);
    void NativeRefresh();
    bool IsTimerVisible();
    void HandleGameStateChanged();
    TArray<FName> GetTimerIds();
    float GetTimerDuration();
    FName GetActiveTimerId();
    void BindEvents();
}; // Size: 0x2A8

class UMpUpdateEloFsmState : public UIgnitionFsmState
{
    FName EloStatName;                                                                // 0x0048 (size: 0x8)
    FName EventName;                                                                  // 0x0050 (size: 0x8)
    FName UploadTransition;                                                           // 0x0058 (size: 0x8)
    FName NoUploadTransition;                                                         // 0x0060 (size: 0x8)

}; // Size: 0x68

class UMpUploadGhostFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogType;                          // 0x0048 (size: 0x8)
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0050 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0058 (size: 0x8)
    FName RetryTransition;                                                            // 0x0060 (size: 0x8)
    FName FailureTransition;                                                          // 0x0068 (size: 0x8)

    void HandleUploadSuccess();
    void HandleUploadFailure(EUploadFailureType Failure);
    void HandleGhostandScoreUploaded(bool bGhostSuccess, bool bScoreUploaded);
}; // Size: 0x70

class UMpUploadTusFsmState : public UClientSynchronizationFsmState
{
    bool bShouldTriggerTransition;                                                    // 0x0088 (size: 0x1)
    FName SuccessTransition;                                                          // 0x008C (size: 0x8)
    FName FailureTransition;                                                          // 0x0094 (size: 0x8)

    void HandleTusUploadedSuccess();
    void HandleTusUploadedFailure();
}; // Size: 0xA0

class UMxStartingGridWeightControlData : public UIgnitionAIData
{
    float MinRiderWeight;                                                             // 0x0028 (size: 0x4)
    float MaxRiderWeight;                                                             // 0x002C (size: 0x4)

}; // Size: 0x30

class UMxStartingGridWeightControlElement : public UStartingGridControlElement
{
}; // Size: 0x50

class UNavigationDynamicIcon : public UDynamicImage
{
    class UPlatformSpecificNavigationIcons* PlatformIcon;                             // 0x0210 (size: 0x8)
    bool MatchSize;                                                                   // 0x0218 (size: 0x1)
    bool BindToActiveInputType;                                                       // 0x0219 (size: 0x1)
    FName InputActionName;                                                            // 0x021C (size: 0x8)
    FString InputAssetName;                                                           // 0x0228 (size: 0x10)
    float Range;                                                                      // 0x0238 (size: 0x4)
    EInputType InputTypeFilter;                                                       // 0x023C (size: 0x1)

    void Update();
    void SetInputAxis(FName AxisName, float Value);
    void SetInputActionName(FName ActionName);
    void SetAsset(FString AssetName);
    void OnPlayerDeviceChanged(int32 PlayerIndex, EInputType InputType);
}; // Size: 0x240

class UNeuralAIReplayTrack : public UReplayTrack
{
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x00F0 (size: 0x10)

}; // Size: 0x100

class UNeuralDifficultyControlElement : public UIgnitionAIFSMControlElement
{
}; // Size: 0x78

class UNeuralDifficultyControlElementData : public UIgnitionAIData
{
    FIgnitionAutoBrakeTuning Tuning;                                                  // 0x0028 (size: 0x44)
    FVector2D AutobrakeStrengthRemap;                                                 // 0x006C (size: 0x8)
    FVector2D SkillRemap;                                                             // 0x0074 (size: 0x8)
    FVector2D BrakeThrottleClampRange;                                                // 0x007C (size: 0x8)
    bool bClampBrake;                                                                 // 0x0084 (size: 0x1)

}; // Size: 0x88

class UNeuralVehicleDebugDrawer : public UPhysicsVehicleDebugDrawer
{
}; // Size: 0xE0

class UObstaclesContainer : public UObject
{
}; // Size: 0x48

class UPairWithThirdPartyOperation : public UIgnitionLoginOperation
{
    FString ThirdPartyName;                                                           // 0x0030 (size: 0x10)
    bool ShouldCheckifAlreadyPaired;                                                  // 0x0040 (size: 0x1)
    FName DialogInvalidCodeId;                                                        // 0x0070 (size: 0x8)
    FName DialogCodeAlreadyInUseId;                                                   // 0x0078 (size: 0x8)

}; // Size: 0x80

class UParticleActivator : public UObject
{
}; // Size: 0x30

class UParticleSystemComponentsActivator : public UParticleActivator
{
}; // Size: 0x30

class UPhantomTelemetryComponent : public UActorComponent
{
    float DistanceForDiscrepancy;                                                     // 0x00B0 (size: 0x4)

}; // Size: 0x108

class UPhantomTelemetryInitCondition : public UInitializationCondition
{
    TEnumAsByte<ECollisionChannel> CollisionChannel;                                  // 0x0030 (size: 0x1)

}; // Size: 0x38

class UPlatformSpecificNavigationIcons : public UEmptyDataAsset
{
    TMap<class FName, class FIgnitionNavigationIconOverrideParameters> IconsOverrideParameters; // 0x0030 (size: 0x50)
    FString NavigationIconsRootPath;                                                  // 0x0080 (size: 0x10)
    TMap<class FString, class FString> NavigationIconsLayoutOverrides;                // 0x0090 (size: 0x50)

}; // Size: 0xE0

class UPlayerControllerReplayTrack : public UReplayTrack
{
    TArray<TScriptInterface<IReplaySerializable>> SerializableObjects;                // 0x00F0 (size: 0x10)

}; // Size: 0x100

class UPlayerControllerTypeInitializationCondition : public UInitializationCondition
{
    TSubclassOf<class APlayerController> PlayerControllerType;                        // 0x0030 (size: 0x8)

}; // Size: 0x38

class UPlayerSkipSynchFsmStateBehavior : public UIgnitionFsmStateBehavior
{
}; // Size: 0x30

class UPlayerStateCompetitorSorter : public UPlayerStatesSorter
{
}; // Size: 0x28

class UPlayerStateInitializationCondition : public UInitializationCondition
{
}; // Size: 0x30

class UPlayerStateStartingGridSorter : public UPlayerStatesSorter
{
    TArray<FName> StartingGrid;                                                       // 0x0028 (size: 0x10)

}; // Size: 0x38

class UPlayerStatesBotFilter : public UPlayerStatesFilter
{
    bool bIsABot;                                                                     // 0x0028 (size: 0x1)

}; // Size: 0x30

class UPlayerStatesCompetitionFilter : public UPlayerStatesFilter
{
}; // Size: 0x30

class UPlayerStatesSpectatorFilter : public UPlayerStatesFilter
{
    bool bIsSpectator;                                                                // 0x0028 (size: 0x1)

}; // Size: 0x30

class UPlayerVotingComponent : public UActorComponent
{

    void SendVote(const FName& VotingId, int32 Choice);
    class UPlayerVotingComponent* GetPlayerVotingComponent(const class UObject* WorldContextObject);
}; // Size: 0xB0

class UProceduralStartingGridElement : public UStartingGridElement
{
    float LongitudinalSpacingOnStartingGrid;                                          // 0x0030 (size: 0x4)
    float MaxLongSpacing;                                                             // 0x0034 (size: 0x4)

}; // Size: 0x38

class URaceConfigurator : public UIgnitionWorldObject
{
    TSubclassOf<class AIgnitionGameplayCompetition> GameplayCompetitionClass;         // 0x0028 (size: 0x8)
    TSubclassOf<class AIgnitionCompetitor> CompetitorClass;                           // 0x0030 (size: 0x8)
    ERaceConfiguratorPlayerPositionSortType PlayerSortType;                           // 0x0038 (size: 0x1)
    bool bSkipSynchStates;                                                            // 0x0039 (size: 0x1)
    int32 CompetitorsNum;                                                             // 0x003C (size: 0x4)
    int32 LocalPlayersNum;                                                            // 0x0040 (size: 0x4)
    FString WeatherOption;                                                            // 0x0048 (size: 0x10)
    TArray<FString> CategoriesOption;                                                 // 0x0058 (size: 0x10)
    TArray<FString> VehicleKeys;                                                      // 0x0068 (size: 0x10)
    TArray<FString> PilotKeys;                                                        // 0x0078 (size: 0x10)
    class AIgnitionGameplayCompetition* GameplayCompetition;                          // 0x0088 (size: 0x8)
    TArray<FCompetitorInfo> CompetitorsInfo;                                          // 0x0090 (size: 0x10)

}; // Size: 0xA0

class URaceEpisode : public UEpisode
{
    float RandExtensionPercentage;                                                    // 0x00B8 (size: 0x4)
    class UCollider* Collider;                                                        // 0x00C0 (size: 0x8)
    class URaceObstacleProvider* ObstacleProvider;                                    // 0x00C8 (size: 0x8)
    class UEpisodeRanking* EpisodeRanking;                                            // 0x00D0 (size: 0x8)
    class UCatchupCheckpointManager* CatchupCheckpointManager;                        // 0x00D8 (size: 0x8)
    class UClassRoom* ClassRoom;                                                      // 0x00E0 (size: 0x8)
    class USlipstreamPhysicsElement* Slipstream;                                      // 0x00E8 (size: 0x8)
    float InitialVelocity_KMH;                                                        // 0x00F8 (size: 0x4)
    float MaxInitialVelocity_KMH;                                                     // 0x00FC (size: 0x4)
    TArray<FActionConfig> ActionSelectionMap;                                         // 0x0100 (size: 0x10)
    bool bRespawnOnFall;                                                              // 0x0110 (size: 0x1)
    bool bRespawnOnCollision;                                                         // 0x0111 (size: 0x1)
    bool MixedCategories;                                                             // 0x0112 (size: 0x1)
    FString FixedCategoryString;                                                      // 0x0118 (size: 0x10)
    float OutOfTrackTolerance_M;                                                      // 0x0128 (size: 0x4)
    float BackInTimeSecondsOnRespawn;                                                 // 0x012C (size: 0x4)
    class AIgnitionCompetitionGameMode* GameMode;                                     // 0x0130 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x0138 (size: 0x8)
    class URaceReinfocementSession* RaceSession;                                      // 0x0140 (size: 0x8)
    class UExperiment* Experiment;                                                    // 0x0148 (size: 0x8)
    TArray<class AIgnitionVehiclePawn*> TmpVehicles;                                  // 0x0150 (size: 0x10)
    TArray<class UPhysicsVehicleMovementComponent*> TmpVehicleMovements;              // 0x0160 (size: 0x10)
    FStartingGridProbability StartingGrids;                                           // 0x0170 (size: 0x20)

}; // Size: 0x200

class URaceEpisodeConfigData : public UEpisodeConfigData
{
    float FuelQuantityPercentage;                                                     // 0x0030 (size: 0x4)
    float WearPercentage;                                                             // 0x0034 (size: 0x4)
    float FrontTyreTemperature;                                                       // 0x0038 (size: 0x4)
    float RearTyreTemperature;                                                        // 0x003C (size: 0x4)
    float WetLevel;                                                                   // 0x0040 (size: 0x4)
    float BrakeForce;                                                                 // 0x0044 (size: 0x4)
    float GripMultiplier;                                                             // 0x0048 (size: 0x4)
    float RandVelocity_KMH;                                                           // 0x004C (size: 0x4)
    int32 StartingGridIndex;                                                          // 0x0050 (size: 0x4)
    TArray<FName> EpisodeVehicles;                                                    // 0x0058 (size: 0x10)
    FStartingGridData StartingGridData;                                               // 0x0068 (size: 0x18)

}; // Size: 0x80

class URaceFinishCheckComponent : public UActorComponent
{
    FRaceFinishCheckComponentOnRaceCompleted OnRaceCompleted;                         // 0x00B8 (size: 0x10)
    void RaceCompletedDelegate(class AIgnitionVehiclePawn* Vehicle);
    bool bUpdateEnabled;                                                              // 0x00C8 (size: 0x1)

}; // Size: 0xD8

class URaceNeuralAI : public UObject
{
    class UNeuralAiTrackData* TrackData;                                              // 0x0028 (size: 0x8)
    class UAgent* Agent;                                                              // 0x0030 (size: 0x8)
    class UPhysicsVehicle* Vehicle;                                                   // 0x0038 (size: 0x8)
    class AIgnitionVehiclePawn* VehiclePawn;                                          // 0x0040 (size: 0x8)
    class UAction* SteerAction;                                                       // 0x0048 (size: 0x8)
    class UAction* ThrottleBrakeAction;                                               // 0x0050 (size: 0x8)
    class UAction* HandBrakeAction;                                                   // 0x0058 (size: 0x8)
    class UAction* WeightLongitudinalAction;                                          // 0x0060 (size: 0x8)
    class UAction* WeightLateralAction;                                               // 0x0068 (size: 0x8)
    class UAction* RiderPositionAction;                                               // 0x0070 (size: 0x8)
    class UBikeInputHandler* InputHandler;                                            // 0x0078 (size: 0x8)

}; // Size: 0xD0

class URaceReinfocementSession : public UReinfocementSession
{
    TSubclassOf<class UTrainingVehicleDataExtractor> TrainingDataExtractorClass;      // 0x0038 (size: 0x8)
    TArray<FString> MarkerGroupTagsOrder;                                             // 0x0040 (size: 0x10)
    bool bAutoGeneratorVehicleRanges;                                                 // 0x0050 (size: 0x1)
    bool bSaveRangesJson;                                                             // 0x0051 (size: 0x1)
    TArray<class AIgnitionMarkerGroup*> MarkerGroups;                                 // 0x0058 (size: 0x10)
    class UPhysicsVehicleManager* VehicleManager;                                     // 0x0068 (size: 0x8)
    class URaceObstacleProvider* TemplateObstacleProvider;                            // 0x0070 (size: 0x8)
    TMap<class URaceExperimentStats*, class UExperiment*> ExperimentsStats;           // 0x0078 (size: 0x50)
    TArray<FRaceReinfocementSessionPilotEntry> PilotEntries;                          // 0x00C8 (size: 0x10)

    void OnEvaluationBestLap(class URaceExperimentStats* RaceExperimentStats);
}; // Size: 0xD8

class URaceStartingGridElement : public UStartingGridElement
{
    FString StartingGridMarkerTag;                                                    // 0x0030 (size: 0x10)

}; // Size: 0x40

class URemoteOptimizationServerComponent : public USocketServerComponent
{
    bool TestComponent;                                                               // 0x0100 (size: 0x1)
    float OffsetFromFinish;                                                           // 0x0104 (size: 0x4)
    float ProtectionTimeout;                                                          // 0x0108 (size: 0x4)
    bool ResampleInitialSpline;                                                       // 0x010C (size: 0x1)
    int32 MinimumResamplingFactor;                                                    // 0x0110 (size: 0x4)
    bool EnableSimulationSpeedUp;                                                     // 0x0114 (size: 0x1)
    int32 PhysicsFixedSubSteps;                                                       // 0x0118 (size: 0x4)
    float PhysicsFixedFrequency;                                                      // 0x011C (size: 0x4)
    float MaxTickRateOverride;                                                        // 0x0120 (size: 0x4)
    bool DisableWorldRendering;                                                       // 0x0124 (size: 0x1)
    class AIgnitionVehiclePawn* Vehicle;                                              // 0x0128 (size: 0x8)
    class AIgnitionMarkerGroup* MarkerGroup;                                          // 0x0130 (size: 0x8)
    class AIgnitionVehicleAIController* AIController;                                 // 0x0138 (size: 0x8)

    bool SetupSplineData();
    void SetupInitialRespawnHandler();
    void RunAutoDrive();
    void RespawnAtStartPosition();
    void OnCollisionEvent();
    void NotifySystemReady();
    void InitialRespawnDone();
    void HandleVehicleStartRespawn(class AIgnitionVehiclePawn* RespawnedVehicle);
    void HandleVehicleRespawned(class AIgnitionVehiclePawn* RespawnedVehicle);
}; // Size: 0x420

class UReplayCapture : public UMovieSceneCapture
{
}; // Size: 0x250

class UReplayInstance : public UObject
{
    FName Name;                                                                       // 0x0028 (size: 0x8)
    FString Filename;                                                                 // 0x0030 (size: 0x10)
    FString FileNameToLoad;                                                           // 0x0040 (size: 0x10)
    int32 NumChunks;                                                                  // 0x0050 (size: 0x4)
    int32 ChunkSize;                                                                  // 0x0054 (size: 0x4)
    int32 MaxFileSize;                                                                // 0x0058 (size: 0x4)
    bool Circular;                                                                    // 0x005C (size: 0x1)
    int32 Frequency;                                                                  // 0x0060 (size: 0x4)
    bool ReadOnly;                                                                    // 0x0064 (size: 0x1)
    float TotalRecordSpeedKbPerSecond;                                                // 0x0068 (size: 0x4)
    float TotalRecordSpeedVariationKbPerSecondSquared;                                // 0x006C (size: 0x4)
    float MaxReplayTimeInMinutes;                                                     // 0x0070 (size: 0x4)
    TArray<class UReplayTrack*> Tracks;                                               // 0x0078 (size: 0x10)
    int32 NumChunksMultiplier;                                                        // 0x0108 (size: 0x4)

}; // Size: 0x138

class UReplaySequence : public UActorComponent
{
    bool EnableReferenceSplineCheck;                                                  // 0x00B0 (size: 0x1)
    bool m_bCheckReferenceSplineDataWhenTrackingPosition;                             // 0x00B1 (size: 0x1)
    bool m_bUseChassisCOMInsteadOfVehicleLocation;                                    // 0x00B2 (size: 0x1)
    bool m_bUseDistanceAsTime;                                                        // 0x00B3 (size: 0x1)
    bool m_bDebugPrintDistance;                                                       // 0x00B4 (size: 0x1)
    bool m_bDebugDrawDummyTarget;                                                     // 0x00B5 (size: 0x1)
    FVector m_vDebugDrawDummyTargetExtent;                                            // 0x00B8 (size: 0xC)
    float m_fUseLastBezierDistanceThreshold;                                          // 0x00C4 (size: 0x4)
    float m_fIsSplineTrackerStuckDistanceThreshold;                                   // 0x00C8 (size: 0x4)
    float m_fWrongTrackedPositionDistanceThreshold;                                   // 0x00CC (size: 0x4)
    float m_fJustPassedFinishlineSplinePercentageThreshold;                           // 0x00D0 (size: 0x4)
    float m_fSequenceTimeMultiplier;                                                  // 0x00D4 (size: 0x4)
    bool UseAutoAdaptiveTracker;                                                      // 0x00D8 (size: 0x1)
    class UReplayCapture* m_pReplayCapture;                                           // 0x00E0 (size: 0x8)
    class AActor* m_pTarget;                                                          // 0x00F0 (size: 0x8)
    class AIgnitionVehiclePawn* m_pVehiclePawn;                                       // 0x00F8 (size: 0x8)
    class UIgnitionSplineComponent* m_pSpline;                                        // 0x0100 (size: 0x8)
    TArray<class UIgnitionSplineComponent*> m_SplineComponents;                       // 0x0120 (size: 0x10)
    TArray<TWeakObjectPtr<AReplayCameraActor>> m_ReplayCameras;                       // 0x0130 (size: 0x10)
    TArray<TWeakObjectPtr<AReplayCineCameraActor>> m_ReplayCineCameras;               // 0x0140 (size: 0x10)
    TWeakObjectPtr<class AIgnitionReplayPlayerActor> m_pReplayPlayerActor;            // 0x0150 (size: 0x8)
    TWeakObjectPtr<class USequenceDataHandler> m_pSequenceDataHandler;                // 0x0158 (size: 0x8)

    void UseVehicleCamera(const bool UseVehicleCamera);
    void UseDistanceAsTime(const bool UseDistanceAsTime);
    void SetVehiclePawn(class AIgnitionVehiclePawn* VehiclePawn);
    void SetTarget(class AActor* Target, float InTargetTransitionTimer);
    void SetPlaybackPosition(float NewPlaybackPosition);
    void OnSeekDone();
    bool IsReplayEnabled();
    bool HasSequences();
    void EnableReplay(const bool EnableReplay);
}; // Size: 0x168

class UReplayTrackBP : public UReplayTrack
{

    void OnStop();
    void OnStartRecording();
    void OnStartPlayback();
    void OnSaveState(int32 Frame, float Time);
    void OnResumeRecording(int32 Frame, float Time);
    void OnRestoreState(int32 Frame, float Time);
    void OnPauseRecording(int32 Frame, float Time);
}; // Size: 0xF0

class URevUpControlData : public UIgnitionAIData
{
    float MinFraquencyMultiplier;                                                     // 0x0028 (size: 0x4)
    float MaxFraquencyMultiplier;                                                     // 0x002C (size: 0x4)
    float MaxInitialOffset;                                                           // 0x0030 (size: 0x4)
    int32 MaxRevUpSequence;                                                           // 0x0034 (size: 0x4)
    float MaxThrottleOffset;                                                          // 0x0038 (size: 0x4)

}; // Size: 0x40

class URevUpControlElement : public UIgnitionControlElement
{
}; // Size: 0x38

class URewindableTriggersReplayTrack : public UDeltaTimeReplayTrack
{
    float ExtraRadiusForActivation;                                                   // 0x0110 (size: 0x4)
    TArray<class AIgnitionVehiclePawn*> VEHICLES;                                     // 0x0118 (size: 0x10)
    TArray<class AActor*> WatchedTriggersActors;                                      // 0x0128 (size: 0x10)
    TArray<class UActorComponent*> WatchedTriggersComponents;                         // 0x0138 (size: 0x10)
    TArray<class AActor*> Activators;                                                 // 0x0148 (size: 0x10)

    void Initialize();
}; // Size: 0x160

class URiderAnimationReplayTrack : public UReplayTrack
{
}; // Size: 0x150

class URiderReplayTrack : public UReplayTrack
{
}; // Size: 0x1B8

class URumbleComponent : public UIgnitionActorComponent
{
    FVector2D FrontLongSlipRange;                                                     // 0x00C0 (size: 0x8)
    FVector2D FrontLatSlipRange;                                                      // 0x00C8 (size: 0x8)
    FVector2D RearLongSlipRange;                                                      // 0x00D0 (size: 0x8)
    FVector2D RearLatSlipRange;                                                       // 0x00D8 (size: 0x8)
    float FrontLongSlipRumbleIntensity;                                               // 0x00E0 (size: 0x4)
    float FrontLatSlipRumbleIntensity;                                                // 0x00E4 (size: 0x4)
    float RearLongSlipRumbleIntensity;                                                // 0x00E8 (size: 0x4)
    float RearLatSlipRumbleIntensity;                                                 // 0x00EC (size: 0x4)
    FRumbleMixProperties FrontLongSlipMix;                                            // 0x00F0 (size: 0x10)
    FRumbleMixProperties FrontLatSlipMix;                                             // 0x0100 (size: 0x10)
    FRumbleMixProperties RearLongSlipMix;                                             // 0x0110 (size: 0x10)
    FRumbleMixProperties RearLatSlipMix;                                              // 0x0120 (size: 0x10)
    FVector2D FrontSuspensionsRange;                                                  // 0x0130 (size: 0x8)
    FVector2D RearSuspensionsRange;                                                   // 0x0138 (size: 0x8)
    float FrontSuspensionsK;                                                          // 0x0140 (size: 0x4)
    float RearSuspensionsK;                                                           // 0x0144 (size: 0x4)
    float FrontSuspensionsDamp;                                                       // 0x0148 (size: 0x4)
    float RearSuspensionsDamp;                                                        // 0x014C (size: 0x4)
    float FrontSuspensionsInfluence;                                                  // 0x0150 (size: 0x4)
    float RearSuspensionsInfluence;                                                   // 0x0154 (size: 0x4)
    float FrontSuspensionsRumbleIntensity;                                            // 0x0158 (size: 0x4)
    float RearSuspensionsRumbleIntensity;                                             // 0x015C (size: 0x4)
    TArray<FRumbleMixProperties> SuspensionMix;                                       // 0x0160 (size: 0x10)
    FVector2D CollisionRange;                                                         // 0x01C0 (size: 0x8)
    float CollisionRumbleIntensity;                                                   // 0x01C8 (size: 0x4)
    float CollisionDuration;                                                          // 0x01CC (size: 0x4)
    FRumbleMixProperties CollisionMix;                                                // 0x01D0 (size: 0x10)
    float GearChangeUpWidth;                                                          // 0x01E0 (size: 0x4)
    float GearChangeDownDuration;                                                     // 0x01E4 (size: 0x4)
    float GearChangeUpRumbleIntensity;                                                // 0x01E8 (size: 0x4)
    float GearChangeDownRumbleIntensity;                                              // 0x01EC (size: 0x4)
    FRumbleMixProperties GearChangeUpMix;                                             // 0x01F0 (size: 0x10)
    FRumbleMixProperties GearChangeDownMix;                                           // 0x0200 (size: 0x10)
    class UCurveFloat* EngineIntensityCurve;                                          // 0x0210 (size: 0x8)
    FRumbleMixProperties EngineMix;                                                   // 0x0218 (size: 0x10)
    TMap<TEnumAsByte<EPhysicalSurface>, FSinParameters> SinParametersToSurface;       // 0x0228 (size: 0x50)
    TArray<FRumbleMixProperties> SurfaceMix;                                          // 0x0278 (size: 0x10)
    class UCurveFloat* BrakeIntensityCurve;                                           // 0x0298 (size: 0x8)
    FRumbleMixProperties BrakeMix;                                                    // 0x02A0 (size: 0x10)
    float CurrentFrontLongSlipInput;                                                  // 0x02B0 (size: 0x4)
    float CurrentRearLongSlipInput;                                                   // 0x02B4 (size: 0x4)
    float CurrentFrontLatSlipInput;                                                   // 0x02B8 (size: 0x4)
    float CurrentRearLatSlipInput;                                                    // 0x02BC (size: 0x4)
    TArray<float> CurrentSuspensionInput;                                             // 0x02C0 (size: 0x10)
    float CurrentEngineInput;                                                         // 0x02D0 (size: 0x4)
    float CurrentGearChangeUpInput;                                                   // 0x02D4 (size: 0x4)
    TArray<FSinParameters> CurrentSurfaceInput;                                       // 0x02D8 (size: 0x10)
    float CurrentCollisionInput;                                                      // 0x02E8 (size: 0x4)
    float ContinuousEffectDuration;                                                   // 0x02EC (size: 0x4)
    float ContinuousEffectIntensity;                                                  // 0x02F0 (size: 0x4)
    float ContinuousEffectElapsedTime;                                                // 0x02F4 (size: 0x4)
    FRumbleMixProperties ContinuousEffectMix;                                         // 0x02F8 (size: 0x10)
    float CurrentBrakeInput;                                                          // 0x0308 (size: 0x4)
    float CurrentFrontLongSlipOutput;                                                 // 0x030C (size: 0x4)
    float CurrentRearLongSlipOutput;                                                  // 0x0310 (size: 0x4)
    float CurrentFrontLatSlipOutput;                                                  // 0x0314 (size: 0x4)
    float CurrentRearLatSlipOutput;                                                   // 0x0318 (size: 0x4)
    TArray<float> CurrentSuspensionOutput;                                            // 0x0320 (size: 0x10)
    float CurrentEngineOutput;                                                        // 0x0330 (size: 0x4)
    float CurrentGearChangeUpOutput;                                                  // 0x0334 (size: 0x4)
    TArray<float> CurrentSurfaceOutput;                                               // 0x0338 (size: 0x10)
    TArray<float> CurrentContinuousEffectOutput;                                      // 0x0348 (size: 0x10)
    float CurrentBrakeOutput;                                                         // 0x0358 (size: 0x4)
    float CurrentOutput;                                                              // 0x035C (size: 0x10)

    void OnVehicleCollision(class UPrimitiveComponent* InMyComp, class AActor* InOther, class UPrimitiveComponent* InOtherComp, bool InSelfMoved, FVector InHitLocation, FVector InHitNormal, FVector InNormalImpulse, const FHitResult& InHit);
}; // Size: 0x380

class URutHelperVehicleElement : public UVehicleElement
{
    FVector2D LeanRange;                                                              // 0x00D0 (size: 0x8)
    FVector2D SpeedRange;                                                             // 0x00D8 (size: 0x8)
    FVector2D VelocityDirectionRange;                                                 // 0x00E0 (size: 0x8)
    bool TrajectoryHelperEnabled;                                                     // 0x00E8 (size: 0x1)
    FVector2D RutLengthRange;                                                         // 0x00EC (size: 0x8)
    FVector2D CurvatureRadiusRange;                                                   // 0x00F4 (size: 0x8)
    float RutMaxRadius;                                                               // 0x00FC (size: 0x4)
    float RutHalfWidth;                                                               // 0x0100 (size: 0x4)
    float LookAheadDistance;                                                          // 0x0104 (size: 0x4)
    float LookaheadTime;                                                              // 0x0108 (size: 0x4)
    float InterveningDuration;                                                        // 0x010C (size: 0x4)
    float ForceScale;                                                                 // 0x0110 (size: 0x4)
    float TorqueScale;                                                                // 0x0114 (size: 0x4)
    bool BankHelperEnabled;                                                           // 0x0118 (size: 0x1)
    float MaxBankZ;                                                                   // 0x011C (size: 0x4)
    float BankHelperTerrainDistance;                                                  // 0x0120 (size: 0x4)
    float BankHelperFactor;                                                           // 0x0124 (size: 0x4)
    float BankHelperPow;                                                              // 0x0128 (size: 0x4)
    float BankHelperApplicationPointHeight;                                           // 0x012C (size: 0x4)
    float BankHelperForceDirectionZFactor;                                            // 0x0130 (size: 0x4)
    float BankHelperForceVelocityPerp;                                                // 0x0134 (size: 0x4)
    float BankHelperSteerFactor;                                                      // 0x0138 (size: 0x4)
    float BankHelperSteerReactivity;                                                  // 0x013C (size: 0x4)
    bool Intervening;                                                                 // 0x0140 (size: 0x1)
    float InterveningIntensity;                                                       // 0x0144 (size: 0x4)
    float HelpForce;                                                                  // 0x0148 (size: 0x4)
    FVector TargetPosition;                                                           // 0x014C (size: 0xC)
    FVector TargetDirection;                                                          // 0x0158 (size: 0xC)
    FVector RutCenter;                                                                // 0x0164 (size: 0xC)
    float RutRadius;                                                                  // 0x0170 (size: 0x4)
    float InterveningTime;                                                            // 0x0174 (size: 0x4)
    float Intensity;                                                                  // 0x0178 (size: 0x4)
    float BankHelperDeltaSteer;                                                       // 0x017C (size: 0x4)
    class UBikeInputHandler* BikeInputHandler;                                        // 0x0180 (size: 0x8)
    class USplineTracker* SplineTracker;                                              // 0x0188 (size: 0x8)
    class UCollisionManager* CollisionManager;                                        // 0x0190 (size: 0x8)

}; // Size: 0x1B8

class UScoreCalculatorEvent : public UIgnitionWorldObject
{
    class UIgnitionScoreCalculator* ScoreCalculatorRef;                               // 0x0028 (size: 0x8)
    float CalculusStartedTime;                                                        // 0x0030 (size: 0x4)
    float CalculusCompletedTime;                                                      // 0x0034 (size: 0x4)
    float CurrentPoints;                                                              // 0x0038 (size: 0x4)
    FName DisplayId;                                                                  // 0x003C (size: 0x8)
    FName LandingId;                                                                  // 0x0044 (size: 0x8)
    float LandingMultiplier;                                                          // 0x004C (size: 0x4)
    EScoreCalculusStatus CalculusStatus;                                              // 0x0050 (size: 0x1)

}; // Size: 0x58

class UScrubControlElement : public UIgnitionControlElement
{
}; // Size: 0x38

class UScrubControlElementData : public UIgnitionAIData
{
    float CounterSteering;                                                            // 0x0028 (size: 0x4)
    bool bWriteThrottleWhenNearGround;                                                // 0x002C (size: 0x1)
    float ThrottleWhenNearGround;                                                     // 0x0030 (size: 0x4)

}; // Size: 0x38

class USequenceDataHandler : public UObject
{
    TArray<FTrackSequenceSplineData> m_aTrackSplineData;                              // 0x0028 (size: 0x10)

}; // Size: 0x38

class USerializablesReplayTrack : public UTrivialReplayTrack
{
}; // Size: 0x100

class UServerStartMatchFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UServerSyncRaceStateEndFsmState : public UServerSyncRaceStateFsmState
{
}; // Size: 0x90

class UServerSyncRaceStateFsmState : public UServerSynchronizationFsmState
{
    ERaceElementPhase PhaseToSync;                                                    // 0x0088 (size: 0x1)

}; // Size: 0x90

class UServerSyncRaceStateInitFsmState : public UServerSyncRaceStateFsmState
{
}; // Size: 0x90

class UServerSyncRaceStateRestartFsmState : public UServerSyncRaceStateFsmState
{
}; // Size: 0x90

class UServerSyncRaceStateSetupFsmState : public UServerSyncRaceStateFsmState
{
}; // Size: 0x90

class UServerSyncRaceStateStartFsmState : public UServerSyncRaceStateFsmState
{
}; // Size: 0x90

class UServerSyncRaceStateUninitFsmState : public UServerSyncRaceStateFsmState
{
}; // Size: 0x90

class UServerSynchronizationFsmState : public UIgnitionFsmState
{
    bool bIsKickTimerEnabled;                                                         // 0x0048 (size: 0x1)
    bool bAutoCompleteOnSynchronized;                                                 // 0x0049 (size: 0x1)
    float KickTimerDuration;                                                          // 0x004C (size: 0x4)
    FName WaitingID;                                                                  // 0x0050 (size: 0x8)
    FName CompleteTransition;                                                         // 0x0058 (size: 0x8)
    bool ChangeMatchStateOnEnter;                                                     // 0x0060 (size: 0x1)
    bool bWaitSpectators;                                                             // 0x0061 (size: 0x1)
    TArray<class APlayerController*> PlayersToWait;                                   // 0x0068 (size: 0x10)
    FServerSynchronizationFsmStateOnAllPlayersSynchronized OnAllPlayersSynchronized;  // 0x0078 (size: 0x10)
    void WaitPlayersDelegate();

    void HandleInnerAllPlayersSynchronized();
}; // Size: 0x88

class UServerTimerFsmState : public UIgnitionFsmState
{
    class UDataTable* TimerDataTable;                                                 // 0x0048 (size: 0x8)
    int32 Duration;                                                                   // 0x0050 (size: 0x4)
    FName TimerId;                                                                    // 0x0054 (size: 0x8)
    bool bAutoStartTimer;                                                             // 0x005C (size: 0x1)
    bool bIsTimerDisabledOffline;                                                     // 0x005D (size: 0x1)
    bool bWaitForPlayers;                                                             // 0x005E (size: 0x1)
    int32 MinPlayerNum;                                                               // 0x0060 (size: 0x4)
    bool bAutoGetDuration;                                                            // 0x0064 (size: 0x1)
    bool bTriggerTransition;                                                          // 0x0065 (size: 0x1)
    FName TransitionToTrigger;                                                        // 0x0068 (size: 0x8)
    bool bAutoUpdateOnPlayerJoin;                                                     // 0x0070 (size: 0x1)
    bool bAutoUpdateIsAdditive;                                                       // 0x0071 (size: 0x1)
    int32 UpdateDuration;                                                             // 0x0074 (size: 0x4)

    class UIgnitionServerTimerFsmStateBehavior* GetTimerBehaviour();
}; // Size: 0x78

class UServerVotingFsmState : public UIgnitionFsmState
{
    float PostVotingDuration;                                                         // 0x0048 (size: 0x4)
    FName VotingId;                                                                   // 0x004C (size: 0x8)
    TSubclassOf<class UVoting> VotingType;                                            // 0x0058 (size: 0x8)
    FName TransitionToTrigger;                                                        // 0x0060 (size: 0x8)

    void UnbindEvents();
    bool SkipVoting();
    void SetupVoting(class UVoting* Voting);
    bool IsRandomVoting();
    void HandleVotingEnd(const FName& EndedVotingId, int32 VotedChoice);
    void HandleTimerEnd();
    void HandleSkipVoting();
    void HandlePostVotingTimerEnd();
    class UIgnitionServerTimerFsmStateBehavior* GetTimerBehaviour();
    void EndVoting();
    void DestroyVoting();
    void CreateVoting();
    void BindEvents();
}; // Size: 0x88

class UServerWaitTravellingPlayersFsmState : public UIgnitionFsmState
{
    FName TimerEndTransition;                                                         // 0x0048 (size: 0x8)
    float TimerRefreshDuration;                                                       // 0x0050 (size: 0x4)
    FServerWaitTravellingPlayersFsmStateOnAllPlayersTraveledDelegate OnAllPlayersTraveledDelegate; // 0x0058 (size: 0x10)
    void AllPlayersTraveledDelegate();

    void OnTimerTick();
    bool IsServerReady();
    void HandleAllPlayersSeamlessTravelled();
}; // Size: 0x70

class USetHostHasFinishedLoadingCondition : public UInitializationCondition
{
}; // Size: 0x30

class USideViewCameraBehavior : public UIgnitionCameraBehavior
{
    float YawMultiplier;                                                              // 0x0210 (size: 0x4)
    float YawAccuracy;                                                                // 0x0214 (size: 0x4)
    FName LookRightAxisName;                                                          // 0x0218 (size: 0x8)
    FName LookUpAxisName;                                                             // 0x0220 (size: 0x8)
    FName LookBackActionName;                                                         // 0x0228 (size: 0x8)
    float InputDeadzone;                                                              // 0x0230 (size: 0x4)
    bool RotateAroundWorldUp;                                                         // 0x0234 (size: 0x1)
    bool RotateAroundVehicleUp;                                                       // 0x0235 (size: 0x1)
    bool HandleLookBack;                                                              // 0x0236 (size: 0x1)
    bool HandleLookBackInReplay;                                                      // 0x0237 (size: 0x1)
    bool HandleLookBackInPause;                                                       // 0x0238 (size: 0x1)
    bool UseAABBCenterForCollisionSphere;                                             // 0x0239 (size: 0x1)
    FRotator CurrentRotator;                                                          // 0x023C (size: 0xC)
    FName IgnoreCollisionTag;                                                         // 0x0248 (size: 0x8)
    bool IgnoreCollisionWithVehicles;                                                 // 0x0250 (size: 0x1)
    bool DoCollisionCheck;                                                            // 0x0251 (size: 0x1)
    bool bFreezeDuringPause;                                                          // 0x0252 (size: 0x1)
    float CollisionCameraHeight;                                                      // 0x0254 (size: 0x4)
    float CollisionCameraInterest;                                                    // 0x0258 (size: 0x4)
    bool UseVehicleUpVectorForCollisionInterest;                                      // 0x025C (size: 0x1)
    float CollisionSphereRadius;                                                      // 0x0260 (size: 0x4)
    bool OverrideAudioListener;                                                       // 0x0264 (size: 0x1)
    FVector ListenerOffset;                                                           // 0x0268 (size: 0xC)
    FRotator ListenerRotationOffset;                                                  // 0x0274 (size: 0xC)
    float ListenerDistance;                                                           // 0x0280 (size: 0x4)
    bool DebugDrawListenerPosition;                                                   // 0x0284 (size: 0x1)
    class UInputComponent* InputComponent;                                            // 0x0288 (size: 0x8)
    class UIgnitionCameraStatesSwitcherComponent* CameraStatesSwitcherRef;            // 0x0298 (size: 0x8)

}; // Size: 0x2D0

class USkeletalMeshPerformanceSettings : public USettingsLevelHandler
{
}; // Size: 0x68

class USmartBrakeControlElement : public UIgnitionControlElement
{
}; // Size: 0xC8

class USmartBrakeControlElementData : public UIgnitionAIData
{
    float MaxThrottleTTR;                                                             // 0x0028 (size: 0x4)
    float NoThrottleTTR;                                                              // 0x002C (size: 0x4)
    float MinBrakeTTR;                                                                // 0x0030 (size: 0x4)
    float MaxBrakeTTR;                                                                // 0x0034 (size: 0x4)
    float CollisionCapsuleHorizontal;                                                 // 0x0038 (size: 0x4)
    float SphereOffsetFromCenter;                                                     // 0x003C (size: 0x4)
    float RadiusMinSeparation;                                                        // 0x0040 (size: 0x4)
    float MaxDistanceCollision;                                                       // 0x0044 (size: 0x4)
    float MaxDistanceOpponent;                                                        // 0x0048 (size: 0x4)
    int32 MaxSubdivions;                                                              // 0x004C (size: 0x4)

}; // Size: 0x50

class USpecialInputDisplayComponent : public UIgnitionActorComponent
{
    bool TickDisplayOnlyDevice;                                                       // 0x00C0 (size: 0x1)
    bool TickBTDisplayDevice;                                                         // 0x00C1 (size: 0x1)
    bool bIsMetricSystem;                                                             // 0x00C2 (size: 0x1)
    FString SplashString;                                                             // 0x00C8 (size: 0x10)
    float TitleFxStateTime;                                                           // 0x00D8 (size: 0x4)
    float StartFxTime;                                                                // 0x00DC (size: 0x4)
    float IdleFxTime;                                                                 // 0x00E0 (size: 0x4)
    float RotateSingleFxTime;                                                         // 0x00E4 (size: 0x4)
    float RPMFxTime;                                                                  // 0x00E8 (size: 0x4)

}; // Size: 0x200

class USplineTracker : public UIgnitionActorComponent
{
    FSplineTrackerOnRouteSectionIndexUpdate OnRouteSectionIndexUpdate;                // 0x00D0 (size: 0x10)
    void RouteSectionIndexUpdate();
    FSplineTrackerOnSwitchedToSpline OnSwitchedToSpline;                              // 0x00E0 (size: 0x10)
    void OnSwitchedToSpline(const class UIgnitionSplineComponent* PreviousSpline, const class UIgnitionSplineComponent* NextSpline);
    FReplicatedTrackerInfo ReplicatedTrackerInfo;                                     // 0x00F0 (size: 0x38)
    class UIgnitionSplineComponent* Spline;                                           // 0x0128 (size: 0x8)
    class UIgnitionSplineComponent* ReferenceSpline;                                  // 0x0130 (size: 0x8)
    float Distance;                                                                   // 0x0138 (size: 0x4)
    float LapDistance;                                                                // 0x013C (size: 0x4)
    FVector Position;                                                                 // 0x0140 (size: 0xC)
    FVector Tangent;                                                                  // 0x014C (size: 0xC)
    FVector Side;                                                                     // 0x0158 (size: 0xC)
    float SideDistance;                                                               // 0x0164 (size: 0x4)
    float LeftBorderDistance;                                                         // 0x0168 (size: 0x4)
    float RightBorderDistance;                                                        // 0x016C (size: 0x4)
    float LeftRespawnDistance;                                                        // 0x0170 (size: 0x4)
    float RightRespawnDistance;                                                       // 0x0174 (size: 0x4)
    float Percentage;                                                                 // 0x0178 (size: 0x4)
    float LapLength;                                                                  // 0x017C (size: 0x4)
    float ExitTrackLapDistance;                                                       // 0x0180 (size: 0x4)
    TArray<float> Markers;                                                            // 0x0188 (size: 0x10)
    int32 CurrentLap;                                                                 // 0x0198 (size: 0x4)
    float MaxTotalDistanceReached;                                                    // 0x019C (size: 0x4)
    bool ClosedLoop;                                                                  // 0x01A0 (size: 0x1)
    int32 CompletedLaps;                                                              // 0x01A4 (size: 0x4)
    int32 CurrentMarker;                                                              // 0x01A8 (size: 0x4)
    int32 LastCompletedMarker;                                                        // 0x01AC (size: 0x4)
    int32 ForkIndex;                                                                  // 0x01B0 (size: 0x4)
    float ForkSwitchRange;                                                            // 0x01B4 (size: 0x4)
    class AIgnitionRoute* Route;                                                      // 0x01B8 (size: 0x8)
    int32 RouteSectionIndex;                                                          // 0x01C0 (size: 0x4)
    bool UseCOMPosition;                                                              // 0x01C4 (size: 0x1)
    ESplineTrackRefPointMode RefPointMode;                                            // 0x01C5 (size: 0x1)
    bool UseNormalBorderAsRespawn;                                                    // 0x01C6 (size: 0x1)
    bool bUseExactPositionForRespawnSplines;                                          // 0x01C7 (size: 0x1)
    bool EnableCheckRespawnBorders;                                                   // 0x01C8 (size: 0x1)
    bool EnableCheckAttachSpline;                                                     // 0x01C9 (size: 0x1)
    bool NotifyGameMode;                                                              // 0x01CA (size: 0x1)
    int32 PhysicsSyncPeriod;                                                          // 0x01CC (size: 0x4)
    bool UseCurveFollower;                                                            // 0x01D0 (size: 0x1)
    bool UseAutoAdaptiveTracker;                                                      // 0x01D1 (size: 0x1)
    bool bCuttingFinishedLineAllowed;                                                 // 0x01D2 (size: 0x1)
    bool bDbgDrawExactRespawn;                                                        // 0x01D3 (size: 0x1)
    float OutOfTrackEndLapRespawnDistance;                                            // 0x01D4 (size: 0x4)
    TArray<FName> UniqueSplineTags;                                                   // 0x01D8 (size: 0x10)
    class UCurveNetworkFollower* CurveFollower;                                       // 0x01E8 (size: 0x8)
    uint32 CurrentBezierPart;                                                         // 0x0218 (size: 0x4)
    float LastDistanceFromSpline;                                                     // 0x021C (size: 0x4)
    class APawn* LastPawn;                                                            // 0x02C8 (size: 0x8)

    void UpdatePhysicsSyncPeriod(int32 InPhysicsSyncPeriod);
    void SwitchToSpline(const class UIgnitionSplineComponent* NextSpline, float TrackedDistance);
    void SetRoute(class AIgnitionRoute* InRoute);
    void SetReferenceSpline(const class UIgnitionSplineComponent* InReferenceSpline);
    bool SelectRandomFork();
    bool SelectNextSpline(class UIgnitionSplineComponent* NextSpline);
    void RespawnOnSpline(float Offset, bool CheckCollisionsWithVehicles);
    void ResetTracker(float TrackedDistance);
    void OnRep_ReplicatedTrackerInfo();
    bool IsOnReferenceSpline();
    bool IsNearFork(float Range, FIgnitionSplineFork& Fork, FName HasTag);
    bool IsFacingWrongDirection();
    bool IsBeforeFork(float Range, FIgnitionSplineFork& Fork, FName HasTag);
    bool IsAfterFork(float Range, FIgnitionSplineFork& Fork, FName HasTag);
    bool HasSameReferenceBorders(const class UIgnitionSplineComponent* InSpline);
    FTransform GetTransformAtDistanceAvoidingNoRespawnZones(float InDistance, float InOffset);
    FTransform GetTransformAtDistance(float Offset);
    float GetTotalDistance();
    FTransform GetSplineFinishLineTransform(TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace);
    FTransform GetSplineDistanceTransform(float Lap_Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace);
    FVector GetPositionAtDistance(float Offset);
    float GetOffset(const class UIgnitionSplineComponent* InSpline, float InSplineDistance);
    float GetNextRouteSectionDistance();
    void GetBordersAtDistance(float Offset, float& LeftBorder, float& RightBorder);
    void GetAIBordersAtDistance(float Offset, float& LeftBorder, float& RightBorder);
    bool CheckTakeFork(float ForkDistance, bool OnlyToSplineBegin);
    bool CheckRespawnDistance(float DeltaTime);
}; // Size: 0x2D0

class USplitTimeReplayTrack : public UReplayTrack
{

    void SaveSplitTime(FName CompetitorId, int32 Lap, int32 Index, float Time);
}; // Size: 0x118

class UStartingGridControlElement : public UIgnitionControlElement
{
    FName STARTING_GRID_NAME;                                                         // 0x0038 (size: 0x8)
    float SecondOfRevUp;                                                              // 0x0040 (size: 0x4)

}; // Size: 0x50

class UStartingGridElement : public UIgnitionWorldObject
{
}; // Size: 0x30

class UStartingSplineThrottleControlData : public UIgnitionAIData
{
    bool PerformanceEnabled;                                                          // 0x0028 (size: 0x1)
    float MaxDecelerationPercent;                                                     // 0x002C (size: 0x4)
    float StartingSplinePercentage;                                                   // 0x0030 (size: 0x4)
    float DeviationLowResponsiveness;                                                 // 0x0034 (size: 0x4)
    float DeviationHighResponsiveness;                                                // 0x0038 (size: 0x4)
    float LowResponsiveness;                                                          // 0x003C (size: 0x4)
    float HighResponsiveness;                                                         // 0x0040 (size: 0x4)

}; // Size: 0x48

class UStartingSplineThrottleControlElement : public UIgnitionControlElement
{
    FString StartingSplineName;                                                       // 0x0040 (size: 0x10)

}; // Size: 0x50

class USteerBasedThrottleControlData : public UIgnitionAIData
{
    bool bUseAngle;                                                                   // 0x0028 (size: 0x1)
    float StartDecelerationAngle;                                                     // 0x002C (size: 0x4)
    float EndDecelerationAngle;                                                       // 0x0030 (size: 0x4)
    float EndDecelerationAngleThrottle;                                               // 0x0034 (size: 0x4)
    bool bUseAngularSpeed;                                                            // 0x0038 (size: 0x1)
    float StartDecelInterpolationRotSpeed;                                            // 0x003C (size: 0x4)
    float EndDecelInterpolationRotSpeed;                                              // 0x0040 (size: 0x4)
    float EndDecelInterpolationRotSpeedThrottle;                                      // 0x0044 (size: 0x4)
    FVector2D SpeedRange;                                                             // 0x0048 (size: 0x8)

}; // Size: 0x50

class USteerBasedThrottleControlElement : public UIgnitionControlElement
{
}; // Size: 0x38

class USteeringRidingHelps : public UIgnitionRidingHelps
{
    float DeltaZero;                                                                  // 0x0030 (size: 0x4)
    float SpeedFactor;                                                                // 0x0034 (size: 0x4)
    float SpeedExponential;                                                           // 0x0038 (size: 0x4)
    float SuggestedSpeedLookAheadTime;                                                // 0x003C (size: 0x4)
    float Performance;                                                                // 0x0040 (size: 0x4)
    float RouteForkDistance;                                                          // 0x0044 (size: 0x4)
    float RouteForkMaxSpeed;                                                          // 0x0048 (size: 0x4)
    bool bEnableSmoothing;                                                            // 0x004C (size: 0x1)
    FVector2D SteerSpeedSmoother;                                                     // 0x0050 (size: 0x8)

}; // Size: 0x60

class UStreamingFlushedInitializationCondition : public UInitializationCondition
{
}; // Size: 0x30

class USuspendVoiceInitCondition : public UInitializationCondition
{

    void ResetVoice();
}; // Size: 0x48

class USynchronizeHostFinishedLoadingCondition : public UInitializationCondition
{
}; // Size: 0x30

class UTargetAngleThrottleControlData : public UIgnitionAIData
{
    FVector2D SpeedRange;                                                             // 0x0028 (size: 0x8)
    float TargetDirectionFactor;                                                      // 0x0030 (size: 0x4)
    float ThrottleMinDeltaAngle;                                                      // 0x0034 (size: 0x4)
    float ThrottleMaxDeltaAngle;                                                      // 0x0038 (size: 0x4)
    float BrakeMinDeltaAngle;                                                         // 0x003C (size: 0x4)
    float BrakeMaxDeltaAngle;                                                         // 0x0040 (size: 0x4)
    bool bUseDistanceFromSpline;                                                      // 0x0044 (size: 0x1)
    bool bConsiderTargetSideDistance;                                                 // 0x0045 (size: 0x1)
    float TargetSideDistanceFactor;                                                   // 0x0048 (size: 0x4)
    FVector2D RangeDistanceFromSpline;                                                // 0x004C (size: 0x8)
    FVector2D RangeDistanceMultiplier;                                                // 0x0054 (size: 0x8)

}; // Size: 0x60

class UTargetAngleThrottleControlElement : public UIgnitionControlElement
{
}; // Size: 0x58

class UTestAIElementA : public UTestAIElementBase
{
}; // Size: 0x40

class UTestAIElementB : public UTestAIElementBase
{
}; // Size: 0x40

class UTestAIElementBase : public UAIElement
{
}; // Size: 0x40

class UTestAIElementC : public UTestAIElementBase
{
}; // Size: 0x40

class UTestAIElementD : public UTestAIElementBase
{
}; // Size: 0x40

class UTexture2DAssetLib : public UDataAsset
{
    TArray<FTexture2DKeyMap> TextureAssets;                                           // 0x0030 (size: 0x10)

    TSoftObjectPtr<UTexture2D> GetAsset(FName Key);
}; // Size: 0x40

class UThrottleInterpolatorControlData : public UIgnitionAIData
{
    float BrakeExponentialFactor;                                                     // 0x0028 (size: 0x4)
    float BrakeLinearFactor;                                                          // 0x002C (size: 0x4)
    float ThrottleExponentialFactor;                                                  // 0x0030 (size: 0x4)
    float ThrottleLinearFactor;                                                       // 0x0034 (size: 0x4)
    float DecreasingBrakeMaxCorrectionPerSecond;                                      // 0x0038 (size: 0x4)
    float IncreasingBrakeMaxCorrectionPerSecond;                                      // 0x003C (size: 0x4)
    float DecreasingThrottleMaxCorrectionPerSecond;                                   // 0x0040 (size: 0x4)
    float IncreasingThrottleMaxCorrectionPerSecond;                                   // 0x0044 (size: 0x4)

}; // Size: 0x48

class UThrottleInterpolatorControlElement : public UIgnitionControlElement
{
}; // Size: 0x38

class UTimeLimitsObservation : public UObservation
{
    class AIgnitionCompetitionGameState* GameState;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UTrailWheelComponent : public UTrailComponent
{
}; // Size: 0xF8

class UTrajectory3DComponent : public UMeshComponent
{
    class USplineTracker* SplineTracker;                                              // 0x0478 (size: 0x8)
    int32 NumSegments;                                                                // 0x0480 (size: 0x4)
    float TrajectoryStep;                                                             // 0x0484 (size: 0x4)
    int32 NumSides;                                                                   // 0x0488 (size: 0x4)
    float TileMaterial;                                                               // 0x048C (size: 0x4)

}; // Size: 0x490

class UTriggerTransitionAsyncTasksFsmStateBehavior : public UIgnitionAsyncTasksFsmStateBehavior
{
    FName Transition;                                                                 // 0x0048 (size: 0x8)

}; // Size: 0x50

class UTrivialReplayTrack : public UReplayTrack
{
}; // Size: 0x100

class UTrueSkyInitializedCondition : public UInitializationCondition
{
}; // Size: 0x30

class UUninitAudioInitializationCondition : public UInitializationCondition
{
    bool bIsServer;                                                                   // 0x0030 (size: 0x1)

}; // Size: 0x38

class UUninitRaceInitializationCondition : public UInitializationCondition
{
    bool bIsServer;                                                                   // 0x0030 (size: 0x1)

}; // Size: 0x38

class UVehicleDamageReplayTrack : public UReplayTrack
{
    bool bOnlyPlayer;                                                                 // 0x00F0 (size: 0x1)
    bool bRestorePhysicalDamage;                                                      // 0x00F1 (size: 0x1)
    TArray<class UHingeActivationComponent*> Components;                              // 0x00F8 (size: 0x10)
    TArray<class UDamageComponent*> DamageComponents;                                 // 0x0108 (size: 0x10)

}; // Size: 0x1B0

class UVehicleFakeShadowComponent : public UActorComponent
{
    FString ContactShadowStaticMeshString;                                            // 0x00B0 (size: 0x10)
    bool CalculateOnlyOnPlayer;                                                       // 0x00C0 (size: 0x1)

}; // Size: 0x188

class UVehicleParticlesPerformanceSettings : public USettingsLevelHandler
{
    TArray<class UParticleSystemComponent*> managedParticleSystems;                   // 0x0040 (size: 0x10)

}; // Size: 0x58

class UVehiclePoseComponent : public UActorComponent
{
    FVehicleActions PoseActions;                                                      // 0x00B0 (size: 0x3C)
    FVector PoseVelocity;                                                             // 0x00EC (size: 0xC)
    FTransform PoseTransform;                                                         // 0x0100 (size: 0x30)
    float WheelRotSpeed;                                                              // 0x0130 (size: 0x4)
    float ElapsedTime;                                                                // 0x0134 (size: 0x4)

}; // Size: 0x140

class UVehicleReplayTrack : public UReplayTrack
{
    TArray<FString> AdditionalValues;                                                 // 0x00F0 (size: 0x10)
    bool bDisableOverlapDuringPlayback;                                               // 0x0100 (size: 0x1)
    bool bDisableOverlapDuringRewind;                                                 // 0x0101 (size: 0x1)
    TArray<FVehicleComponentsCache> ComponentsCache;                                  // 0x0168 (size: 0x10)

}; // Size: 0x178

class UVehicleTransformCameraBehavior : public UIgnitionCameraBehavior
{
    float UpVectorAccuracy;                                                           // 0x0210 (size: 0x4)
    float OffsetAccuracy;                                                             // 0x0214 (size: 0x4)
    float Factor;                                                                     // 0x0220 (size: 0x4)
    FVector UpVector;                                                                 // 0x0224 (size: 0xC)
    FVector LocationOffset;                                                           // 0x0230 (size: 0xC)

}; // Size: 0x240

class UVehicleWheelFront : public UPhysicsVehicleWheel
{
}; // Size: 0x4A0

class UVehicleWheelRear : public UPhysicsVehicleWheel
{
}; // Size: 0x4A0

class UVoting : public UObject
{
    FName ID;                                                                         // 0x0028 (size: 0x8)
    EVotingStateEnum State;                                                           // 0x0030 (size: 0x1)
    TArray<int32> Votes;                                                              // 0x0038 (size: 0x10)
    TArray<FPlayerVotingChoice> PlayersVotingChoices;                                 // 0x0048 (size: 0x10)
    int32 WinnerChoice;                                                               // 0x0058 (size: 0x4)
    class UGameVotingComponent* Owner;                                                // 0x0060 (size: 0x8)

    void Rep_VotingStateChanged();
    void Rep_VotingChanged();
    void NotifyChanged();
    void GetVotedChoicesAndVotes(TArray<FVector2D>& VotedChoices);
    void GetVotedChoices(TArray<int32>& VotedChoices);
    int32 GetPlayerVotedChoice(const FBPUniqueNetId& PlayerId);
    int32 GetChoicesNum();
}; // Size: 0x78

class UWaitVotingFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FWaitVotingFsmStateBehaviorOnVotingValid OnVotingValid;                           // 0x0028 (size: 0x10)
    void VotingValidDelegate();
    FName VotingId;                                                                   // 0x0038 (size: 0x8)
    class UGameVotingComponent* GameVotingCommonComponent;                            // 0x0040 (size: 0x8)

}; // Size: 0x50

class UWeatherReplayTrack : public UReplayTrack
{
}; // Size: 0x100

class UWhoopsControlData : public UIgnitionAIData
{
    FVector2D SlopeRange;                                                             // 0x0028 (size: 0x8)
    FVector2D WeightRange;                                                            // 0x0030 (size: 0x8)
    float WhoopsThrottlePercentage;                                                   // 0x0038 (size: 0x4)
    float WhoopsMaxDistanceThreshold;                                                 // 0x003C (size: 0x4)

}; // Size: 0x40

class UWhoopsControlElement : public UIgnitionControlElement
{
}; // Size: 0x38

#endif
