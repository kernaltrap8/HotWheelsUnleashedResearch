#ifndef UE4SS_SDK_ignitionrendering_HPP
#define UE4SS_SDK_ignitionrendering_HPP

#include "ignitionrendering_enums.hpp"

struct FAnimNode_PartialRotation : public FAnimNode_SkeletalControlBase
{
    FBoneReference BoneToModify;                                                      // 0x00C8 (size: 0x10)
    EPartialRotationAxis Axis;                                                        // 0x00D8 (size: 0x1)

}; // Size: 0xE0

struct FAtomicProjectorDescriptor
{
}; // Size: 0x1

struct FAtomicProjectorRequest
{
    class AActor* TargetActor;                                                        // 0x0000 (size: 0x8)
    TArray<FProjectorData> ProjectorData;                                             // 0x0008 (size: 0x10)

}; // Size: 0x20

struct FBatchedMaterialInstanceDynamic
{
    FBatchedMaterialParameters Parameters;                                            // 0x0000 (size: 0x30)
    class UMaterialInstanceDynamic* Material;                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FBatchedMaterialParameters
{
    TArray<FMaterialVectorParameter> VectorParameters;                                // 0x0000 (size: 0x10)
    TArray<FMaterialScalarParameter> ScalarParameters;                                // 0x0010 (size: 0x10)
    TArray<FMaterialTextureParameter> TextureParameters;                              // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCachedActorState
{
    class AActor* Actor;                                                              // 0x0000 (size: 0x8)
    TArray<class UTexture*> CompressedTextures;                                       // 0x0008 (size: 0x10)
    TArray<FCachedComponentState> CachedComponentStates;                              // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FCachedComponentState
{
    class UPrimitiveComponent* Component;                                             // 0x0000 (size: 0x8)
    class UTexture* Texture;                                                          // 0x0018 (size: 0x8)
    class UTexture* PreviousTexture;                                                  // 0x0020 (size: 0x8)

}; // Size: 0x38

struct FCommandList
{
    TArray<class UIgnitionTextureManipulatorCommand*> List;                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCompactSkew
{
}; // Size: 0x4

struct FCustomizationMaterialColorElements
{
    FString CompositerMaterialParameter;                                              // 0x0000 (size: 0x10)
    FLinearColor ColorToAssign;                                                       // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCustomizationMaterialCompositerData
{
    bool UseBaseTextureAsFirstLayer;                                                  // 0x0000 (size: 0x1)
    FString BaseTextureParameterBaseMaterial;                                         // 0x0008 (size: 0x10)
    FString BaseTextureParameterCompositerMaterial;                                   // 0x0018 (size: 0x10)
    FString TextureParameterDestination;                                              // 0x0028 (size: 0x10)
    bool UseFixedCanvasName;                                                          // 0x0038 (size: 0x1)
    FName CanvasName;                                                                 // 0x003C (size: 0x8)
    ECompressionMode Compression;                                                     // 0x0044 (size: 0x1)
    FString ReferenceSizeTextureParameterCompositerMaterial;                          // 0x0048 (size: 0x10)
    class UMaterial* CompositerMaterial;                                              // 0x0058 (size: 0x8)
    TArray<FCustomizationMaterialCompositerElements> CompositingElements;             // 0x0060 (size: 0x10)
    TArray<FCustomizationMaterialColorElements> ColorElements;                        // 0x0070 (size: 0x10)
    TArray<FCustomizationMaterialScalarElements> ScalarElements;                      // 0x0080 (size: 0x10)
    class AActor* Actor;                                                              // 0x0090 (size: 0x8)

}; // Size: 0x98

struct FCustomizationMaterialCompositerElements
{
    FString CompositerMaterialParameter;                                              // 0x0000 (size: 0x10)
    class UTexture* TextureToAssign;                                                  // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FCustomizationMaterialScalarElements
{
    FString CompositerMaterialParameter;                                              // 0x0000 (size: 0x10)
    float ScalarToAssign;                                                             // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FDayDuration
{
    float SunriseTime;                                                                // 0x0000 (size: 0x4)
    float SunsetTime;                                                                 // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FDayMomentDuration
{
    EDayMoment DayMoment;                                                             // 0x0000 (size: 0x1)
    float Min;                                                                        // 0x0004 (size: 0x4)
    float Max;                                                                        // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FDirectionalDirtSector : public FDirtSector
{
    FVector Direction;                                                                // 0x0040 (size: 0xC)
    bool bIgnoreZ;                                                                    // 0x004C (size: 0x1)

}; // Size: 0x50

struct FDirtSector
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    FVector4 DirtLevels;                                                              // 0x0010 (size: 0x10)
    FVector4 ResetDirtLevels;                                                         // 0x0020 (size: 0x10)
    TArray<FVectorParameterSetter> DirtableMaterials;                                 // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FDirtTuningSetup
{
    TArray<FIgnitionScalarCustomization> ScalarCustomizations;                        // 0x0000 (size: 0x10)
    TArray<FIgnitionColorCustomization> ColorCustomizations;                          // 0x0010 (size: 0x10)
    bool bLegacyTuning;                                                               // 0x0020 (size: 0x1)
    FIgnitionCurveMaterialCustomization MaterialCustomizations;                       // 0x0028 (size: 0x30)
    TArray<FIgnitionTextureCustomization> TextureCustomizations;                      // 0x0058 (size: 0x10)
    FVector4 TimeDependentDirt;                                                       // 0x0070 (size: 0x10)
    FIgnitionDirtCurve SpeedDependentDirt;                                            // 0x0080 (size: 0x10)
    FIgnitionDirtCurve CollisionDependentDirt;                                        // 0x0090 (size: 0x10)

}; // Size: 0xA0

struct FDirtyEffectsTuningStruct
{
    class UPhysicalMaterial* Overriden;                                               // 0x0000 (size: 0x8)
    float SplashDropSpawnBaseFrequency;                                               // 0x0008 (size: 0x4)
    float SplashDropSpawnSpeedMultiplier;                                             // 0x000C (size: 0x4)
    float SplashDropMinRadius;                                                        // 0x0010 (size: 0x4)
    float SplashDropMaxRadius;                                                        // 0x0014 (size: 0x4)
    float SpeedMovementThreshold;                                                     // 0x0018 (size: 0x4)
    float DustAccumulationSpeedMultiplier;                                            // 0x001C (size: 0x4)
    float StillVehicleDustCleaningMultiplier;                                         // 0x0020 (size: 0x4)
    float DropCleanMultiplier;                                                        // 0x0024 (size: 0x4)
    TArray<class UTexture2D*> MudTextures;                                            // 0x0028 (size: 0x10)
    float StaticMudSpawnFrequencySpeedMultiplier;                                     // 0x0038 (size: 0x4)
    float RandomMudMinRadius;                                                         // 0x003C (size: 0x4)
    float RandomMudMaxRadius;                                                         // 0x0040 (size: 0x4)
    float MudDuration;                                                                // 0x0044 (size: 0x4)

}; // Size: 0x48

struct FDisabledTrueSkyConfig
{
    FName RadiusParameterName;                                                        // 0x0000 (size: 0x8)
    FName SpeedParameterName;                                                         // 0x0008 (size: 0x8)
    FName SizeParameterName;                                                          // 0x0010 (size: 0x8)
    FName RateScaleParameterName;                                                     // 0x0018 (size: 0x8)
    float ParticleSystemDisplacementDuringRace;                                       // 0x0020 (size: 0x4)
    float ParticleSystemDisplacementDuringCutscene;                                   // 0x0024 (size: 0x4)
    float RateScale;                                                                  // 0x0028 (size: 0x4)
    float Radius;                                                                     // 0x002C (size: 0x4)
    float MaxSpeed;                                                                   // 0x0030 (size: 0x4)
    float MinSpeed;                                                                   // 0x0034 (size: 0x4)
    float MaxSize;                                                                    // 0x0038 (size: 0x4)
    float MinSize;                                                                    // 0x003C (size: 0x4)
    float RainAccelerationAngle;                                                      // 0x0040 (size: 0x4)
    bool bAccelerationBiasEnabled;                                                    // 0x0044 (size: 0x1)
    bool bAccelerationBiasByRotationEnabled;                                          // 0x0045 (size: 0x1)
    bool bUseWeaherWind;                                                              // 0x0046 (size: 0x1)
    bool bAccelerationBiasOverwriteWind;                                              // 0x0047 (size: 0x1)
    bool bAdjustParticlesPositionInPhotoMode;                                         // 0x0048 (size: 0x1)
    bool bBlockOnPause;                                                               // 0x0049 (size: 0x1)
    float MaxCameraSpeed;                                                             // 0x004C (size: 0x4)
    float MinCameraSpeed;                                                             // 0x0050 (size: 0x4)
    float MaxCameraRotationSpeed;                                                     // 0x0054 (size: 0x4)
    float LeanAngleBiasAmount;                                                        // 0x0058 (size: 0x4)
    bool bForceAttachRainToCameraDuringCutscene;                                      // 0x005C (size: 0x1)
    float LeanAngleBiasSpeedAtCameraSpeedMax;                                         // 0x0060 (size: 0x4)
    float LeanAngleBiasSpeedAtCameraSpeedMin;                                         // 0x0064 (size: 0x4)
    bool bLeanAngleBiasFromVehicleRoll;                                               // 0x0068 (size: 0x1)

}; // Size: 0x6C

struct FDisabledTrueSkyDataCache
{
}; // Size: 0x60

struct FDynamicMaterialCache
{
    class UMaterialInstanceDynamic* DynamicMaterial;                                  // 0x0000 (size: 0x8)

}; // Size: 0x18

struct FDynamicTexture2DDescriptor : public FTexture2DDescriptor
{
    int32 MipCount;                                                                   // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FFloatCurveMaterialParameter
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    FRuntimeFloatCurve Curve;                                                         // 0x0008 (size: 0x88)

}; // Size: 0x90

struct FGenerateTrackWorkingData
{
    class UTexture2D* FlowMapTexture;                                                 // 0x0000 (size: 0x8)
    class UTexture2D* DeformTexture;                                                  // 0x0028 (size: 0x8)

}; // Size: 0x50

struct FGraphicsProjectionDescriptor
{
    class UMaterialInterface* DrawMappedMaterial;                                     // 0x0048 (size: 0x8)
    class UMaterialInterface* EnlargeBorderMaterial;                                  // 0x0050 (size: 0x8)

}; // Size: 0xC0

struct FHeightmapArea
{
}; // Size: 0x8

struct FIgnitionActorLightsContainer
{
    TSubclassOf<class AActor> ActorsClass;                                            // 0x0000 (size: 0x8)
    TArray<FName> LightsTags;                                                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionAnimInstanceProxy : public FAnimInstanceProxy
{
}; // Size: 0x770

struct FIgnitionAnimNode_PivotTransform : public FAnimNode_SkeletalControlBase
{
    FBoneReference BoneToModify;                                                      // 0x00C8 (size: 0x10)
    FBoneReference PivotBone;                                                         // 0x00D8 (size: 0x10)
    FTransform PivotSpace;                                                            // 0x00F0 (size: 0x30)
    FVector Translation;                                                              // 0x0120 (size: 0xC)
    FRotator Rotation;                                                                // 0x012C (size: 0xC)
    FVector Scale;                                                                    // 0x0138 (size: 0xC)
    TEnumAsByte<EBoneModificationMode> TransformMode;                                 // 0x0144 (size: 0x1)

}; // Size: 0x150

struct FIgnitionAnimNode_SelectPoseByInt : public FAnimNode_Base
{
    int32 Index;                                                                      // 0x0010 (size: 0x4)
    FPoseLink Pose1;                                                                  // 0x0018 (size: 0x10)
    FPoseLink Pose2;                                                                  // 0x0028 (size: 0x10)
    FPoseLink Pose3;                                                                  // 0x0038 (size: 0x10)
    FPoseLink Pose4;                                                                  // 0x0048 (size: 0x10)
    FPoseLink Pose5;                                                                  // 0x0058 (size: 0x10)
    FPoseLink Pose6;                                                                  // 0x0068 (size: 0x10)
    FPoseLink Pose7;                                                                  // 0x0078 (size: 0x10)
    FPoseLink Pose8;                                                                  // 0x0088 (size: 0x10)

}; // Size: 0x98

struct FIgnitionAnimNode_ThreeWayBlend : public FAnimNode_Base
{
    FPoseLink PositivePose;                                                           // 0x0010 (size: 0x10)
    FPoseLink ZeroPose;                                                               // 0x0020 (size: 0x10)
    FPoseLink NegativePose;                                                           // 0x0030 (size: 0x10)
    float Alpha;                                                                      // 0x0040 (size: 0x4)

}; // Size: 0x48

struct FIgnitionAnimNode_UpdateFSM : public FAnimNode_Base
{
    FPoseLink FSMPose;                                                                // 0x0010 (size: 0x10)
    FPoseLink InPose;                                                                 // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FIgnitionBoneScaleRule : public FIgnitionPoseableBoneRule
{
    FName TargetBone;                                                                 // 0x0018 (size: 0x8)
    FName HandleBone;                                                                 // 0x0020 (size: 0x8)
    int32 Axes;                                                                       // 0x0028 (size: 0x4)
    EIgnitionBoneSnapAxis XAxisRemap;                                                 // 0x002C (size: 0x1)
    EIgnitionBoneSnapAxis YAxisRemap;                                                 // 0x002D (size: 0x1)
    EIgnitionBoneSnapAxis ZAxisRemap;                                                 // 0x002E (size: 0x1)

}; // Size: 0x30

struct FIgnitionBoneSnapRule : public FIgnitionPoseableBoneRule
{
    FName TargetBone;                                                                 // 0x0018 (size: 0x8)
    int32 Transforms;                                                                 // 0x0020 (size: 0x4)
    int32 Axes;                                                                       // 0x0024 (size: 0x4)
    EIgnitionBoneSnapAxis XAxisRemap;                                                 // 0x0028 (size: 0x1)
    EIgnitionBoneSnapAxis YAxisRemap;                                                 // 0x0029 (size: 0x1)
    EIgnitionBoneSnapAxis ZAxisRemap;                                                 // 0x002A (size: 0x1)

}; // Size: 0x30

struct FIgnitionBoneTransformRule : public FIgnitionPoseableBoneRule
{
    FName SpaceBone;                                                                  // 0x0018 (size: 0x8)
    FVector Translation;                                                              // 0x0020 (size: 0xC)
    FRotator Rotation;                                                                // 0x002C (size: 0xC)
    FVector Scale;                                                                    // 0x0038 (size: 0xC)
    int32 Transforms;                                                                 // 0x0044 (size: 0x4)

}; // Size: 0x48

struct FIgnitionBreakMaterialParameters
{
    class UMaterialInstance* Material;                                                // 0x0000 (size: 0x8)
    TArray<FName> ScalarParameters;                                                   // 0x0008 (size: 0x10)
    TArray<FName> ColorParameters;                                                    // 0x0018 (size: 0x10)
    TArray<FName> TextureParameters;                                                  // 0x0028 (size: 0x10)
    TMap<class FName, class FName> RemappedScalarParameters;                          // 0x0038 (size: 0x50)
    TMap<class FName, class FName> RemappedColorParameters;                           // 0x0088 (size: 0x50)
    TMap<class FName, class FName> RemappedTextureParameters;                         // 0x00D8 (size: 0x50)
    bool ForceTexturesResident;                                                       // 0x0128 (size: 0x1)
    float TextureResidentTime;                                                        // 0x012C (size: 0x4)

}; // Size: 0x130

struct FIgnitionCanvasMesh
{
}; // Size: 0x408

struct FIgnitionColorCustomization
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    FLinearColor ColorOverride;                                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionColorRange
{
    FLinearColor Min;                                                                 // 0x0000 (size: 0x10)
    FLinearColor Max;                                                                 // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FIgnitionComposeTextureParameters : public FIgnitionCustomizeMaterialParameters
{
    class UMaterialInterface* Material;                                               // 0x0038 (size: 0x8)
    TArray<bool> EnableMask;                                                          // 0x0040 (size: 0x10)
    float TextureResidentTime;                                                        // 0x0050 (size: 0x4)

}; // Size: 0x58

struct FIgnitionCompressedMip
{
    class UTexture2DDynamic* Texture;                                                 // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FIgnitionCompressedTexture
{
    TArray<FIgnitionCompressedMip> TextureMips;                                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionCreateDrawItemParameters
{
    FIgnitionMaterialFilter MaterialFilter;                                           // 0x0000 (size: 0x28)
    int32 LodIndex;                                                                   // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FIgnitionCreateDynamicMaterialParameters
{
    FIgnitionMaterialFilter Filter;                                                   // 0x0000 (size: 0x28)
    bool bResetParameters;                                                            // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FIgnitionCurveColorCustomization
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    class UCurveLinearColor* ValuesCurve;                                             // 0x0008 (size: 0x8)
    bool bRemapOutput;                                                                // 0x0010 (size: 0x1)
    FIgnitionColorRange RemapOutputRange;                                             // 0x0014 (size: 0x20)

}; // Size: 0x48

struct FIgnitionCurveMaterialCustomization
{
    TArray<FIgnitionMaterialMatcher> BaseMaterials;                                   // 0x0000 (size: 0x10)
    TArray<FIgnitionCurveScalarCustomization> ScalarCustomizations;                   // 0x0010 (size: 0x10)
    TArray<FIgnitionCurveColorCustomization> ColorCustomizations;                     // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FIgnitionCurveScalarCustomization
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    class UCurveFloat* ValuesCurve;                                                   // 0x0008 (size: 0x8)
    bool bRemapOutput;                                                                // 0x0010 (size: 0x1)
    FVector2D RemapOutputRange;                                                       // 0x0014 (size: 0x8)

}; // Size: 0x30

struct FIgnitionCustomizeAnimInstanceParameters
{
    TMap<FName, float> MorphTargets;                                                  // 0x0000 (size: 0x50)
    TMap<class FName, class bool> BoolValues;                                         // 0x0050 (size: 0x50)
    TMap<FName, int32> IntValues;                                                     // 0x00A0 (size: 0x50)
    TMap<FName, float> FloatValues;                                                   // 0x00F0 (size: 0x50)
    TMap<class FName, class FTransform> TransformValues;                              // 0x0140 (size: 0x50)
    TMap<class FName, class UAnimSequenceBase*> SequenceValues;                       // 0x0190 (size: 0x50)

}; // Size: 0x1E0

struct FIgnitionCustomizeMaterialParameters
{
    bool CommandEnabled;                                                              // 0x0000 (size: 0x1)
    TArray<FIgnitionScalarCustomization> ScalarCustomizations;                        // 0x0008 (size: 0x10)
    TArray<FIgnitionColorCustomization> ColorCustomizations;                          // 0x0018 (size: 0x10)
    TArray<FIgnitionTextureCustomization> TextureCustomizations;                      // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FIgnitionCustomizeMeshParameters
{
    bool bReplace;                                                                    // 0x0008 (size: 0x1)
    FIgnitionLightingChannels LightingChannels;                                       // 0x0009 (size: 0x3)
    TArray<FName> Tags;                                                               // 0x0010 (size: 0x10)
    int32 TranslucencySortPriority;                                                   // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FIgnitionCustomizeParticleParameters
{
    bool CommandEnabled;                                                              // 0x0000 (size: 0x1)
    TArray<FIgnitionScalarCustomization> ScalarCustomizations;                        // 0x0008 (size: 0x10)
    TArray<FIgnitionColorCustomization> ColorCustomizations;                          // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FIgnitionCustomizePoseableMeshParameters : public FIgnitionCustomizeSkinnedMeshParameters
{
    TArray<FIgnitionBoneTransformRule> BoneTransformRules;                            // 0x0040 (size: 0x10)
    TArray<FIgnitionBoneSnapRule> BoneSnapRules;                                      // 0x0050 (size: 0x10)
    TArray<FIgnitionBoneScaleRule> BoneScaleRules;                                    // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FIgnitionCustomizeSkeletalMeshParameters : public FIgnitionCustomizeSkinnedMeshParameters
{
    TSubclassOf<class UAnimInstance> AnimationInstance;                               // 0x0040 (size: 0x8)
    bool bIgnoreMasterPoseComponent;                                                  // 0x0048 (size: 0x1)

}; // Size: 0x50

struct FIgnitionCustomizeSkinnedMeshParameters : public FIgnitionCustomizeMeshParameters
{
    class USkeletalMesh* Mesh;                                                        // 0x0028 (size: 0x8)
    float StreamingDistanceMultiplier;                                                // 0x0030 (size: 0x4)
    bool bUseRootAsAttachBone;                                                        // 0x0034 (size: 0x1)
    FName AttachBone;                                                                 // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FIgnitionCustomizeStaticMeshParameters : public FIgnitionCustomizeMeshParameters
{
    class UStaticMesh* Mesh;                                                          // 0x0028 (size: 0x8)
    FName AttachBone;                                                                 // 0x0030 (size: 0x8)
    float StreamingDistanceMultiplier;                                                // 0x0038 (size: 0x4)

}; // Size: 0x40

struct FIgnitionCutsceneActorCustomizationAsset
{
    FName ActorSequenceName;                                                          // 0x0000 (size: 0x8)
    FName AssetKey;                                                                   // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionCutsceneEventArgs
{
}; // Size: 0x10

struct FIgnitionCutsceneManagerEventArgs
{
}; // Size: 0x8

struct FIgnitionCutsceneSequenceActorGroup
{
    TMap<class FName, class FIgnitionActorCustomizationData> Customizations;          // 0x0058 (size: 0x50)
    TArray<FIgnitionActorCustomizationRequest> CustomizationRequests;                 // 0x00A8 (size: 0x10)
    bool bForceTexturesResident;                                                      // 0x00B8 (size: 0x1)

}; // Size: 0xC0

struct FIgnitionCutsceneSequenceBehaviorComposite
{
    TArray<class UIgnitionCutsceneSequenceBehavior*> Behaviors;                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionCutsceneSequenceEventArgs
{
}; // Size: 0x10

struct FIgnitionCutsceneSpawnedActor
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FName Group;                                                                      // 0x0008 (size: 0x8)
    class AActor* Actor;                                                              // 0x0010 (size: 0x8)
    bool bShareable;                                                                  // 0x0018 (size: 0x1)
    class UObject* Acquiree;                                                          // 0x0020 (size: 0x8)
    TArray<class UObject*> Owners;                                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FIgnitionDirectionalDirt
{
    FName PositiveParameterName;                                                      // 0x0000 (size: 0x8)
    FName NegativeParameterName;                                                      // 0x0008 (size: 0x8)
    FVector4 DirtAmountMask;                                                          // 0x0010 (size: 0x10)
    FVector ResetDirtLevel;                                                           // 0x0020 (size: 0xC)

}; // Size: 0x60

struct FIgnitionDirtCurve
{
    class UCurveLinearColor* Curve;                                                   // 0x0000 (size: 0x8)
    float Multiplier;                                                                 // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FIgnitionExtractBoneParameters
{
    FName BoneName;                                                                   // 0x0000 (size: 0x8)
    FName TransformName;                                                              // 0x0008 (size: 0x8)
    bool bInvert;                                                                     // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FIgnitionExtractBonesParameters
{
    class USkeletalMesh* Mesh;                                                        // 0x0000 (size: 0x8)
    TArray<FIgnitionExtractBoneParameters> Bones;                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionExtractTextureMaterialParameter
{
    class UMaterialInstance* Material;                                                // 0x0000 (size: 0x8)
    FName TextureParameterName;                                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionLandformAtlas : public FIgnitionLandformService
{
}; // Size: 0x138

struct FIgnitionLandformBrush
{
    class USceneComponent* SourceComponent;                                           // 0x0008 (size: 0x8)
    class UStaticMesh* StaticMesh;                                                    // 0x0010 (size: 0x8)
    class USkeletalMesh* SkeletalMesh;                                                // 0x0018 (size: 0x8)

}; // Size: 0xE0

struct FIgnitionLandformBrushConfig
{
    class UStaticMesh* Mesh;                                                          // 0x0000 (size: 0x8)
    FIgnitionReflectionPath AngularVelocityReflectionPath;                            // 0x0008 (size: 0x20)
    FVector VertexNormalOffset;                                                       // 0x0028 (size: 0xC)

}; // Size: 0x38

struct FIgnitionLandformCanvas : public FIgnitionLandformService
{
}; // Size: 0x40

struct FIgnitionLandformComposition : public FIgnitionLandformService
{
    class UIgnitionTexture2DArray* ReadComposition;                                   // 0x0060 (size: 0x8)
    class UIgnitionTexture2DArray* WriteComposition;                                  // 0x0068 (size: 0x8)

}; // Size: 0x90

struct FIgnitionLandformController : public FIgnitionLandformService
{
}; // Size: 0x1B0

struct FIgnitionLandformHeightField : public FIgnitionLandformService
{
    TArray<class UTexture2DDynamic*> QuarantinedReadBackTextures;                     // 0x0058 (size: 0x10)

}; // Size: 0x88

struct FIgnitionLandformHeightFieldVisualizer
{
    class UIgnitionHeightField* HeightField;                                          // 0x0000 (size: 0x8)

}; // Size: 0x68

struct FIgnitionLandformMaterial : public FIgnitionLandformService
{
    FName LandformMapParameterName;                                                   // 0x0010 (size: 0x8)
    FName LandscapeUVScaleBiasParameterName;                                          // 0x0018 (size: 0x8)
    FName MaxDisplacementParameterName;                                               // 0x0020 (size: 0x8)
    FName DebugMapParameterName;                                                      // 0x0028 (size: 0x8)
    FName DebugModeEnabledParameterName;                                              // 0x0030 (size: 0x8)

}; // Size: 0x40

struct FIgnitionLandformRendering : public FIgnitionLandformService
{
}; // Size: 0x68

struct FIgnitionLandformService
{
}; // Size: 0x10

struct FIgnitionLandformSimulation : public FIgnitionLandformService
{
}; // Size: 0x10

struct FIgnitionLandformStreaming : public FIgnitionLandformService
{
}; // Size: 0x70

struct FIgnitionLandformStreamingChunk
{
}; // Size: 0x10

struct FIgnitionLandformTrajectory
{
}; // Size: 0x34

struct FIgnitionLandscapeDeformationShape
{
    int32 ShapeSamples;                                                               // 0x0000 (size: 0x4)
    int32 LeanFrames;                                                                 // 0x0004 (size: 0x4)
    FVector2D RutEncodeRange;                                                         // 0x0008 (size: 0x8)
    FVector2D DuneEncodeRange;                                                        // 0x0010 (size: 0x8)
    FIgnitionLandscapeDeformationShapeData ShapeData;                                 // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FIgnitionLandscapeDeformationShapeData
{
}; // Size: 0x10

struct FIgnitionLandscapeGenSource
{
}; // Size: 0x18

struct FIgnitionLandscapeGenSourceWeigthmap
{
}; // Size: 0x28

struct FIgnitionLandscapeInfoUtils
{
    bool IsValid;                                                                     // 0x0000 (size: 0x1)
    FIntPoint LandscapeResolution;                                                    // 0x0004 (size: 0x8)
    FBox2D LandscapeBounds;                                                           // 0x000C (size: 0x14)
    class UMaterialInterface* LandscapeMaterial;                                      // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FIgnitionLandscapePainterTrackBuildSettings
{
    int32 MinSliceX;                                                                  // 0x0000 (size: 0x4)
    int32 MinSliceY;                                                                  // 0x0004 (size: 0x4)
    int32 MaxSliceX;                                                                  // 0x0008 (size: 0x4)
    int32 MaxSliceY;                                                                  // 0x000C (size: 0x4)
    FVector2D BordersRange;                                                           // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FIgnitionLandscapeSrcData
{
}; // Size: 0xA0

struct FIgnitionLandscapeTrackGenSplineBuilder
{
    FIgnitionLandscapeTrackGenSplineBuilderConfig Settings;                           // 0x0000 (size: 0x64)
    FIgnitionSampledSplineBuildSettings SplineBuildSettings;                          // 0x0064 (size: 0x10)
    FIgnitionSampledTrackSplineBuildSettings TrackBuildSettings;                      // 0x0074 (size: 0x44)
    FIgnitionCollisionTrackSplineBuildSettings CollisionBuildSettings;                // 0x00B8 (size: 0x4)
    class UWorld* World;                                                              // 0x00C0 (size: 0x8)
    TArray<class AIgnitionBaseTrackModule*> TrackModules;                             // 0x00C8 (size: 0x10)
    int32 StartingGridModules;                                                        // 0x00D8 (size: 0x4)
    int32 IncomingModules;                                                            // 0x00DC (size: 0x4)
    class AIgnitionTrackSplineInterface* TrackGenStartingSpline;                      // 0x0258 (size: 0x8)
    class AIgnitionTrackSplineInterface* TrackGenIncomingSpline;                      // 0x0260 (size: 0x8)
    class AIgnitionTrackSplineInterface* TrackGenSpline;                              // 0x0268 (size: 0x8)
    class AIgnitionTrackSplineInterface* TrackGenPaintSpline;                         // 0x0270 (size: 0x8)
    class AIgnitionTrackSplineInterface* GameTrackSpline;                             // 0x0278 (size: 0x8)
    class AIgnitionTrackSplineInterface* AITrackSpline;                               // 0x0280 (size: 0x8)
    class AIgnitionTrackSplineInterface* StartingGridSpline;                          // 0x0288 (size: 0x8)
    class AIgnitionTrackSplineInterface* AIStartingGridSpline;                        // 0x0290 (size: 0x8)

}; // Size: 0x2F8

struct FIgnitionLandscapeTrackGenSplineBuilderConfig
{
    float SplineBorderOffset;                                                         // 0x0000 (size: 0x4)
    float SplineRespawnOffset;                                                        // 0x0004 (size: 0x4)
    float RenderSplineTrailing;                                                       // 0x0008 (size: 0x4)
    bool bAutoDetectIncomingModules;                                                  // 0x000C (size: 0x1)
    float SimplifySplineThreshold;                                                    // 0x0010 (size: 0x4)
    float SmoothAISplineThreshold;                                                    // 0x0014 (size: 0x4)
    bool bSimplifyTrackSplineBorders;                                                 // 0x0018 (size: 0x1)
    float JointDeviation;                                                             // 0x001C (size: 0x4)
    float JointDistanceScore;                                                         // 0x0020 (size: 0x4)
    float IncomingTangentScore;                                                       // 0x0024 (size: 0x4)
    float ReceivingTangentScore;                                                      // 0x0028 (size: 0x4)
    float TangentMultiplier;                                                          // 0x002C (size: 0x4)
    float MaxTangentSize;                                                             // 0x0030 (size: 0x4)
    float CollisionTestDistanceMin;                                                   // 0x0034 (size: 0x4)
    bool bGenerateAISplineBorders;                                                    // 0x0038 (size: 0x1)
    float AISplineBorderOffset;                                                       // 0x003C (size: 0x4)
    float AISplineRespawnOffset;                                                      // 0x0040 (size: 0x4)
    float AIStartingSplineBorderOffset;                                               // 0x0044 (size: 0x4)
    float AIStartingSplineRespawnOffset;                                              // 0x0048 (size: 0x4)
    float AISplineOptimizationDistanceStep;                                           // 0x004C (size: 0x4)
    int32 AISplineOptimizationIterations;                                             // 0x0050 (size: 0x4)
    float AISplineOptimizationLeftBorderReduction;                                    // 0x0054 (size: 0x4)
    float AISplineOptimizationRightBorderReduction;                                   // 0x0058 (size: 0x4)
    float AISplineOptimizationBankingCorrection;                                      // 0x005C (size: 0x4)
    bool bGenerateGameSplines;                                                        // 0x0060 (size: 0x1)
    bool bGenerateTrackPaintSplineBorder;                                             // 0x0061 (size: 0x1)
    bool bNullifyGenSplinesOnReset;                                                   // 0x0062 (size: 0x1)

}; // Size: 0x64

struct FIgnitionLandscapeWeightData
{
}; // Size: 0x30

struct FIgnitionLightingChannels
{
    bool bChannel0;                                                                   // 0x0000 (size: 0x1)
    bool bChannel1;                                                                   // 0x0001 (size: 0x1)
    bool bChannel2;                                                                   // 0x0002 (size: 0x1)

}; // Size: 0x3

struct FIgnitionMaterialCustomization
{
    TArray<FName> MaterialSlots;                                                      // 0x0000 (size: 0x10)
    FIgnitionMaterialMatcher BaseMaterial;                                            // 0x0010 (size: 0x18)
    class UMaterialInstance* MaterialOverride;                                        // 0x0028 (size: 0x8)
    TArray<class UMaterialInstance*> MaterialsToMerge;                                // 0x0030 (size: 0x10)
    TArray<FIgnitionScalarCustomization> ScalarCustomizations;                        // 0x0040 (size: 0x10)
    TArray<FIgnitionColorCustomization> ColorCustomizations;                          // 0x0050 (size: 0x10)
    TArray<FIgnitionTextureCustomization> TextureCustomizations;                      // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FIgnitionMaterialFilter
{
    TArray<FName> SlotNames;                                                          // 0x0000 (size: 0x10)
    FIgnitionMaterialMatcher BaseMaterial;                                            // 0x0010 (size: 0x18)

}; // Size: 0x28

struct FIgnitionMaterialMatcher
{
    class UMaterialInterface* MaterialToMatch;                                        // 0x0000 (size: 0x8)
    TArray<FIgnitionStaticBoolMatcher> BoolToMatch;                                   // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionPainterSettings
{
    float TrackDataSamplingDistance;                                                  // 0x0000 (size: 0x4)
    float TrackInfoCurvatureStepProj;                                                 // 0x0004 (size: 0x4)
    float TrackInfoSmoothRadius;                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FIgnitionPooledRenderTargetDesc
{
    TEnumAsByte<EPooledRenderTargetType> RenderTargetType;                            // 0x0000 (size: 0x1)
    FName DebugName;                                                                  // 0x0004 (size: 0x8)
    FName Tag;                                                                        // 0x000C (size: 0x8)
    float TargetGamma;                                                                // 0x0014 (size: 0x4)
    uint8 bNeedsTwoCopies;                                                            // 0x0018 (size: 0x1)
    TArray<float> ClearColor;                                                         // 0x0020 (size: 0x10)
    uint8 bForceLinearGamma;                                                          // 0x0030 (size: 0x1)
    uint8 bGPUSharedFlag;                                                             // 0x0030 (size: 0x1)
    uint8 bAutoGenerateMips;                                                          // 0x0030 (size: 0x1)
    uint8 SRGB;                                                                       // 0x0030 (size: 0x1)
    uint8 bOverrideFormat;                                                            // 0x0030 (size: 0x1)
    uint8 bHDR;                                                                       // 0x0030 (size: 0x1)
    uint8 bShouldClearOnUpdate;                                                       // 0x0030 (size: 0x1)
    int32 SizeX;                                                                      // 0x0034 (size: 0x4)
    int32 SizeY;                                                                      // 0x0038 (size: 0x4)
    bool bSingleFrameOwnership;                                                       // 0x003C (size: 0x1)
    TEnumAsByte<ETextureRenderTargetFormat> RenderTargetFormat;                       // 0x003D (size: 0x1)
    TEnumAsByte<EConfigPixelFormat> OverrideFormat;                                   // 0x003E (size: 0x1)
    TEnumAsByte<TextureAddress> AddressX;                                             // 0x003F (size: 0x1)
    TEnumAsByte<TextureAddress> AddressY;                                             // 0x0040 (size: 0x1)
    TEnumAsByte<TextureGroup> TextureGroupMaxLOD;                                     // 0x0048 (size: 0x1)
    uint8 bLazyInitialization;                                                        // 0x004C (size: 0x1)

}; // Size: 0x50

struct FIgnitionPoseableBoneRule
{
    FName PoseableBone;                                                               // 0x0008 (size: 0x8)
    bool bCollapse;                                                                   // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FIgnitionProjectParameters
{
    int32 UVChannel;                                                                  // 0x0000 (size: 0x4)
    class UMaterialInterface* MeshUnwrapMaterial;                                     // 0x0008 (size: 0x8)
    class UMaterialInterface* DrawMappedAreaMaterial;                                 // 0x0010 (size: 0x8)
    class UMaterialInterface* EnlargeBordersMaterial;                                 // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FIgnitionProjectorLayerOverride
{
    class UTexture* Texture;                                                          // 0x0000 (size: 0x8)
    class UTexture* Alpha;                                                            // 0x0008 (size: 0x8)
    FLinearColor ColorFilter;                                                         // 0x0010 (size: 0x10)
    bool OverrideActive;                                                              // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FIgnitionProjectorLayerParameters
{
    FName Tag;                                                                        // 0x0000 (size: 0x8)
    class UTexture* Texture;                                                          // 0x0008 (size: 0x8)
    class UTexture* Alpha;                                                            // 0x0010 (size: 0x8)
    FLinearColor ColorFilter;                                                         // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FIgnitionProjectorOverride
{
    FTransform Transform;                                                             // 0x0000 (size: 0x30)

}; // Size: 0x30

struct FIgnitionProjectorParameters
{
    FName Tag;                                                                        // 0x0000 (size: 0x8)
    FTransform Transform;                                                             // 0x0010 (size: 0x30)
    class UTexture* Mask;                                                             // 0x0040 (size: 0x8)
    TArray<FIgnitionProjectorLayerParameters> Layers;                                 // 0x0048 (size: 0x10)

}; // Size: 0x60

struct FIgnitionProjectorSetParameters
{
    TArray<FIgnitionProjectorParameters> Projectors;                                  // 0x0000 (size: 0x10)
    TMap<class FName, class FIgnitionProjectorLayerOverride> LayerOverrides;          // 0x0010 (size: 0x50)
    TMap<class FName, class FIgnitionProjectorOverride> ProjectorOverrides;           // 0x0060 (size: 0x50)

}; // Size: 0xB0

struct FIgnitionReadBackRequest
{
}; // Size: 0x20

struct FIgnitionRenameParameters
{
    FName DefaultName;                                                                // 0x0000 (size: 0x8)
    TMap<class FName, class FName> Names;                                             // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FIgnitionRenderTargetGroupConfig
{
    int32 Width;                                                                      // 0x0000 (size: 0x4)
    int32 Height;                                                                     // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FIgnitionRenderTextParameters
{
    FString Text;                                                                     // 0x0000 (size: 0x10)
    class UFont* Font;                                                                // 0x0010 (size: 0x8)
    FLinearColor Color;                                                               // 0x0018 (size: 0x10)
    FVector2D Scale;                                                                  // 0x0028 (size: 0x8)
    float Rotation;                                                                   // 0x0030 (size: 0x4)
    FVector2D Offset;                                                                 // 0x0034 (size: 0x8)
    float Kerning;                                                                    // 0x003C (size: 0x4)
    FLinearColor ShadowColor;                                                         // 0x0040 (size: 0x10)
    FVector2D ShadowOffset;                                                           // 0x0050 (size: 0x8)
    bool bOutlined;                                                                   // 0x0058 (size: 0x1)
    FLinearColor OutlineColor;                                                        // 0x005C (size: 0x10)
    bool bScaleWithRenderTarget;                                                      // 0x006C (size: 0x1)
    FVector2D TargetResolution;                                                       // 0x0070 (size: 0x8)

}; // Size: 0x78

struct FIgnitionRenderToTextureParameters
{
    EIgnitionRenderToTextureOutputFormat OutputFormat;                                // 0x0000 (size: 0x1)
    bool bAutoGenerateMips;                                                           // 0x0001 (size: 0x1)
    bool bSRGB;                                                                       // 0x0002 (size: 0x1)
    TEnumAsByte<TextureCompressionSettings> CompressionSettings;                      // 0x0003 (size: 0x1)
    FName RenderTargetGroup;                                                          // 0x0004 (size: 0x8)
    FName TextureName;                                                                // 0x000C (size: 0x8)
    bool bExtractDefaultOutput;                                                       // 0x0014 (size: 0x1)
    class UTexture* DefaultOutput;                                                    // 0x0018 (size: 0x8)
    FIgnitionExtractTextureMaterialParameter DefaultOutputParameters;                 // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FIgnitionRenderWidgetParameters
{
    TSubclassOf<class UUserWidget> WidgetClass;                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FIgnitionScalarCustomization
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    float ScalarOverride;                                                             // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FIgnitionSplineModuleInfo
{
}; // Size: 0x10

struct FIgnitionStaticBoolMatcher
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    bool Value;                                                                       // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FIgnitionTaggedProjectorData
{
    FName Tag;                                                                        // 0x0000 (size: 0x8)
    FVehicleCustomizationProjectorData Projector;                                     // 0x0010 (size: 0x50)

}; // Size: 0x60

struct FIgnitionTextureCustomization
{
    FName TextureName;                                                                // 0x0000 (size: 0x8)
    class UTexture* TextureOverride;                                                  // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionTrackEditorModuleHeightmapData
{
    FIntPoint HeightmapSize;                                                          // 0x0000 (size: 0x8)
    FBox HeightmapBBox;                                                               // 0x0008 (size: 0x1C)
    bool bEncodingExtended;                                                           // 0x0024 (size: 0x1)
    bool bEncodingMask;                                                               // 0x0025 (size: 0x1)
    TSoftObjectPtr<UTexture2D> HeightmapTexture;                                      // 0x0028 (size: 0x28)
    TSoftObjectPtr<UTexture2D> HeightmaskTexture;                                     // 0x0050 (size: 0x28)
    TSoftObjectPtr<UIgnitionBulkData> HeightmapBulkData;                              // 0x0078 (size: 0x28)

}; // Size: 0xA0

struct FIgnitionTrackEditorOverlapRule
{
    FName Description;                                                                // 0x0000 (size: 0x8)
    FIgnitionTrackEditorOverlapRuleType Type;                                         // 0x0008 (size: 0x1)
    FName Source;                                                                     // 0x000C (size: 0x8)
    TSet<FName> Targets;                                                              // 0x0018 (size: 0x50)

}; // Size: 0x68

struct FIgnitionTrackGenCurvePropSpline
{
    FIgnitionTrackGenProceduralProp InternalProceduralProp;                           // 0x0000 (size: 0x30)
    FIgnitionTrackGenProceduralProp ExternalProceduralProp;                           // 0x0030 (size: 0x30)
    float MinPropSpacing;                                                             // 0x0060 (size: 0x4)
    int32 SamplesCount;                                                               // 0x0064 (size: 0x4)
    float CurvatureMagnitudeThreshold;                                                // 0x0068 (size: 0x4)
    float CurvatureEqualityThreshold;                                                 // 0x006C (size: 0x4)

}; // Size: 0x70

struct FIgnitionTrackGenHeightmapRenderer
{
    class UMaterialInterface* ModuleHeightmapMaterial;                                // 0x0000 (size: 0x8)
    class UTexture2D* DefaultWhiteMask;                                               // 0x0008 (size: 0x8)
    class UMaterialInterface* TrackOverlapPassMaterial;                               // 0x0010 (size: 0x8)
    class UMaterialInterface* TrackPassMaterial;                                      // 0x0018 (size: 0x8)
    FName ModulesHeightmapParameterName;                                              // 0x0020 (size: 0x8)
    FName TrackOverlapParameterName;                                                  // 0x0028 (size: 0x8)
    class UMaterialInterface* NormalPassMaterial;                                     // 0x0030 (size: 0x8)
    FName HeightmapParameterName;                                                     // 0x0038 (size: 0x8)
    class UTexture2D* BaseHeightmap;                                                  // 0x0040 (size: 0x8)
    class UMaterialInterface* HeightmapComposeMaterial;                               // 0x0048 (size: 0x8)
    FName FirstHeightmapParameterName;                                                // 0x0050 (size: 0x8)
    FName SecondHeightmapParameterName;                                               // 0x0058 (size: 0x8)
    class UCanvasRenderTarget2D* HeightmapRenderTarget;                               // 0x0060 (size: 0x8)
    class UCanvasRenderTarget2D* ScratchHeightmapRenderTarget;                        // 0x0068 (size: 0x8)
    class UCanvasRenderTarget2D* TrackOverlapRenderTarget;                            // 0x0070 (size: 0x8)
    class UMaterialInstanceDynamic* ModuleHeightmapMaterialInstanceDynamic;           // 0x0078 (size: 0x8)
    class UMaterialInstanceDynamic* TrackOverlapPassMaterialInstanceDynamic;          // 0x0080 (size: 0x8)
    class UMaterialInstanceDynamic* TrackPassMaterialInstanceDynamic;                 // 0x0088 (size: 0x8)
    class UMaterialInstanceDynamic* NormalPassMaterialInstanceDynamic;                // 0x0090 (size: 0x8)
    class UMaterialInstanceDynamic* HeightmapComposeMaterialInstanceDynamic;          // 0x0098 (size: 0x8)

}; // Size: 0xA0

struct FIgnitionTrackGenLandscapeEditUpdater
{
    class UIgnitionLandscapeEditDataComponent* EditDataComponent;                     // 0x0000 (size: 0x8)
    class UTexture* WholeHeightmap;                                                   // 0x0008 (size: 0x8)
    TArray<class UTexture*> WholeWeightmapsReferences;                                // 0x0020 (size: 0x10)
    class UTexture2D* WeightmapFallback;                                              // 0x0030 (size: 0x8)
    TArray<class UTexture2D*> NewComponentsHeightmaps;                                // 0x0038 (size: 0x10)
    TArray<class UTexture2D*> NewComponentsWeightmaps;                                // 0x0048 (size: 0x10)
    TArray<class UTexture2DDynamic*> WorkingHeightmaps;                               // 0x0058 (size: 0x10)
    TArray<class UTexture2DDynamic*> WorkingWeightmaps;                               // 0x0068 (size: 0x10)
    bool bCopyOverOriginalWeightmaps;                                                 // 0x0078 (size: 0x1)

}; // Size: 0x80

struct FIgnitionTrackGenLandscapeMaterialUpdater
{
    FName HeightmapParameterName;                                                     // 0x0000 (size: 0x8)
    FName BaseLayersParameterName;                                                    // 0x0008 (size: 0x8)
    FName AdditionalLayersParameterName;                                              // 0x0010 (size: 0x8)
    class UIgnitionLandscapeEditDataComponent* EditDataComponent;                     // 0x0018 (size: 0x8)
    class UTexture* WholeHeightmap;                                                   // 0x0020 (size: 0x8)
    class UTexture* BaseLayers;                                                       // 0x0028 (size: 0x8)
    class UTexture* AdditionalLayers;                                                 // 0x0030 (size: 0x8)
    class UTexture* HeightmapTexture;                                                 // 0x0038 (size: 0x8)
    class UTexture* BaseLayersTexture;                                                // 0x0040 (size: 0x8)
    class UTexture* AdditionalLayersTexture;                                          // 0x0048 (size: 0x8)

}; // Size: 0x58

struct FIgnitionTrackGenMaskParams
{
    class UTexture2D* Texture;                                                        // 0x0000 (size: 0x8)
    FVector2D Size;                                                                   // 0x0008 (size: 0x8)
    float Exp;                                                                        // 0x0010 (size: 0x4)
    float Mul;                                                                        // 0x0014 (size: 0x4)
    float Offset;                                                                     // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FIgnitionTrackGenNoiseParams
{
    float Size;                                                                       // 0x0000 (size: 0x4)
    float Exp;                                                                        // 0x0004 (size: 0x4)
    float Mul;                                                                        // 0x0008 (size: 0x4)
    float Offset;                                                                     // 0x000C (size: 0x4)

}; // Size: 0x10

struct FIgnitionTrackGenProceduralProp
{
    TSubclassOf<class AActor> PropClass;                                              // 0x0000 (size: 0x8)
    float YawBias;                                                                    // 0x0008 (size: 0x4)
    FVector2D YawRange;                                                               // 0x000C (size: 0x8)
    FVector2D BackOffRange;                                                           // 0x0014 (size: 0x8)
    FVector HalfExtents;                                                              // 0x001C (size: 0xC)
    bool bUseCollisionBounds;                                                         // 0x0028 (size: 0x1)
    bool bTestCornersHeight;                                                          // 0x0029 (size: 0x1)
    float CornersHeightThreshold;                                                     // 0x002C (size: 0x4)

}; // Size: 0x30

struct FIgnitionTrackGenProceduralPropSpline
{
    TArray<FIgnitionTrackGenRandomProceduralProp> ProceduralProps;                    // 0x0000 (size: 0x10)
    float PropSpacing;                                                                // 0x0010 (size: 0x4)
    float PropPadding;                                                                // 0x0014 (size: 0x4)
    EProceduralPropSplineType SpawnSpline;                                            // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FIgnitionTrackGenRandomProceduralProp
{
    FIgnitionTrackGenProceduralProp ProceduralProp;                                   // 0x0000 (size: 0x30)
    float RelativeFrequency;                                                          // 0x0030 (size: 0x4)
    int32 SpawnAttempts;                                                              // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FIgnitionTrackModuleTableRow : public FTableRowBase
{
    TSoftClassPtr<AIgnitionBaseTrackModule> ModuleClass;                              // 0x0008 (size: 0x28)
    int32 ModuleNumericId;                                                            // 0x0030 (size: 0x4)

}; // Size: 0x38

struct FIgnitionUniformDirt
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    FVector4 DirtAmountMask;                                                          // 0x0010 (size: 0x10)
    float ResetDirtLevel;                                                             // 0x0020 (size: 0x4)

}; // Size: 0x40

struct FIndexedConversionPass
{
    uint8 Idx;                                                                        // 0x0000 (size: 0x1)
    class UConversionPass* Pass;                                                      // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIndexedDecodePass
{
    uint8 Idx;                                                                        // 0x0000 (size: 0x1)
    class UDecodePass* Pass;                                                          // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIndexedLayerPass
{
    uint8 Idx;                                                                        // 0x0000 (size: 0x1)
    class ULayerPass* Pass;                                                           // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIndexedSubmitPass
{
    uint8 Idx;                                                                        // 0x0000 (size: 0x1)
    class USubmitPass* Pass;                                                          // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FInstancedSkeletalAnimationState
{
    TArray<class UAnimationAsset*> Animations;                                        // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FInstancedSkeletalMeshState
{
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh;                                       // 0x0000 (size: 0x28)

}; // Size: 0x28

struct FIsmaAnimationSlot
{
    TSoftObjectPtr<UStaticMesh> StaticMesh;                                           // 0x0000 (size: 0x28)
    TArray<class UAnimationAsset*> Animations;                                        // 0x0028 (size: 0x10)
    TSoftObjectPtr<UMaterialInstance> BillboardMaterial;                              // 0x0038 (size: 0x28)
    class UInstancedSkeletalMeshAnimatorComponent* AnimationComponent;                // 0x0060 (size: 0x8)

}; // Size: 0x68

struct FIsmaMeshSlot
{
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh;                                       // 0x0000 (size: 0x28)
    TArray<FIsmaAnimationSlot> AnimationStates;                                       // 0x0028 (size: 0x10)
    class UInstancedSkeletalSetup* DataAsset;                                         // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FLandscapeDeformationBakedData
{
    TArray<uint8> DetailBase;                                                         // 0x0000 (size: 0x10)
    TArray<uint8> Hardness;                                                           // 0x0010 (size: 0x10)
    FVector2D DetailRange;                                                            // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FLandscapeDeformationComponentData
{
    FName LandscapeName;                                                              // 0x0000 (size: 0x8)
    FIntPoint Coords;                                                                 // 0x0008 (size: 0x8)
    FBox2D Bounds;                                                                    // 0x0010 (size: 0x14)
    FIntPoint SectionBase;                                                            // 0x0024 (size: 0x8)
    FIntPoint BufferOffset;                                                           // 0x002C (size: 0x8)
    FIntPoint BufferSize;                                                             // 0x0034 (size: 0x8)
    FIntPoint CollisionOffset;                                                        // 0x003C (size: 0x8)
    FIntPoint CollisionSize;                                                          // 0x0044 (size: 0x8)
    FIntPoint HeightmapOffset;                                                        // 0x004C (size: 0x8)
    FIntPoint HeightmapSize;                                                          // 0x0054 (size: 0x8)

}; // Size: 0x5C

struct FLandscapeDeformationComponentRuntimeData
{
    class UTexture2D* Heightmap;                                                      // 0x0000 (size: 0x8)
    class ULandscapeHeightfieldCollisionComponent* Collision;                         // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLandscapeDeformationGfxParams
{
    bool Enable;                                                                      // 0x0000 (size: 0x1)
    float MaxDisplace;                                                                // 0x0004 (size: 0x4)
    float GfxFading;                                                                  // 0x0008 (size: 0x4)
    float DuneScale;                                                                  // 0x000C (size: 0x4)
    float RutEdgeFade;                                                                // 0x0010 (size: 0x4)
    float DuneEdgeFade;                                                               // 0x0014 (size: 0x4)
    float LeanSign;                                                                   // 0x0018 (size: 0x4)
    float Amortization;                                                               // 0x001C (size: 0x4)
    float FrontTyreIntensity;                                                         // 0x0020 (size: 0x4)
    float FrontTyreWidthScale;                                                        // 0x0024 (size: 0x4)
    float RearTyreIntensity;                                                          // 0x0028 (size: 0x4)
    float RearTyreWidthScale;                                                         // 0x002C (size: 0x4)
    float SkidOffsetFrameTime;                                                        // 0x0030 (size: 0x4)
    float SkidOffsetStatic;                                                           // 0x0034 (size: 0x4)
    float AmortizationSpeedMin;                                                       // 0x0038 (size: 0x4)
    float AmortizationSpeedRange;                                                     // 0x003C (size: 0x4)
    float SkidSpeedMin;                                                               // 0x0040 (size: 0x4)
    float SkidSpeedRange;                                                             // 0x0044 (size: 0x4)
    float SkidMinDistance;                                                            // 0x0048 (size: 0x4)
    float SkidMaxDistance;                                                            // 0x004C (size: 0x4)

}; // Size: 0x50

struct FLandscapeDeformationHeightExtraData
{
}; // Size: 0x1

struct FLandscapeDeformationLandscapeData
{
    bool bValidData;                                                                  // 0x0000 (size: 0x1)
    FBox2D LandscapeBB;                                                               // 0x0004 (size: 0x14)
    FVector2D LandscapeOffset;                                                        // 0x0018 (size: 0x8)
    FVector2D LandscapeScale;                                                         // 0x0020 (size: 0x8)
    float HeightOffset;                                                               // 0x0028 (size: 0x4)
    float HeightScale;                                                                // 0x002C (size: 0x4)
    FIntPoint TilesNum;                                                               // 0x0030 (size: 0x8)
    FVector2D TileSize;                                                               // 0x0038 (size: 0x8)
    FIntPoint TileSizeComponents;                                                     // 0x0040 (size: 0x8)
    FIntPoint ComponentsGrid;                                                         // 0x0048 (size: 0x8)
    FVector2D ComponentSize;                                                          // 0x0050 (size: 0x8)
    int32 ComponentSizeQuads;                                                         // 0x0058 (size: 0x4)
    int32 CollisionSize;                                                              // 0x005C (size: 0x4)
    TArray<FLandscapeDeformationTileData> LandscapeTiles;                             // 0x0060 (size: 0x10)
    TArray<FLandscapeDeformationComponentData> LandscapeComponents;                   // 0x0070 (size: 0x10)
    TArray<int32> ComponentsMap;                                                      // 0x0080 (size: 0x10)

}; // Size: 0x90

struct FLandscapeDeformationMaterialParams
{
    class UPhysicalMaterial* PhysicalMaterial;                                        // 0x0000 (size: 0x8)
    float GfxIntensityScale;                                                          // 0x0008 (size: 0x4)
    float GfxWidthScale;                                                              // 0x000C (size: 0x4)
    float GfxDuneScale;                                                               // 0x0010 (size: 0x4)
    float PhxIntensityScale;                                                          // 0x0014 (size: 0x4)
    float PhxWidthScale;                                                              // 0x0018 (size: 0x4)
    float PhxDuneScale;                                                               // 0x001C (size: 0x4)

}; // Size: 0x20

struct FLandscapeDeformationPhxParams
{
    bool Enable;                                                                      // 0x0000 (size: 0x1)
    bool UseProceduralCurve;                                                          // 0x0001 (size: 0x1)
    float RutEdgeFade;                                                                // 0x0004 (size: 0x4)
    float DuneEdgeFade;                                                               // 0x0008 (size: 0x4)
    float LeanSign;                                                                   // 0x000C (size: 0x4)
    float MaxDeformation;                                                             // 0x0010 (size: 0x4)
    float MaxPerTyreDeformation;                                                      // 0x0014 (size: 0x4)
    float HardnessMin;                                                                // 0x0018 (size: 0x4)
    float HardnessMax;                                                                // 0x001C (size: 0x4)
    float CompactFactor;                                                              // 0x0020 (size: 0x4)
    float PhxCurveScaling;                                                            // 0x0024 (size: 0x4)
    class UCurveFloat* DeformCurve;                                                   // 0x0028 (size: 0x8)
    float FrontTyreIntensity;                                                         // 0x0030 (size: 0x4)
    float FrontTyreWidthScale;                                                        // 0x0034 (size: 0x4)
    float RearTyreIntensity;                                                          // 0x0038 (size: 0x4)
    float RearTyreWidthScale;                                                         // 0x003C (size: 0x4)
    float DuneScale;                                                                  // 0x0040 (size: 0x4)
    float Amortization;                                                               // 0x0044 (size: 0x4)
    float SkidOffsetFrameTime;                                                        // 0x0048 (size: 0x4)
    float SkidOffsetStatic;                                                           // 0x004C (size: 0x4)
    float AmortizationSpeedMin;                                                       // 0x0050 (size: 0x4)
    float AmortizationSpeedRange;                                                     // 0x0054 (size: 0x4)
    float SkidSpeedMin;                                                               // 0x0058 (size: 0x4)
    float SkidSpeedRange;                                                             // 0x005C (size: 0x4)
    float SkidMinDistance;                                                            // 0x0060 (size: 0x4)
    float SkidMaxDistance;                                                            // 0x0064 (size: 0x4)

}; // Size: 0x68

struct FLandscapeDeformationRuntimeData
{
    TArray<FLandscapeDeformationComponentRuntimeData> Components;                     // 0x0000 (size: 0x10)
    FIntPoint GfxBufferSize;                                                          // 0x0010 (size: 0x8)
    FIntPoint PhxBufferSize;                                                          // 0x0018 (size: 0x8)
    TArray<uint8> PhxDelta;                                                           // 0x0020 (size: 0x10)
    TArray<uint8> GfxDelta;                                                           // 0x0030 (size: 0x10)
    TArray<int16> BaseBuffer;                                                         // 0x0040 (size: 0x10)
    TArray<FLandscapeDeformationHeightExtraData> ExtraBuffer;                         // 0x0060 (size: 0x10)
    FVector2D GfxSkidRange;                                                           // 0x0070 (size: 0x8)
    FVector2D DeltaRange;                                                             // 0x0078 (size: 0x8)
    float DeltaPhxScale;                                                              // 0x0080 (size: 0x4)
    int16 DeltaPhxOffset;                                                             // 0x0084 (size: 0x2)
    uint8 DeltaEncodeOffset;                                                          // 0x0086 (size: 0x1)
    TArray<class UPhysicalMaterial*> PhysicalMaterials;                               // 0x0088 (size: 0x10)

}; // Size: 0x98

struct FLandscapeDeformationTileData
{
    FName LandscapeName;                                                              // 0x0000 (size: 0x8)
    FIntPoint TileCoords;                                                             // 0x0008 (size: 0x8)
    FBox2D Bounds;                                                                    // 0x0010 (size: 0x14)

}; // Size: 0x24

struct FLandscapeGenTileComponents
{
    class ULandscapeComponent* RenderComp;                                            // 0x0000 (size: 0x8)
    class ULandscapeHeightfieldCollisionComponent* CollisionComp;                     // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLandscapeManagerEndPhysicsTickFunction : public FTickFunction
{
}; // Size: 0x30

struct FLandscapePainterTextureParameterData
{
    TArray<class UTexture2D*> TrackInfoTextures;                                      // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FLandscapeUpdateRegion
{
    bool bIsValid;                                                                    // 0x0000 (size: 0x1)
    TArray<uint16> NewData;                                                           // 0x0008 (size: 0x10)
    int32 StartX;                                                                     // 0x0018 (size: 0x4)
    int32 StartY;                                                                     // 0x001C (size: 0x4)
    int32 EndX;                                                                       // 0x0020 (size: 0x4)
    int32 EndY;                                                                       // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FLayerData
{
}; // Size: 0xB8

struct FLayerInstancePtr
{
}; // Size: 0x68

struct FLayerNode
{
    FProjectorData CachedProjectorData;                                               // 0x0070 (size: 0x80)
    FName Shape;                                                                      // 0x00F0 (size: 0x8)
    FName Color;                                                                      // 0x00F8 (size: 0x8)
    bool bEnalbeFlashing;                                                             // 0x0100 (size: 0x1)
    float LayerScale;                                                                 // 0x0104 (size: 0x4)
    float LayerDepth;                                                                 // 0x0108 (size: 0x4)

}; // Size: 0x110

struct FLayerTree
{
}; // Size: 0x178

struct FLinearColorCurveMaterialParameter
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    FRuntimeCurveLinearColor Curve;                                                   // 0x0008 (size: 0x208)

}; // Size: 0x210

struct FMaterialScalarParameter
{
}; // Size: 0x14

struct FMaterialTextureParameter
{
    class UTexture* Value;                                                            // 0x0008 (size: 0x8)

}; // Size: 0x18

struct FMaterialToMerge
{
    class UMaterialInterface* Parent;                                                 // 0x0000 (size: 0x8)
    class UMaterialInstance* Instance;                                                // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FMaterialVectorParameter
{
}; // Size: 0x20

struct FParticlesDirtParameters
{
    FName DirtColorCustomizationName;                                                 // 0x0000 (size: 0x8)
    FName ParticleParameterName;                                                      // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FPerWeatherEmissiveAndVehicleIntensity
{
    EWeatherCondition Weather;                                                        // 0x0000 (size: 0x1)
    FRuntimeFloatCurve EmissiveLightCurve;                                            // 0x0008 (size: 0x88)
    FRuntimeFloatCurve VehicleLightCurve;                                             // 0x0090 (size: 0x88)

}; // Size: 0x118

struct FPerWeatherLightIntensityAndColor
{
    EWeatherCondition Weather;                                                        // 0x0008 (size: 0x1)
    FRuntimeFloatCurve WeatherLightIntensity;                                         // 0x0010 (size: 0x88)
    FRuntimeFloatCurve WeatherSkyLightIntensity;                                      // 0x0098 (size: 0x88)
    FRuntimeCurveLinearColor WeatherLightColors;                                      // 0x0120 (size: 0x208)
    FRuntimeCurveLinearColor WeatherSkyLightColors;                                   // 0x0328 (size: 0x208)
    FRuntimeCurveLinearColor WeatherLowerSkyLightColors;                              // 0x0530 (size: 0x208)
    FRuntimeFloatCurve WeatherControlledEmissiveness;                                 // 0x0738 (size: 0x88)
    TSoftObjectPtr<USkyMaterialSetup> SkyMaterial;                                    // 0x07C0 (size: 0x28)

}; // Size: 0x7E8

struct FPerWeatherTyreDepositSetup
{
    EWeatherCondition Weather;                                                        // 0x0000 (size: 0x1)
    float TyreDeposit;                                                                // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FPerformanceProjectionDescriptor
{
    class UMaterialInterface* ChunkCompositingMaterial;                               // 0x0008 (size: 0x8)

}; // Size: 0x20

struct FPhysicalMatToMaterialItem
{
    FName PhyMatName;                                                                 // 0x0000 (size: 0x8)
    TArray<class UMaterialInterface*> ArrayOfMatInstDynamic;                          // 0x0008 (size: 0x10)
    TArray<float> MatInstDynamicOpacities;                                            // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FPhysicalMaterialDirtTuning
{
    TArray<class UPhysicalMaterial*> PhysicalMaterials;                               // 0x0000 (size: 0x10)
    FVector4 SpeedMultiplier;                                                         // 0x0010 (size: 0x10)
    FVector4 CollisionMultiplier;                                                     // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FPmaBehaviourCache
{
    class UPhysicalMaterial* Material;                                                // 0x0000 (size: 0x8)
    class UParticleSystem* SlipParticleSystem;                                        // 0x0008 (size: 0x8)
    float SlipThreshold;                                                              // 0x0010 (size: 0x4)
    class UParticleSystem* TrailParticleSystem;                                       // 0x0018 (size: 0x8)
    float TrailThreshold;                                                             // 0x0020 (size: 0x4)
    class UParticleSystem* CollisionParticleSystem;                                   // 0x0028 (size: 0x8)
    float CollisionThreshold;                                                         // 0x0030 (size: 0x4)
    class UParticleSystem* BurnoutParticleSystem;                                     // 0x0038 (size: 0x8)
    float BurnoutThreshold;                                                           // 0x0040 (size: 0x4)

}; // Size: 0x48

struct FPmaManagerBehaviour
{
    TArray<class UPhysicalMaterial*> Materials;                                       // 0x0000 (size: 0x10)
    class UParticleSystem* ParticleSystem;                                            // 0x0010 (size: 0x8)
    float Threshold;                                                                  // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FPosedMeshes
{
    uint32 Percentage;                                                                // 0x0000 (size: 0x4)
    class UStaticMesh* Mesh;                                                          // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FPrecipitationConfiguration
{
    FName RadiusParameterName;                                                        // 0x0000 (size: 0x8)
    FName SpeedParameterName;                                                         // 0x0008 (size: 0x8)
    FName SizeParameterName;                                                          // 0x0010 (size: 0x8)
    FName RateScaleParameterName;                                                     // 0x0018 (size: 0x8)
    float ParticleSystemDisplacementDuringRace;                                       // 0x0020 (size: 0x4)
    float ParticleSystemDisplacementDuringCutscene;                                   // 0x0024 (size: 0x4)
    float RateScale;                                                                  // 0x0028 (size: 0x4)
    float Radius;                                                                     // 0x002C (size: 0x4)
    float MaxSpeed;                                                                   // 0x0030 (size: 0x4)
    float MinSpeed;                                                                   // 0x0034 (size: 0x4)
    float MaxSize;                                                                    // 0x0038 (size: 0x4)
    float MinSize;                                                                    // 0x003C (size: 0x4)
    float RainAccelerationAngle;                                                      // 0x0040 (size: 0x4)
    bool bAccelerationBiasEnabled;                                                    // 0x0044 (size: 0x1)
    bool bUseWeaherWind;                                                              // 0x0045 (size: 0x1)
    bool bAccelerationBiasOverwriteWind;                                              // 0x0046 (size: 0x1)
    bool bAdjustParticlesPositionInPhotoMode;                                         // 0x0047 (size: 0x1)
    bool bBlockOnPause;                                                               // 0x0048 (size: 0x1)
    float MaxCameraSpeed;                                                             // 0x004C (size: 0x4)
    float MinCameraSpeed;                                                             // 0x0050 (size: 0x4)
    float LeanAngleBiasAmount;                                                        // 0x0054 (size: 0x4)
    bool bForceAttachRainToCameraDuringCutscene;                                      // 0x0058 (size: 0x1)
    float LeanAngleBiasSpeedAtCameraSpeedMax;                                         // 0x005C (size: 0x4)
    bool bLeanAngleBiasFromVehicleRoll;                                               // 0x0060 (size: 0x1)

}; // Size: 0x64

struct FPrecipitationDataCache
{
}; // Size: 0x60

struct FPrimitiveCompArray
{
    TArray<class UPrimitiveComponent*> PrimitiveComponents;                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FPrimitiveComponentArray
{
    TArray<class UPrimitiveComponent*> PrimitiveComponents;                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FPrimitiveComponentsArray
{
    TArray<class UPrimitiveComponent*> PrimitiveComponents;                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FProjectableWidgetData
{
    TSubclassOf<class UUserWidget> ProjectableWidgetClass;                            // 0x0000 (size: 0x8)
    FIntPoint WidgetsDrawSize;                                                        // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FProjectionData
{
    TArray<EProjectionType> Type;                                                     // 0x0000 (size: 0x10)
    TArray<FTransform> Transform;                                                     // 0x0010 (size: 0x10)
    TArray<FLinearColor> Color;                                                       // 0x0020 (size: 0x10)
    TArray<FVector2D> Skew;                                                           // 0x0030 (size: 0x10)
    TArray<class UTexture*> Albedo;                                                   // 0x0040 (size: 0x10)
    TArray<class UTexture*> Normal;                                                   // 0x0050 (size: 0x10)
    TArray<class UTexture*> Pbr;                                                      // 0x0060 (size: 0x10)
    TArray<class UTexture*> TargetMask;                                               // 0x0070 (size: 0x10)
    TArray<class UTexture*> ProjectorMask;                                            // 0x0080 (size: 0x10)
    TArray<EColorBehavior> ColorBehavior;                                             // 0x0090 (size: 0x10)
    TArray<bool> bNeedsRendering;                                                     // 0x00A0 (size: 0x10)

}; // Size: 0xB0

struct FProjectionDataInstance
{
    class UTexture* pAlbedo;                                                          // 0x0020 (size: 0x8)
    class UTexture* pNormal;                                                          // 0x0028 (size: 0x8)
    class UTexture* pPbr;                                                             // 0x0030 (size: 0x8)
    class UTexture* pTargetMask;                                                      // 0x0038 (size: 0x8)
    class UTexture* pProjectorMask;                                                   // 0x0040 (size: 0x8)

}; // Size: 0x58

struct FProjectionDescriptor
{
    class AActor* Target;                                                             // 0x00B0 (size: 0x8)
    FGraphicsProjectionDescriptor GraphicsDescriptor;                                 // 0x00B8 (size: 0xC0)
    FPerformanceProjectionDescriptor PerformanceDescriptor;                           // 0x0178 (size: 0x20)

}; // Size: 0x1A0

struct FProjectionLayer
{
    FLinearColor ColorFilter;                                                         // 0x0000 (size: 0x10)
    FVector2D Skew;                                                                   // 0x0010 (size: 0x8)
    class UTexture* BaseColorMap;                                                     // 0x0018 (size: 0x8)
    class UTexture* NormalMap;                                                        // 0x0020 (size: 0x8)
    class UTexture* PbrMap;                                                           // 0x0028 (size: 0x8)
    class UTexture* MaskMap;                                                          // 0x0030 (size: 0x8)
    class UTexture* AlphaMaskMap;                                                     // 0x0038 (size: 0x8)

}; // Size: 0x48

struct FProjectionPreviewDescriptor
{
}; // Size: 0x10

struct FProjectionRequest
{
    class UCanvasRenderTarget2D* pRenderTarget;                                       // 0x0008 (size: 0x8)

}; // Size: 0x28

struct FProjectorChunk
{
    FProjectionData Data;                                                             // 0x0000 (size: 0xB0)
    int32 StartIdx;                                                                   // 0x00B0 (size: 0x4)
    int32 EndIdx;                                                                     // 0x00B4 (size: 0x4)
    class UCanvasRenderTarget2D* RenderTarget;                                        // 0x00B8 (size: 0x8)

}; // Size: 0xC8

struct FProjectorData
{
    FTransform Transform;                                                             // 0x0000 (size: 0x30)
    FProjectionLayer Layer;                                                           // 0x0030 (size: 0x48)

}; // Size: 0x80

struct FProjectorSlice
{
    TArray<FProjectorData> Projectors;                                                // 0x0000 (size: 0x10)
    int32 StartIndex;                                                                 // 0x0010 (size: 0x4)
    int32 EndIndex;                                                                   // 0x0014 (size: 0x4)
    class UCanvasRenderTarget2D* RenderTarget;                                        // 0x0018 (size: 0x8)

}; // Size: 0x28

struct FRenderTarget2DDescriptor : public FTexture2DDescriptor
{
    bool bClearColor;                                                                 // 0x0018 (size: 0x1)
    FLinearColor ClearColor;                                                          // 0x001C (size: 0x10)
    bool bAutoGenerateMips;                                                           // 0x002C (size: 0x1)

}; // Size: 0x30

struct FShadowTrigger
{
    class ULightComponent* Light;                                                     // 0x0000 (size: 0x8)
    class UIgnitionShadowTriggerComponent* Trigger;                                   // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSkeletalMeshRainyOverride
{
    TArray<TSoftObjectPtr<USkeletalMesh>> Meshes;                                     // 0x0000 (size: 0x10)
    TSoftObjectPtr<USkeletalMesh> RainMesh;                                           // 0x0010 (size: 0x28)

}; // Size: 0x38

struct FSkidThresholds
{
    bool OverrideThresholds;                                                          // 0x0000 (size: 0x1)
    bool SkidWhenWheelSlips;                                                          // 0x0001 (size: 0x1)
    float SlipThreshold;                                                              // 0x0004 (size: 0x4)
    bool SkidOnWheelPressure;                                                         // 0x0008 (size: 0x1)
    float PressureThreshold;                                                          // 0x000C (size: 0x4)

}; // Size: 0x10

struct FSkidToPhysicalMatItem
{
    class UMaterialInterface* SkidMaterialInstance;                                   // 0x0000 (size: 0x8)
    class UPhysicalMaterial* PhysicalMaterial;                                        // 0x0008 (size: 0x8)
    bool OverrideColorMultiplier;                                                     // 0x0010 (size: 0x1)
    FLinearColor ColorMultiplier;                                                     // 0x0014 (size: 0x10)
    FSkidThresholds SkidThresholds;                                                   // 0x0024 (size: 0x10)

}; // Size: 0x38

struct FSkyLightConditionSetup
{
    TSoftObjectPtr<UTextureCube> SoftSkyLightCubemap;                                 // 0x0000 (size: 0x28)
    TSoftObjectPtr<UTexture> SoftDomeTexture_NoTrueSky;                               // 0x0028 (size: 0x28)
    EDayMoment DayMoment;                                                             // 0x0050 (size: 0x1)
    EWeatherCondition WeatherCondition;                                               // 0x0051 (size: 0x1)

}; // Size: 0x58

struct FSkyMaterialParameters
{
    TArray<FTupleLinearColorCurveMaterialParameter> TupleLinearColorCurvesParameter;  // 0x0000 (size: 0x10)
    TArray<FTupleFloatCurveMaterialParameter> TupleFloatCurvesParameter;              // 0x0010 (size: 0x10)
    TArray<FLinearColorCurveMaterialParameter> LinearColorCurvesParameter;            // 0x0020 (size: 0x10)
    TArray<FFloatCurveMaterialParameter> FloatCurvesParameter;                        // 0x0030 (size: 0x10)

}; // Size: 0x338

struct FSpotLightInfos
{
    class USpotLightComponent* Component;                                             // 0x0000 (size: 0x8)

}; // Size: 0x10

struct FStaticMeshRainyOverride
{
    TArray<TSoftObjectPtr<UStaticMesh>> Meshes;                                       // 0x0000 (size: 0x10)
    TSoftObjectPtr<UStaticMesh> RainMesh;                                             // 0x0010 (size: 0x28)

}; // Size: 0x38

struct FTextProjectorData
{
    FString Text;                                                                     // 0x0000 (size: 0x10)
    TSoftObjectPtr<UFont> Font;                                                       // 0x0010 (size: 0x28)
    FLinearColor Color;                                                               // 0x0038 (size: 0x10)
    FVector2D Scale;                                                                  // 0x0048 (size: 0x8)
    float Rotation;                                                                   // 0x0050 (size: 0x4)
    FVector2D Offset;                                                                 // 0x0054 (size: 0x8)
    float Kerning;                                                                    // 0x005C (size: 0x4)
    FLinearColor ShadowColor;                                                         // 0x0060 (size: 0x10)
    FVector2D ShadowOffset;                                                           // 0x0070 (size: 0x8)
    bool bOutlined;                                                                   // 0x0078 (size: 0x1)
    FLinearColor OutlineColor;                                                        // 0x007C (size: 0x10)
    int32 TextureSize;                                                                // 0x008C (size: 0x4)

}; // Size: 0x90

struct FTexture2DDescriptor
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    int32 Width;                                                                      // 0x0008 (size: 0x4)
    int32 Height;                                                                     // 0x000C (size: 0x4)
    bool bSRGB;                                                                       // 0x0010 (size: 0x1)
    TEnumAsByte<TextureCompressionSettings> CompressionSettings;                      // 0x0011 (size: 0x1)

}; // Size: 0x18

struct FTimeTrackData
{
    float CurrentSpeed;                                                               // 0x0000 (size: 0x4)
    FVector2D TimeRange;                                                              // 0x0004 (size: 0x8)
    bool bLoop;                                                                       // 0x000C (size: 0x1)
    FDateTime CurrentTime;                                                            // 0x0010 (size: 0x8)
    float NormCurrentTime;                                                            // 0x0018 (size: 0x4)
    FString CurrentTimeString;                                                        // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FTrackModuleSourceData
{
    EIgnitionTrackModuleSourceType SourceType;                                        // 0x0000 (size: 0x1)
    EIgnitionTrackModuleType ModuleType;                                              // 0x0001 (size: 0x1)
    FString ModuleName;                                                               // 0x0008 (size: 0x10)
    TSoftObjectPtr<UStaticMesh> SourceMesh;                                           // 0x0018 (size: 0x28)
    FRichCurve SideCurve;                                                             // 0x0040 (size: 0x80)
    FRichCurve FrontCurve;                                                            // 0x00C0 (size: 0x80)
    float Length;                                                                     // 0x0140 (size: 0x4)
    FVector2D SideSize;                                                               // 0x0144 (size: 0x8)
    float Angle;                                                                      // 0x014C (size: 0x4)
    bool FlipFront;                                                                   // 0x0150 (size: 0x1)
    bool FlipSide;                                                                    // 0x0151 (size: 0x1)
    float HeightScale;                                                                // 0x0154 (size: 0x4)
    FVector2D Size;                                                                   // 0x0158 (size: 0x8)

}; // Size: 0x160

struct FTrackSplineModuleInfo
{
    TArray<FIgnitionSplineModuleInfo> Left;                                           // 0x0000 (size: 0x10)
    TArray<FIgnitionSplineModuleInfo> Main;                                           // 0x0010 (size: 0x10)
    TArray<FIgnitionSplineModuleInfo> Right;                                          // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FTrackSplinePoserConfig
{
    float StepDistance;                                                               // 0x0000 (size: 0x4)
    float BorderDistance;                                                             // 0x0004 (size: 0x4)
    float ObjectDistance;                                                             // 0x0008 (size: 0x4)
    float MaxHeightGap;                                                               // 0x000C (size: 0x4)
    float ZOffset;                                                                    // 0x0010 (size: 0x4)
    float AngularDamping;                                                             // 0x0014 (size: 0x4)
    float InnerCurveNarrowingDistance;                                                // 0x0018 (size: 0x4)
    float InnerCurveNarrowingBorder;                                                  // 0x001C (size: 0x4)
    float OuterCurveBroadeningDistance;                                               // 0x0020 (size: 0x4)
    float OuterCurveBroadeningBorder;                                                 // 0x0024 (size: 0x4)
    float StartingGridNarrowingDistance;                                              // 0x0028 (size: 0x4)
    float StartingGridNarrowingBorder;                                                // 0x002C (size: 0x4)
    float StartingGridMinPoseDistance;                                                // 0x0030 (size: 0x4)
    float RaycastOffset;                                                              // 0x0034 (size: 0x4)
    bool SimulatePhysics;                                                             // 0x0038 (size: 0x1)
    bool bStartAwake;                                                                 // 0x0039 (size: 0x1)
    FName UpBarriersTag;                                                              // 0x003C (size: 0x8)
    FName DownBarriersTag;                                                            // 0x0044 (size: 0x8)
    FName CollidableObjectTag;                                                        // 0x004C (size: 0x8)

}; // Size: 0x54

struct FTrailEmitter
{
    FName TrailName;                                                                  // 0x0000 (size: 0x8)
    TArray<FName> TrailTypes;                                                         // 0x0008 (size: 0x10)
    bool EnableTrail;                                                                 // 0x0018 (size: 0x1)
    TArray<int16> TrailTypesIndex;                                                    // 0x0020 (size: 0x10)
    int16 TrailStructIndex;                                                           // 0x0030 (size: 0x2)

}; // Size: 0x38

struct FTrailTypeSettings
{
    FName TrailTypeName;                                                              // 0x0000 (size: 0x8)
    uint8 MaterialChoiceIndex;                                                        // 0x0008 (size: 0x1)
    TArray<FName> MaterialNames;                                                      // 0x0010 (size: 0x10)
    class UTexture* Texture;                                                          // 0x0020 (size: 0x8)
    FLinearColor TrailColor;                                                          // 0x0028 (size: 0x10)
    float TrailSlipThreshold;                                                         // 0x0038 (size: 0x4)
    bool TrailSlipEnable;                                                             // 0x003C (size: 0x1)
    float TrailPressureThreshold;                                                     // 0x0040 (size: 0x4)
    bool TrailPressureEnable;                                                         // 0x0044 (size: 0x1)
    float TrailUpFactor;                                                              // 0x0048 (size: 0x4)
    float TrailDownFactor;                                                            // 0x004C (size: 0x4)
    float MappingWidthScale;                                                          // 0x0050 (size: 0x4)
    float TrailWidthScale;                                                            // 0x0054 (size: 0x4)
    int16 Persistence;                                                                // 0x0058 (size: 0x2)
    int16 FadeOutFrames;                                                              // 0x005A (size: 0x2)
    float AreaSize;                                                                   // 0x005C (size: 0x4)
    ETrailShaderMode TrailShader;                                                     // 0x0060 (size: 0x1)
    uint8 RenderTargetIndex;                                                          // 0x0061 (size: 0x1)
    uint8 WriteRedChannel;                                                            // 0x0062 (size: 0x1)
    uint8 WriteGreenChannel;                                                          // 0x0062 (size: 0x1)
    uint8 WriteBlueChannel;                                                           // 0x0062 (size: 0x1)
    uint8 WriteAlphaChannel;                                                          // 0x0062 (size: 0x1)
    uint8 SecondCascadeScale;                                                         // 0x0063 (size: 0x1)
    uint8 Index;                                                                      // 0x0064 (size: 0x1)

}; // Size: 0x68

struct FTupleFloatCurve
{
    FRuntimeFloatCurve A;                                                             // 0x0000 (size: 0x88)
    FRuntimeFloatCurve B;                                                             // 0x0088 (size: 0x88)
    class UCurveFloat* InterpolationCurve;                                            // 0x0110 (size: 0x8)

}; // Size: 0x118

struct FTupleFloatCurveMaterialParameter
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    FTupleFloatCurve TupleFloatCurve;                                                 // 0x0008 (size: 0x118)

}; // Size: 0x120

struct FTupleLinearColorCurve
{
    FRuntimeCurveLinearColor A;                                                       // 0x0000 (size: 0x208)
    FRuntimeCurveLinearColor B;                                                       // 0x0208 (size: 0x208)
    class UCurveFloat* InterpolationCurve;                                            // 0x0410 (size: 0x8)

}; // Size: 0x418

struct FTupleLinearColorCurveMaterialParameter
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    FTupleLinearColorCurve TupleLinearColorCurve;                                     // 0x0008 (size: 0x418)

}; // Size: 0x420

struct FVariableWeatherLightIntensityAndColor : public FPerWeatherLightIntensityAndColor
{
    float Variable_MinimumDirLightIntensityDuringRain;                                // 0x07EC (size: 0x4)
    float Variable_MinimumSkyLightIntensityDuringRain;                                // 0x07F0 (size: 0x4)
    int32 Variable_MaxPerturbationsNumber;                                            // 0x07F4 (size: 0x4)
    FVector2D Variable_PerturbationsDuration_range;                                   // 0x07F8 (size: 0x8)
    FVector2D Variable_PerturbationsHours_range;                                      // 0x0800 (size: 0x8)
    float Variable_CloudinessMin;                                                     // 0x0808 (size: 0x4)
    float Variable_CloudinessMax;                                                     // 0x080C (size: 0x4)
    float Variable_StartPrecipitation;                                                // 0x0810 (size: 0x4)
    float Variable_PrecipiationMax;                                                   // 0x0814 (size: 0x4)
    float Variable_WetnessMin;                                                        // 0x0818 (size: 0x4)
    float Variable_WetnessMax;                                                        // 0x081C (size: 0x4)
    bool Variable_RegeneratePerturbationAtMidnight;                                   // 0x0820 (size: 0x1)
    FVector2D Variable_DayExposureBias;                                               // 0x0824 (size: 0x8)
    FVector2D Variable_NightExposureBias;                                             // 0x082C (size: 0x8)
    TWeakObjectPtr<class UPostProcessComponent> Variable_ClearPostProcessRef;         // 0x0834 (size: 0x8)
    TWeakObjectPtr<class UPostProcessComponent> Variable_RainPostProcessRef;          // 0x083C (size: 0x8)
    FVector2D Variable_FogBlendingDayRange;                                           // 0x0844 (size: 0x8)
    float Variable_FogBlendingLength;                                                 // 0x084C (size: 0x4)
    float Variable_FixedNightDirLightIntensity;                                       // 0x0850 (size: 0x4)
    FRuntimeFloatCurve WeatherLightTemperature;                                       // 0x0858 (size: 0x88)
    TWeakObjectPtr<class UExponentialHeightFogComponent> Variable_FogRef;             // 0x08E0 (size: 0x8)

}; // Size: 0x8E8

struct FVehicleCustomizationLayerData
{
    class UTexture* BaseColorMap;                                                     // 0x0000 (size: 0x8)
    class UTexture* NormalMap;                                                        // 0x0008 (size: 0x8)
    class UTexture* PbrMap;                                                           // 0x0010 (size: 0x8)
    class UTexture* MaskMap;                                                          // 0x0018 (size: 0x8)
    class UTexture* AlphaMaskMap;                                                     // 0x0020 (size: 0x8)
    FLinearColor ColorFilter;                                                         // 0x0028 (size: 0x10)
    float Skew;                                                                       // 0x0038 (size: 0x4)
    float LeftCompression;                                                            // 0x003C (size: 0x4)
    float RightCompression;                                                           // 0x0040 (size: 0x4)
    uint8 bUseTextProjectorData;                                                      // 0x0044 (size: 0x1)
    FTextProjectorData TextProjectorData;                                             // 0x0048 (size: 0x90)
    uint8 bUseProjectableWidgetData;                                                  // 0x00D8 (size: 0x1)
    FProjectableWidgetData ProjectableWidgetData;                                     // 0x00E0 (size: 0x10)
    TArray<FName> Tags;                                                               // 0x00F0 (size: 0x10)

}; // Size: 0x100

struct FVehicleCustomizationProjectorData
{
    int32 Priority;                                                                   // 0x0000 (size: 0x4)
    FTransform Transform;                                                             // 0x0010 (size: 0x30)
    TArray<FVehicleCustomizationLayerData> Layers;                                    // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FVehicleTraiCapsuleSettings
{
    float Length;                                                                     // 0x0000 (size: 0x4)
    float Radius;                                                                     // 0x0004 (size: 0x4)
    FVector Offset;                                                                   // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FVisibilityControl
{
    EDayMoment DayTime;                                                               // 0x0000 (size: 0x1)
    EWeatherCondition Weather;                                                        // 0x0001 (size: 0x1)
    FName Tag;                                                                        // 0x0004 (size: 0x8)
    FName LevelName;                                                                  // 0x000C (size: 0x8)
    TArray<class AActor*> Actors;                                                     // 0x0018 (size: 0x10)
    TArray<class UPostProcessComponent*> PostProcesses;                               // 0x0028 (size: 0x10)
    TArray<class UExponentialHeightFogComponent*> Fogs;                               // 0x0038 (size: 0x10)
    TArray<class ULightComponent*> LightComps;                                        // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FWaterDrop
{
}; // Size: 0x2C

struct FWaveParticle
{
}; // Size: 0x30

struct FWeatherActorEndPhysicsTickFunction : public FTickFunction
{
}; // Size: 0x30

struct FWeatherContextEndPhysicsTickFunction : public FTickFunction
{
    class UWeatherSceneContextComponent* Target;                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FWeatherDependentDirtMaterialSetup
{
    TArray<EWeatherCondition> Weathers;                                               // 0x0000 (size: 0x10)
    FVector2D WetLevel;                                                               // 0x0010 (size: 0x8)
    TArray<class UDirtMaterialSetup*> Materials;                                      // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FWeatherDependentDirtTuningSetup
{
    TArray<EWeatherCondition> Weathers;                                               // 0x0000 (size: 0x10)
    FVector2D WetLevel;                                                               // 0x0010 (size: 0x8)
    FDirtTuningSetup Tuning;                                                          // 0x0020 (size: 0xA0)

}; // Size: 0xC0

struct FWeatherDependingStaticMesh
{
    class UStaticMesh* SunnyMeshVersion;                                              // 0x0000 (size: 0x8)
    class UStaticMesh* RainMeshVersion;                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FWeatherLapse
{
    float TimeOfDayStartTime;                                                         // 0x0000 (size: 0x4)
    float WeatherEvolutionStartTime;                                                  // 0x0004 (size: 0x4)
    float TimeOfDaySpeed;                                                             // 0x0008 (size: 0x4)
    float WeatherEvolutionSpeed;                                                      // 0x000C (size: 0x4)
    FRuntimeFloatCurve TimeRemappingCurve;                                            // 0x0010 (size: 0x88)
    FRuntimeFloatCurve WeatherEvolution;                                              // 0x0098 (size: 0x88)

}; // Size: 0x120

struct FWeightmapArea
{
}; // Size: 0x8

struct FWiper
{
    FVector2D Position;                                                               // 0x0000 (size: 0x8)
    float Angle;                                                                      // 0x0008 (size: 0x4)
    float ActualAngleBackup;                                                          // 0x000C (size: 0x4)
    float ActualDirection;                                                            // 0x0010 (size: 0x4)
    FVector2D BrushPositionStart;                                                     // 0x0014 (size: 0x8)
    FVector2D BrushPositionEnd;                                                       // 0x001C (size: 0x8)
    FVector2D PreviousBrushPositionStart;                                             // 0x0024 (size: 0x8)
    FVector2D PreviousBrushPositionEnd;                                               // 0x002C (size: 0x8)
    bool ChangedDirection;                                                            // 0x0034 (size: 0x1)

}; // Size: 0x38

class ADestructibleMeshActor : public AActor
{
    class UDestructibleMeshComponent* DestructibleComponent;                          // 0x0220 (size: 0x8)

}; // Size: 0x230

class ADestructibleMeshManagerActor : public AActor
{

    void AddDestructibleMeshComponent(class UDestructibleMeshComponent* pDestructibleMeshComponent);
}; // Size: 0x230

class AEnvironmentRendererActor : public AActor
{
    bool AutoHideCurrentVehicleActors;                                                // 0x0220 (size: 0x1)
    bool FollowCameraTarget;                                                          // 0x0221 (size: 0x1)
    bool AffectsReflections;                                                          // 0x0222 (size: 0x1)
    FVector CubemapCaptureLocationOffset;                                             // 0x0224 (size: 0xC)
    FName CubemapCaptureLocationSocketName;                                           // 0x0230 (size: 0x8)
    FVector MirrorsCaptureLocationOffset;                                             // 0x0238 (size: 0xC)
    FName MirrorsCaptureLocationSocketName;                                           // 0x0244 (size: 0x8)
    int32 NumFacesPerFrame;                                                           // 0x024C (size: 0x4)
    bool SkyFaceRenderingOptimization;                                                // 0x0250 (size: 0x1)
    float SkyFaceRenderingTimeout;                                                    // 0x0254 (size: 0x4)
    FName SkyFaceRenderingDisableTag;                                                 // 0x0258 (size: 0x8)
    bool ForceTerrainRendering;                                                       // 0x0260 (size: 0x1)
    bool bUpdateAllFacesOnCameraCut;                                                  // 0x0261 (size: 0x1)
    TArray<class UStaticMesh*> HiddenStaticMesh;                                      // 0x0268 (size: 0x10)
    bool HalfUpdateFramerate;                                                         // 0x0278 (size: 0x1)
    FVector SkyBoxScale;                                                              // 0x027C (size: 0xC)
    FName SkyBoxTextureParamName;                                                     // 0x0288 (size: 0x8)
    class UStaticMesh* SkyBoxMesh;                                                    // 0x0290 (size: 0x8)
    class UStaticMeshComponent* SkyBoxComponent;                                      // 0x0298 (size: 0x8)
    class USceneCaptureComponentCube* CaptureComponentCube;                           // 0x02A0 (size: 0x8)
    class USceneCaptureComponent2D* CaptureComponent2D;                               // 0x02A8 (size: 0x8)
    bool CubemapRenderingEnabled;                                                     // 0x02B0 (size: 0x1)
    bool MirrorsRenderingEnabled;                                                     // 0x02B1 (size: 0x1)
    class UMaterialInstanceDynamic* SkyBoxDynamicMaterial;                            // 0x02B8 (size: 0x8)
    class UTextureCube* SkyBoxCubemap;                                                // 0x02C0 (size: 0x8)
    class USkyLightComponent* SkyLightComponent;                                      // 0x02C8 (size: 0x8)
    class AIgnitionGameCameraService* CameraService;                                  // 0x02D0 (size: 0x8)
    float SkyFaceRenderTime;                                                          // 0x02D8 (size: 0x4)
    TArray<class AActor*> CurrentVehicleActors;                                       // 0x02E0 (size: 0x10)
    TArray<class ATriggerBox*> DisableSkyFaceOptimizationBoxes;                       // 0x02F0 (size: 0x10)
    bool CameraCut;                                                                   // 0x0300 (size: 0x1)

    void SetMirrorsRenderingEnabled(bool bEnabled);
    void SetCubemapRenderingEnabled(bool bEnabled);
    void SetCockpitCameraMode(bool InCockpitCameraMode);
    void OnViewTargetChanged(class AActor* InTargetVehicle);
}; // Size: 0x318

class AIgnitionAnimNotifyStateManager : public AInfo
{
}; // Size: 0x230

class AIgnitionBaseTrackModule : public AActor
{
    EIgnitionTrackModuleType Type;                                                    // 0x0228 (size: 0x1)
    EIgnitionTrackModuleSide Side;                                                    // 0x0229 (size: 0x1)
    EIgnitionTrackModuleJointState JointState;                                        // 0x022A (size: 0x1)
    class UMeshComponent* Mesh;                                                       // 0x0250 (size: 0x8)
    class UIgnitionSplineInterface* Spline;                                           // 0x0258 (size: 0x8)
    class UIgnitionSplineInterface* ProjectedSpline;                                  // 0x0260 (size: 0x8)
    class UIgnitionSplineInterface* LeftSpline;                                       // 0x0268 (size: 0x8)
    class UIgnitionSplineInterface* RightSpline;                                      // 0x0270 (size: 0x8)
    class UObject* Payload;                                                           // 0x0278 (size: 0x8)
    int32 StencilValue;                                                               // 0x0280 (size: 0x4)
    FIgnitionTrackEditorModuleHeightmapData HeightmapData;                            // 0x0288 (size: 0xA0)

}; // Size: 0x328

class AIgnitionCutsceneManager : public AActor
{
    TSubclassOf<class UIgnitionCutscene> DebugCutscene;                               // 0x0260 (size: 0x8)
    TArray<class UIgnitionCutscene*> Cutscenes;                                       // 0x0268 (size: 0x10)

    void OnCutsceneStopped(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    void OnCutsceneStarted(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    void OnCutscenePlaying(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    void OnCutsceneFinished(class UIgnitionCutscene* InSender, const FIgnitionCutsceneEventArgs& InEventArgs);
    void DebugStopCutscene();
    void DebugSkipCutscene();
    void DebugPlayCutscene();
}; // Size: 0x278

class AIgnitionCutsceneSpawnRegister : public AActor
{
    TArray<FIgnitionCutsceneSpawnedActor> CachedActors;                               // 0x0220 (size: 0x10)

}; // Size: 0x230

class AIgnitionDirtManager : public AActor
{
    float EnvironmentDirtMaxRaceTime;                                                 // 0x0238 (size: 0x4)
    FLinearColor EnvironmentDirtLevels;                                               // 0x023C (size: 0x10)
    class UCurveFloat* EnvironmentDirtProgression;                                    // 0x0250 (size: 0x8)
    FName EnvironmentDirtParameterName;                                               // 0x0258 (size: 0x8)
    class UMaterialParameterCollection* EnvironmentParameters;                        // 0x0260 (size: 0x8)
    TArray<class UDirtMaterialSetup*> DefaultMaterials;                               // 0x0268 (size: 0x10)
    TArray<FWeatherDependentDirtMaterialSetup> WeatherDependentMaterials;             // 0x0278 (size: 0x10)
    FDirtTuningSetup DefaultTuning;                                                   // 0x0290 (size: 0xA0)
    TArray<FWeatherDependentDirtTuningSetup> WeatherDependentTunings;                 // 0x0330 (size: 0x10)
    TArray<FPhysicalMaterialDirtTuning> PhysicalMaterialsTuning;                      // 0x0340 (size: 0x10)
    FPhysicalMaterialDirtTuning DefaultPhysicalMaterialTuning;                        // 0x0350 (size: 0x30)
    bool bForceContinuousUpdate;                                                      // 0x0380 (size: 0x1)

    FDirtTuningSetup GetTuningSetup();
    TArray<class UDirtMaterialSetup*> GetMaterialSetup();
}; // Size: 0x430

class AIgnitionDynamicMaterialsManager : public AActor
{
}; // Size: 0x280

class AIgnitionLandformManager : public AActor
{
    class ALandscapeProxy* Landscape;                                                 // 0x0228 (size: 0x8)
    class UIgnitionLandformDataAsset* Configuration;                                  // 0x0230 (size: 0x8)
    FIgnitionLandformMaterial MaterialService;                                        // 0x0238 (size: 0x40)
    FIgnitionLandformStreaming StreamingService;                                      // 0x0278 (size: 0x70)
    FIgnitionLandformAtlas AtlasService;                                              // 0x02E8 (size: 0x138)
    FIgnitionLandformController ControllerService;                                    // 0x0420 (size: 0x1B0)
    FIgnitionLandformSimulation SimulationService;                                    // 0x05D0 (size: 0x10)
    FIgnitionLandformHeightField HeightFieldService;                                  // 0x05E0 (size: 0x88)
    FIgnitionLandformRendering RenderingService;                                      // 0x0668 (size: 0x68)
    FIgnitionLandformCanvas CanvasService;                                            // 0x06D0 (size: 0x40)
    FIgnitionLandformComposition CompositionService;                                  // 0x0710 (size: 0x90)
    TMap<class FIntPoint, class UIgnitionRDGTexture2D*> TEMPLandscapeHeightmaps;      // 0x07F0 (size: 0x50)
    class UBillboardComponent* SpriteComponent;                                       // 0x0840 (size: 0x8)

}; // Size: 0x858

class AIgnitionLandscapeGenerator : public AActor
{
    FVector TileLocation;                                                             // 0x0220 (size: 0xC)
    FName PrototypeName;                                                              // 0x022C (size: 0x8)
    TArray<class UTexture2D*> DebugHeightmaps;                                        // 0x0340 (size: 0x10)
    TArray<class UTexture2D*> DebugWeightmaps;                                        // 0x0350 (size: 0x10)

    void GenerateTrack();
}; // Size: 0x360

class AIgnitionLandscapeMipsGenerator : public AActor
{
    class UIgnitionLandscapeDataComponent* LandscapeDataComp;                         // 0x0220 (size: 0x8)
    FString LandscapePrefix;                                                          // 0x0228 (size: 0x10)
    class UIgnitionLandscapeEditDataComponent* EditDataComponent;                     // 0x0238 (size: 0x8)
    bool TickInEditor;                                                                // 0x0240 (size: 0x1)
    bool bInitialized;                                                                // 0x0241 (size: 0x1)
    bool bDoneOnce;                                                                   // 0x0242 (size: 0x1)
    class UTexture2DDynamic* TileComposite;                                           // 0x0248 (size: 0x8)
    class UTexture2DDynamic* HeightmapWhole;                                          // 0x0250 (size: 0x8)
    class UTexture2DDynamic* HeightmapScratch;                                        // 0x0258 (size: 0x8)
    class UTexture2DDynamic* HeightmapSource;                                         // 0x0260 (size: 0x8)
    TArray<class UTexture2D*> NewHeightmaps;                                          // 0x0268 (size: 0x10)
    TArray<class UTexture2DDynamic*> WorkingHeightmaps;                               // 0x0278 (size: 0x10)
    TArray<FIgnitionCompressedTexture> TiledHeightmaps;                               // 0x0288 (size: 0x10)

    void DoWork(bool bForceUpdate);
}; // Size: 0x2E8

class AIgnitionLandscapeTrackManager : public AActor
{
    FIgnitionLandscapeTrackManagerTrackGeneratedEvent TrackGeneratedEvent;            // 0x0228 (size: 0x10)
    void IgnitionLandscapeTrackManagerOnTrackGeneratedDelegate(class AIgnitionLandscapeTrackManager* Sender);
    FName AdjustHeightTag;                                                            // 0x023C (size: 0x8)
    FName AdjustBoundsHeightTag;                                                      // 0x0244 (size: 0x8)
    FString LandscapePrefix;                                                          // 0x0250 (size: 0x10)
    class UIgnitionLandscapeDataComponent* LandscapeDataComp;                         // 0x0260 (size: 0x8)
    class UIgnitionLandscapeTrackGenComponent* TrackGenComp;                          // 0x0268 (size: 0x8)
    class UIgnitionLandscapeRuntimeEditComponent* LandscapeEditComp;                  // 0x0270 (size: 0x8)
    class UIgnitionTrackGenSplinePoserComponent* SplinePoserComp;                     // 0x0278 (size: 0x8)
    class UIgnitionLandscapeTrackPainterComponent* TrackPainterComponent;             // 0x0280 (size: 0x8)
    class UIgnitionTrackBuildData* TrackBuildData;                                    // 0x0288 (size: 0x8)
    class UTexture* TrackMapTexture;                                                  // 0x0290 (size: 0x8)
    FBox2D TrackMapBBox;                                                              // 0x0298 (size: 0x14)
    bool bAdjustHeightOnTransferredContent;                                           // 0x02AC (size: 0x1)
    bool bKeepTrackGenSplines;                                                        // 0x02AD (size: 0x1)
    TArray<class AIgnitionBaseTrackModule*> TrackModules;                             // 0x02B8 (size: 0x10)

    void Setup();
    class UIgnitionTrackBuildData* GetTrackBuildData();
    void GenerateTrack(const TArray<class AIgnitionBaseTrackModule*>& Modules);
}; // Size: 0x2D0

class AIgnitionMirrorManager : public AActor
{
    class AActor* CurrentVehicle;                                                     // 0x0220 (size: 0x8)
    class AIgnitionGameCameraService* CameraService;                                  // 0x0228 (size: 0x8)

    void OnViewTargetChanged(class AActor* InTargetVehicle);
}; // Size: 0x238

class AIgnitionProceduralTrackModule : public AIgnitionBaseTrackModule
{
    class UProceduralMeshComponent* ProceduralMesh;                                   // 0x0328 (size: 0x8)

}; // Size: 0x330

class AIgnitionProceduralTrapezoidTrackModule : public AIgnitionProceduralTrackModule
{
    class UMaterialInterface* Material;                                               // 0x0330 (size: 0x8)
    FRotator Rotation;                                                                // 0x0338 (size: 0xC)
    float Length;                                                                     // 0x0344 (size: 0x4)
    float Height;                                                                     // 0x0348 (size: 0x4)
    float EndOffset;                                                                  // 0x034C (size: 0x4)
    float StartWidth;                                                                 // 0x0350 (size: 0x4)
    float EndWidth;                                                                   // 0x0354 (size: 0x4)
    FVector2D LengthRange;                                                            // 0x0358 (size: 0x8)
    float MaxEndOffset;                                                               // 0x0360 (size: 0x4)
    FVector2D StartWidthRange;                                                        // 0x0364 (size: 0x8)
    FVector2D EndWidthRange;                                                          // 0x036C (size: 0x8)

}; // Size: 0x378

class AIgnitionSceneCaptureActor : public ASceneCapture
{
    class UIgnitionSceneCaptureComponent* SceneCaptureComponent;                      // 0x0230 (size: 0x8)

    void OnInterpToggle(bool bEnable);
}; // Size: 0x238

class AIgnitionShadowTrigger : public AInfo
{
    TArray<FShadowTrigger> ShadowTriggers;                                            // 0x0220 (size: 0x10)

}; // Size: 0x230

class AIgnitionTrackEditor : public AActor
{
}; // Size: 0x220

class AIgnitionTrackEditorOverlapRules : public AActor
{
    FName OverlapTag;                                                                 // 0x0500 (size: 0x8)
    FName ControlPointTag;                                                            // 0x0508 (size: 0x8)
    TArray<FIgnitionTrackEditorOverlapRule> Rules;                                    // 0x0510 (size: 0x10)

}; // Size: 0x530

class AIgnitionTrackModule : public AIgnitionBaseTrackModule
{
    class UStaticMeshComponent* StaticMesh;                                           // 0x0328 (size: 0x8)

}; // Size: 0x330

class AIgnitionTrackModuleOverlay : public AActor
{
    class UProceduralMeshComponent* OverlayMesh;                                      // 0x0228 (size: 0x8)
    class UMaterialInstanceDynamic* OverlayMaterial;                                  // 0x0230 (size: 0x8)

}; // Size: 0x258

class AInstancedSkeletalMeshAnimatorActor : public AActor
{
    TArray<class UInstancedSkeletalSetup*> Assets;                                    // 0x0220 (size: 0x10)
    bool EvenOddTicks;                                                                // 0x0230 (size: 0x1)
    TArray<FIsmaMeshSlot> MeshSlots;                                                  // 0x0238 (size: 0x10)

}; // Size: 0x248

class ALandscapeDeformationManager : public ALandscapeUtilsInterface
{
    FString LandscapePrefix;                                                          // 0x02A8 (size: 0x10)
    bool bIsEnabled;                                                                  // 0x02B8 (size: 0x1)
    bool IsEnabledConfig;                                                             // 0x02B9 (size: 0x1)
    bool IsEnabledExtraBuffer;                                                        // 0x02BA (size: 0x1)
    float GameMaxDeformation;                                                         // 0x02BC (size: 0x4)
    float ActualMaxDeformation;                                                       // 0x02C0 (size: 0x4)
    float ActualBaseGfxDisplace;                                                      // 0x02C4 (size: 0x4)
    float ActualMaxGfxDisplace;                                                       // 0x02C8 (size: 0x4)
    float ActualGfxFading;                                                            // 0x02CC (size: 0x4)
    float SkidWidth;                                                                  // 0x02D0 (size: 0x4)
    FLandscapeDeformationPhxParams PhysicsParams;                                     // 0x02D8 (size: 0x68)
    FLandscapeDeformationGfxParams GraphicsParams;                                    // 0x0340 (size: 0x50)
    TArray<FLandscapeDeformationMaterialParams> PhysicalMaterialParams;               // 0x0390 (size: 0x10)
    class UIgnitionLandscapeDataComponent* LandscapeDataComp;                         // 0x03A0 (size: 0x8)
    FLandscapeDeformationBakedData BakedData;                                         // 0x03A8 (size: 0x28)
    bool bIsRuntimeEnabled;                                                           // 0x03D0 (size: 0x1)
    bool bReady;                                                                      // 0x03D1 (size: 0x1)
    bool bInitialized;                                                                // 0x03D2 (size: 0x1)
    bool bRenderEnabled;                                                              // 0x03D3 (size: 0x1)
    bool bPhysicsEnabled;                                                             // 0x03D4 (size: 0x1)
    bool bIsReadyForComponents;                                                       // 0x03D5 (size: 0x1)
    TArray<class ULandscapeDeformationComponent*> DeformationComponents;              // 0x03D8 (size: 0x10)
    FLandscapeDeformationRuntimeData RuntimeData;                                     // 0x03E8 (size: 0x98)
    class UTexture2D* TextureTarget;                                                  // 0x0480 (size: 0x8)
    class UMaterialParameterCollection* MaterialParamsCollection;                     // 0x0488 (size: 0x8)
    bool WetMode;                                                                     // 0x0490 (size: 0x1)
    float WetLevel;                                                                   // 0x0494 (size: 0x4)
    float Wet_GfxDisplaceMul;                                                         // 0x0498 (size: 0x4)
    float Wet_GfxFadingMulTmp;                                                        // 0x049C (size: 0x4)
    float Wet_MaxDeformMulTmp;                                                        // 0x04A0 (size: 0x4)
    float Wet_GfxSkidMerging;                                                         // 0x04A4 (size: 0x4)
    float SmoothTimeStep;                                                             // 0x04D0 (size: 0x4)
    float SmoothReposeAngle;                                                          // 0x04D4 (size: 0x4)
    float SmoothDiffusion;                                                            // 0x04D8 (size: 0x4)
    bool bIgnoreHardness;                                                             // 0x04DC (size: 0x1)
    bool bIgnoreDisplaceSkids;                                                        // 0x04DD (size: 0x1)
    class UTexture2D* DEBUG_HeighfieldBase;                                           // 0x04E0 (size: 0x8)
    class UTexture2D* DEBUG_HeightfieldDeformed;                                      // 0x04E8 (size: 0x8)
    class UTexture2D* DEBUG_PhxDelta;                                                 // 0x04F0 (size: 0x8)
    class UTexture2D* DEBUG_GfxDelta;                                                 // 0x04F8 (size: 0x8)
    FLandscapeManagerEndPhysicsTickFunction SecondaryActorTick;                       // 0x0500 (size: 0x30)

    void UpdateLandscapeData();
    void ResetDeformations(bool bInEnsureCompletionEveryFrame);
    void OnResetDeformations();
    bool Initialize();
    void ApplySmoothPass();
}; // Size: 0x618

class ALandscapeMaterialSwitcher : public AActor
{

    void SwitchMaterial(int32 MaterialIndex);
}; // Size: 0x220

class ALiveryEditor : public AInfo
{
    FLiveryEditorOnApplyLiveryCompleted OnApplyLiveryCompleted;                       // 0x0220 (size: 0x10)
    void ApplyLiveryExecuted(class AActor* Target);
    FProjectorSlice PreSlice;                                                         // 0x0240 (size: 0x28)
    FProjectorSlice PostSlice;                                                        // 0x0268 (size: 0x28)
    FProjectorSlice DirtSlice;                                                        // 0x0290 (size: 0x28)
    TArray<FProjectorData> CachedProjectors;                                          // 0x02B8 (size: 0x10)
    class UCanvasRenderTarget2D* RegularProjectMeshRT;                                // 0x02C8 (size: 0x8)
    class UCanvasRenderTarget2D* PreProjectMeshRT;                                    // 0x02D0 (size: 0x8)
    class UCanvasRenderTarget2D* DirtProjectMeshRT;                                   // 0x02D8 (size: 0x8)
    class UCanvasRenderTarget2D* SmallDirtProjectMeshRT;                              // 0x02E0 (size: 0x8)
    class UCanvasRenderTarget2D* PostProjectMeshRT;                                   // 0x02E8 (size: 0x8)
    class UCanvasRenderTarget2D* LiveryCompositingRT;                                 // 0x02F0 (size: 0x8)
    class UCanvasRenderTarget2D* FlashingRT;                                          // 0x02F8 (size: 0x8)
    class UCanvasRenderTarget2D* SmallFlashingRT;                                     // 0x0300 (size: 0x8)
    class UCanvasRenderTarget2D* PreviewRT;                                           // 0x0308 (size: 0x8)
    class UCanvasRenderTarget2D* FinalPreviewRT;                                      // 0x0310 (size: 0x8)
    class UMaterialInterface* LiveryCompositingMaterial;                              // 0x0318 (size: 0x8)
    class UMaterialInterface* FlashingMaterial;                                       // 0x0320 (size: 0x8)
    class UMaterialInterface* PreviewMaterial;                                        // 0x0328 (size: 0x8)
    bool bLiveryOnMovementOptimization;                                               // 0x0330 (size: 0x1)
    class AActor* PreviewQuad;                                                        // 0x0338 (size: 0x8)
    bool bGenerateMips;                                                               // 0x0340 (size: 0x1)
    class UAtomicProjector* AtomicProjector;                                          // 0x0348 (size: 0x8)
    class UCanvasRenderTarget2D* LastUsedRT;                                          // 0x0350 (size: 0x8)
    class UTexture* DefaultCompositingTexture;                                        // 0x0358 (size: 0x8)
    class UMaterialInstanceDynamic* LiveryCompositingDynamicMaterial;                 // 0x03C8 (size: 0x8)
    class UMaterialInstanceDynamic* FlashingDynamicMaterial;                          // 0x03D0 (size: 0x8)
    class UMaterialInstanceDynamic* PreviewDynamicMaterial;                           // 0x03D8 (size: 0x8)
    TMap<class UMaterialInterface*, class FPrimitiveComponentsArray> CustomizableComponents; // 0x03E0 (size: 0x50)
    int32 MaximumElementPerBatch;                                                     // 0x0450 (size: 0x4)
    int32 OptimizationTreshold;                                                       // 0x0454 (size: 0x4)
    FName ProjectMeshRTName;                                                          // 0x0458 (size: 0x8)
    FName ProjectMeshMipsRTName;                                                      // 0x0460 (size: 0x8)
    FName PreProjectMeshRTName;                                                       // 0x0468 (size: 0x8)
    FName DirtProjectMeshRTName;                                                      // 0x0470 (size: 0x8)
    FName SmallDirtProjectMeshRTName;                                                 // 0x0478 (size: 0x8)
    FName PostProjectMeshRTName;                                                      // 0x0480 (size: 0x8)
    FName LiveryCompositingRTName;                                                    // 0x0488 (size: 0x8)
    FName LiveryFlashingRTName;                                                       // 0x0490 (size: 0x8)
    FName SmallLiveryFlashingRTName;                                                  // 0x0498 (size: 0x8)
    FName TempPreviewRTName;                                                          // 0x04A0 (size: 0x8)
    FName FinalPreviewRTName;                                                         // 0x04A8 (size: 0x8)
    FName CustomizableTag;                                                            // 0x04B0 (size: 0x8)
    FName TextureParameterToReplace;                                                  // 0x04B8 (size: 0x8)

    void PreviewDelegate(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    void LiveryCompositionDelegate(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    void FlashCompositionDelegate(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
}; // Size: 0x4D0

class AMirrorsRendererActor : public AActor
{
    class UTextureRenderTarget2D* RenderTarget;                                       // 0x0220 (size: 0x8)
    bool FollowSteerAngle;                                                            // 0x0228 (size: 0x1)
    TArray<FEngineShowFlagsSetting> ShowFlagSettings;                                 // 0x0230 (size: 0x10)
    bool HalfFrequencyUpdate;                                                         // 0x0240 (size: 0x1)
    class UStaticMeshComponent* FakeSkySphereComponent;                               // 0x0248 (size: 0x8)
    class USceneCaptureComponent2D* SceneCaptureComponent;                            // 0x0250 (size: 0x8)
    class USkyLightComponent* SkyLightComponent;                                      // 0x0258 (size: 0x8)
    class UMaterialInstanceDynamic* FakeSkyDynamicMaterial;                           // 0x0260 (size: 0x8)
    class UTextureCube* FakeCubemap;                                                  // 0x0268 (size: 0x8)
    class AIgnitionGameCameraService* CameraService;                                  // 0x0270 (size: 0x8)
    class AWeatherActor* WeatherActor;                                                // 0x0278 (size: 0x8)

    void OnViewTargetChanged(class AActor* InTargetVehicle);
}; // Size: 0x280

class AParticlesManagerActor : public AActor
{
    TArray<FPmaManagerBehaviour> SlipBehaviours;                                      // 0x0220 (size: 0x10)
    TArray<FPmaManagerBehaviour> TrailBehaviours;                                     // 0x0230 (size: 0x10)
    float BackFireDuration;                                                           // 0x0240 (size: 0x4)
    float BackFireExtincionSpeed;                                                     // 0x0244 (size: 0x4)
    float BackFireHiccupChance;                                                       // 0x0248 (size: 0x4)
    class UParticleSystem* BackFireTemplate;                                          // 0x0250 (size: 0x8)
    float HeatMaxVehicleSpeed;                                                        // 0x0258 (size: 0x4)
    class UParticleSystem* HeatTemplate;                                              // 0x0260 (size: 0x8)
    class UParticleSystem* ExhaustSmokeTemplate;                                      // 0x0268 (size: 0x8)
    float ExhaustMaxVehicleSpeed;                                                     // 0x0270 (size: 0x4)
    float MinExhaustSpawnRateScale;                                                   // 0x0274 (size: 0x4)
    bool bLegacyExhaustSmokeLogic;                                                    // 0x0278 (size: 0x1)
    TArray<FPmaManagerBehaviour> CollisionBehaviours;                                 // 0x0280 (size: 0x10)
    TArray<FPmaBehaviourCache> Behaviours;                                            // 0x0290 (size: 0x10)
    TArray<FPmaManagerBehaviour> BurnoutBehaviours;                                   // 0x02A0 (size: 0x10)
    class UParticleSystem* WaterTemplate;                                             // 0x02B0 (size: 0x8)

}; // Size: 0x2B8

class AProjectionController : public AInfo
{
    bool bDrawDebugLayerPosition;                                                     // 0x0220 (size: 0x1)
    TSubclassOf<class UProjectionPipeline> ProjectionPipelineClass;                   // 0x0228 (size: 0x8)
    class UProjectionPipeline* ProjectionPipeline;                                    // 0x0230 (size: 0x8)
    class AActor* Target;                                                             // 0x0560 (size: 0x8)

}; // Size: 0x570

class AProjectionEditor : public AInfo
{
    FProjectionEditorOnProjectionExecuted OnProjectionExecuted;                       // 0x0220 (size: 0x10)
    void ProjectExecuted(FProjectionDescriptor Descriptor);
    class UCanvasRenderTarget2D* DebugRenderTarget;                                   // 0x0230 (size: 0x8)
    FProjectorChunk PreChunk;                                                         // 0x0238 (size: 0xC8)
    FProjectorChunk DirtChunk;                                                        // 0x0300 (size: 0xC8)
    FProjectorChunk PostChunk;                                                        // 0x03C8 (size: 0xC8)
    TArray<FProjectorChunk> BatchedChunks;                                            // 0x0490 (size: 0x10)
    class AProjectionRenderingActor* RenderActor;                                     // 0x0700 (size: 0x8)
    TMap<class UMaterialInterface*, class FPrimitiveComponentArray> PrimitiveComponentCache; // 0x08B0 (size: 0x50)

    void Preview(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    void DelegateMappedArea(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    void DelegateEnlargeBorder(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    void Composite(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
}; // Size: 0x908

class AProjectionRenderingActor : public AInfo
{
    TMap<class EProjectionType, class UMaterial*> Materials;                          // 0x0220 (size: 0x50)

    void Render(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
}; // Size: 0x278

class ARainActor : public AActor
{
}; // Size: 0x220

class ASkidManagerActor : public AActor
{
    TArray<FSkidToPhysicalMatItem> SkidMaterialToPhysicalMatArray;                    // 0x0220 (size: 0x10)
    float SkidLifeSpan;                                                               // 0x0230 (size: 0x4)
    bool SkidWhenWheelSlips;                                                          // 0x0234 (size: 0x1)
    float SlipThreshold;                                                              // 0x0238 (size: 0x4)
    bool SkidOnWheelPressure;                                                         // 0x023C (size: 0x1)
    float PressureThreshold;                                                          // 0x0240 (size: 0x4)
    float SkidCurvatureThreshold;                                                     // 0x0244 (size: 0x4)
    FVector2D SkidUVTiling;                                                           // 0x0248 (size: 0x8)
    FName SkidUVTilingParameterName;                                                  // 0x0250 (size: 0x8)
    FName SkidAlphaParameterName;                                                     // 0x0258 (size: 0x8)
    FName SkidColorMultiplierParameterName;                                           // 0x0260 (size: 0x8)
    FName SkidAlbedoTextureParameterName;                                             // 0x0268 (size: 0x8)
    int32 TickDistributionTickNumber;                                                 // 0x0270 (size: 0x4)
    TArray<TWeakObjectPtr<USkidSpawnerComponent>> SkidSpawnerComponentArray;          // 0x0298 (size: 0x10)
    TArray<class UDecalComponent*> DecalArray;                                        // 0x02A8 (size: 0x10)

    void ResetSkids();
}; // Size: 0x320

class ASnapshotManager : public AInfo
{
    TMap<class FName, class UTexture2D*> SnapshotsPool;                               // 0x0220 (size: 0x50)

    class UTexture2D* GetSnapshotTexture(const FName& InSnapshotName);
    TMap<class FName, class UTexture2D*> GetSnapshots();
    void CaptureSnapshotByTag(const FName InCameraTag);
    void CaptureSnapshot(const class AActor* InCamera, int32 Width, int32 Height);
    void CaptureMultipleSnapshotsByTag(const TArray<FName>& InCameraTags);
    void CaptureMultipleSnapshots(const TArray<class AActor*>& InCameras);
}; // Size: 0x270

class ATextureManipulatorManager : public AInfo
{
    class UTexturePool* CompressedTexturePool;                                        // 0x0228 (size: 0x8)
    TArray<FTimerHandle> TimerHandles;                                                // 0x0230 (size: 0x10)

    TArray<class UTexture*> ConvertTextToTexture(TArray<FTextProjectorData>& Text);
}; // Size: 0x248

class ATrackEditorUtility : public AActor
{
    bool TickInEditor;                                                                // 0x0220 (size: 0x1)
    TArray<class AIgnitionBaseTrackModule*> Modules;                                  // 0x0228 (size: 0x10)

    void OnTrackGenerated(class AIgnitionLandscapeTrackManager* Sender);
}; // Size: 0x240

class ATrailManager : public AActor
{
    TArray<FTrailTypeSettings> TrailTypes;                                            // 0x0220 (size: 0x10)
    float MaxStationarySpeed;                                                         // 0x0230 (size: 0x4)
    float TrailMovementThreshold;                                                     // 0x0234 (size: 0x4)
    float MinimumTrailSize;                                                           // 0x0238 (size: 0x4)
    float MaxSampleLength;                                                            // 0x023C (size: 0x4)
    int32 NumberOfMeshClusters;                                                       // 0x0240 (size: 0x4)
    int32 MeshClusterSize;                                                            // 0x0244 (size: 0x4)
    int32 MaxRewindBackFrames;                                                        // 0x0248 (size: 0x4)
    int32 TrailFramesToFade;                                                          // 0x024C (size: 0x4)

}; // Size: 0x3C0

class AVehicleCustomizationManager : public AActor
{
    TArray<class UCanvasRenderTarget2D*> RenderTargetPool;                            // 0x0220 (size: 0x10)
    TArray<FString> CustomizableMaterials;                                            // 0x0230 (size: 0x10)
    int32 CustomizationUv;                                                            // 0x0240 (size: 0x4)
    int32 RenderTargetResolutionX;                                                    // 0x0244 (size: 0x4)
    int32 RenderTargetResolutionY;                                                    // 0x0248 (size: 0x4)
    TArray<class UTexture*> TextureList;                                              // 0x0250 (size: 0x10)
    bool CompressRenderTarget;                                                        // 0x0260 (size: 0x1)
    int32 ForcedMaxResolution;                                                        // 0x0264 (size: 0x4)
    bool EnableBorderEnlargement;                                                     // 0x0268 (size: 0x1)
    class UCanvasRenderTarget2D* MappedAreaTarget;                                    // 0x0270 (size: 0x8)
    class UCanvasRenderTarget2D* CurrentTarget;                                       // 0x0278 (size: 0x8)
    class UCanvasRenderTarget2D* CurrentEnlargedTarget;                               // 0x0280 (size: 0x8)
    bool bCustomSwapParameter;                                                        // 0x0288 (size: 0x1)
    FName CustomSwapParameter;                                                        // 0x028C (size: 0x8)
    class UMaterial* UnwrapMaterial;                                                  // 0x0298 (size: 0x8)
    class UMaterial* MappedAreasMaterial;                                             // 0x02A0 (size: 0x8)
    class UMaterial* EnlargeBordersMaterial;                                          // 0x02A8 (size: 0x8)
    bool bSRGB;                                                                       // 0x02B0 (size: 0x1)
    TArray<class UMaterialInstanceDynamic*> UnwrapMaterialPool;                       // 0x02B8 (size: 0x10)
    TArray<class UTexture*> CompressedTexturePool;                                    // 0x02C8 (size: 0x10)
    TArray<FCachedActorState> CachedStates;                                           // 0x02D8 (size: 0x10)

    void ProjectMesh(class UCanvas* Canvas, int32 Width, int32 Height);
    void FlushActor(class AActor* InActor);
    void Flush(bool bCollectGarbage);
    void EnlargeBorders(class UCanvas* Canvas, int32 Width, int32 Height);
    void DrawMappedArea(class UCanvas* Canvas, int32 Width, int32 Height);
    void CustomizeActor(class AActor* Vehicle, class UVehicleCustomizationAsset* CustomizationAsset);
}; // Size: 0x570

class AVehicleTrailManager : public AActor
{
    TArray<class UVehicleTrailComponent*> TrailComponents;                            // 0x0220 (size: 0x10)
    class UVehicleTrailComponent* LocalPlayerComponent;                               // 0x0230 (size: 0x8)
    class UMaterialParameterCollection* TrailParametersCollection;                    // 0x0238 (size: 0x8)
    float SpeedAbsorption;                                                            // 0x0240 (size: 0x4)
    float SpeedMin;                                                                   // 0x0244 (size: 0x4)
    bool PrintOnScreen;                                                               // 0x0248 (size: 0x1)

}; // Size: 0x258

class AWaterBody : public AActor
{
    float ParticleRadiusWS;                                                           // 0x0220 (size: 0x4)
    int32 ParticleRadius;                                                             // 0x0224 (size: 0x4)
    float WaveOscillationSpeed;                                                       // 0x0228 (size: 0x4)
    bool bBackWavesEnabled;                                                           // 0x022C (size: 0x1)
    FVector2D BackWaveAmplitudeRange;                                                 // 0x0230 (size: 0x8)
    FVector2D BackWaveSpeedRangeWS;                                                   // 0x0238 (size: 0x8)
    FVector2D BackWaveSpeedRange;                                                     // 0x0240 (size: 0x8)
    float BackWaveExpansionAngle;                                                     // 0x0248 (size: 0x4)
    bool bSideWavesEnabled;                                                           // 0x024C (size: 0x1)
    FVector2D SideWaveAmplitudeRange;                                                 // 0x0250 (size: 0x8)
    FVector2D SideWaveSpeedRangeWS;                                                   // 0x0258 (size: 0x8)
    FVector2D SideWaveSpeedRange;                                                     // 0x0260 (size: 0x8)
    float SideWaveExpansionAngle;                                                     // 0x0268 (size: 0x4)
    FVector2D SideWaveDirectionRange;                                                 // 0x026C (size: 0x8)
    float WaveSpawningFrequency;                                                      // 0x0274 (size: 0x4)
    FLinearColor WaterColor1;                                                         // 0x0278 (size: 0x10)
    FLinearColor WaterColor2;                                                         // 0x0288 (size: 0x10)
    float Specular;                                                                   // 0x0298 (size: 0x4)
    FVector2D RoughnessRange;                                                         // 0x029C (size: 0x8)
    class UTexture2D* BaseAlbedoVariation;                                            // 0x02A8 (size: 0x8)
    float BaseAlbedoVariationScale;                                                   // 0x02B0 (size: 0x4)
    class UTexture2D* BaseFillingNormal;                                              // 0x02B8 (size: 0x8)
    float MaxOpacity;                                                                 // 0x02C0 (size: 0x4)
    float OpacityFadeInLength;                                                        // 0x02C4 (size: 0x4)
    float SimulationAreaFadeOut;                                                      // 0x02C8 (size: 0x4)
    float SimAreaNormalStrength;                                                      // 0x02CC (size: 0x4)
    float SimAreaRainRippleStrength;                                                  // 0x02D0 (size: 0x4)
    float NonSimAreaNormalStrength;                                                   // 0x02D4 (size: 0x4)
    float NonSimAreaRainRippleStrength;                                               // 0x02D8 (size: 0x4)
    float NonSimAreaRainRippleSpeed;                                                  // 0x02DC (size: 0x4)
    bool bOverridePlaneSizes;                                                         // 0x02E0 (size: 0x1)
    FVector2D PawnPlaneSize;                                                          // 0x02E4 (size: 0x8)
    FVector2D ConvolvedPlaneSize;                                                     // 0x02EC (size: 0x8)
    TArray<FTransform> OverlappingActors_LastParticle;                                // 0x02F8 (size: 0x10)
    TArray<class AActor*> OverlappingActors;                                          // 0x0308 (size: 0x10)
    TArray<FVector> OverlappingActorsPositions;                                       // 0x0318 (size: 0x10)
    class UStaticMeshComponent* BodyRenderMesh;                                       // 0x0348 (size: 0x8)
    class UMaterialInstanceDynamic* BodyRenderMaterial;                               // 0x0350 (size: 0x8)
    class UBoxComponent* WaterVolume;                                                 // 0x0358 (size: 0x8)
    class UBoxComponent* TickVolume;                                                  // 0x0360 (size: 0x8)
    FVector BodyOrigin;                                                               // 0x0368 (size: 0xC)

    void OnTickingShouldEnd(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnTickingShouldBegin(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void OnComponentEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnComponentBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x378

class AWaterManager : public AActor
{
    bool SimulationEnabled;                                                           // 0x0220 (size: 0x1)
    float AmplitudeDamping;                                                           // 0x0224 (size: 0x4)
    float ReflectionAmplitudeDamping;                                                 // 0x0228 (size: 0x4)
    float KillThreshold;                                                              // 0x022C (size: 0x4)
    float SplitStopFactor;                                                            // 0x0230 (size: 0x4)
    bool IdleSplitting;                                                               // 0x0234 (size: 0x1)
    float IdleSplittingInterval;                                                      // 0x0238 (size: 0x4)
    float InteractionSpawnFrequency;                                                  // 0x023C (size: 0x4)
    float MinInteractorSpeed;                                                         // 0x0240 (size: 0x4)
    float MaxInteractorSpeed;                                                         // 0x0244 (size: 0x4)
    float MaxInteractorRotationAmount;                                                // 0x0248 (size: 0x4)
    float InitialWaveAge;                                                             // 0x024C (size: 0x4)
    FVector2D WaveParticlesHFSize;                                                    // 0x0250 (size: 0x8)
    FVector2D ConvolvedHFSize;                                                        // 0x0258 (size: 0x8)
    TWeakObjectPtr<class ALandscapeProxy> LandscapeRef;                               // 0x0260 (size: 0x8)
    FVector FrontWheelOffset;                                                         // 0x0268 (size: 0xC)
    FVector RearWheelOffset;                                                          // 0x0274 (size: 0xC)
    bool bDebugEnableContactPointsAsObstacle;                                         // 0x0280 (size: 0x1)
    class AActor* DemoTargetVehicle;                                                  // 0x0288 (size: 0x8)
    float DemoDisplacement;                                                           // 0x0290 (size: 0x4)
    bool bDemoDisplacementInBackward;                                                 // 0x0294 (size: 0x1)
    float DemoDeltaTime;                                                              // 0x0298 (size: 0x4)
    bool bDemoContinuousSpawn;                                                        // 0x029C (size: 0x1)
    FVector2D PawnPlaneSize;                                                          // 0x02A0 (size: 0x8)
    FVector2D ConvolvedPlaneSize;                                                     // 0x02A8 (size: 0x8)
    bool bEnableSimulationTimeout;                                                    // 0x02B0 (size: 0x1)
    float SimulationTimeoutTimer;                                                     // 0x02B4 (size: 0x4)
    float IsSimulationNeededTimer;                                                    // 0x02B8 (size: 0x4)
    class UTexture2DDynamic* WaveParticles_R_RT;                                      // 0x02C0 (size: 0x8)
    class UTexture2DDynamic* WaveParticles_G_RT;                                      // 0x02C8 (size: 0x8)
    class UTexture2DDynamic* WaveParticles_B_RT;                                      // 0x02D0 (size: 0x8)
    class UTexture2DDynamic* WaveParticles_A_RT;                                      // 0x02D8 (size: 0x8)
    class UTexture2DDynamic* WaveParticles_HBlurResult_RT;                            // 0x02E0 (size: 0x8)
    class UTexture2DDynamic* OscillationHF1_RT;                                       // 0x02E8 (size: 0x8)
    class UTexture2DDynamic* OscillationHF2_RT;                                       // 0x02F0 (size: 0x8)
    class UTexture2DDynamic* OscillationHF0_RT;                                       // 0x02F8 (size: 0x8)
    class UTexture2DDynamic* Obstacles_RT;                                            // 0x0300 (size: 0x8)
    class UTexture2DDynamic* WaveParticles_BlurResult_RT;                             // 0x0308 (size: 0x8)
    class UMaterialInterface* WaterRenderDataMaterial;                                // 0x0310 (size: 0x8)
    class UIgnitionLandscapeDataComponent* LandscapeDataComponent;                    // 0x03B0 (size: 0x8)
    class UWaveParticleSimulationComponent* WaveParticlesComponent;                   // 0x03E0 (size: 0x8)

    void DemoLinearWave();
}; // Size: 0x428

class AWeatherActor : public AActor
{
    FWeatherActorOnWeatherConditionChanged OnWeatherConditionChanged;                 // 0x0240 (size: 0x10)
    void WeatherConditionChanged(bool IsRaining);
    class UMaterialParameterCollection* WeatherParametersCollection;                  // 0x0258 (size: 0x8)
    float ElapsingTimeMultiplier;                                                     // 0x0260 (size: 0x4)
    float DayNightCycleDurationSeconds;                                               // 0x0264 (size: 0x4)
    bool EnableDayNightCycleRemap;                                                    // 0x0268 (size: 0x1)
    FName WindParameterNameOnParticles;                                               // 0x026C (size: 0x8)
    FName SimpleSkyMaterial_SkyTextureParamName;                                      // 0x0274 (size: 0x8)
    class UParticleSystem* RainTemplate;                                              // 0x0280 (size: 0x8)
    class UParticleSystem* SnowTemplate;                                              // 0x0288 (size: 0x8)
    class UMaterialInterface* SourceSkyMaterial_NoTrueSky;                            // 0x0290 (size: 0x8)
    class UParticleSystemComponent* RainParticles_NoTrueSky;                          // 0x0298 (size: 0x8)
    class UStaticMesh* SourceSkyDomeMesh_NoTrueSky;                                   // 0x02A0 (size: 0x8)
    EWeatherCondition CurrentWeatherCondition;                                        // 0x02A8 (size: 0x1)
    bool AllowCameraRainAnyCondition;                                                 // 0x02A9 (size: 0x1)
    FString DayHour;                                                                  // 0x02B0 (size: 0x10)
    float NormalizedDayHour;                                                          // 0x02C0 (size: 0x4)
    float CloudDensity;                                                               // 0x02C4 (size: 0x4)
    EDayMoment CurrentDayMoment;                                                      // 0x02C8 (size: 0x1)
    FVector SunDirection;                                                             // 0x02CC (size: 0xC)
    bool RainEnabled;                                                                 // 0x02D8 (size: 0x1)
    bool SnowEnabled;                                                                 // 0x02D9 (size: 0x1)
    float RainStrength;                                                               // 0x02DC (size: 0x4)
    float WindStrength;                                                               // 0x02E0 (size: 0x4)
    float Wetness;                                                                    // 0x02E4 (size: 0x4)
    int32 VariableWeather_RainParticleNum;                                            // 0x02E8 (size: 0x4)
    float RainSkyResolutionScale;                                                     // 0x02EC (size: 0x4)
    float ThunderStrength;                                                            // 0x02F0 (size: 0x4)
    float NightSkyResolutionScale;                                                    // 0x02F4 (size: 0x4)
    TArray<FString> EnabledPostProcessesAndFogs;                                      // 0x02F8 (size: 0x10)
    FWeatherInfo WeatherInfo;                                                         // 0x0308 (size: 0x30)
    bool UpdateDirtEachFrame;                                                         // 0x0338 (size: 0x1)
    bool bUpdateSkyMaterialEachFrame;                                                 // 0x0339 (size: 0x1)
    bool DemoMode;                                                                    // 0x033A (size: 0x1)
    float DemoDaytime;                                                                // 0x033C (size: 0x4)
    float DemoElapseTimeMultiplier;                                                   // 0x0340 (size: 0x4)
    EWeatherCondition DemoCondition;                                                  // 0x0344 (size: 0x1)
    bool bFullDayMovementSun;                                                         // 0x0345 (size: 0x1)
    bool bTimeIsRunning;                                                              // 0x0346 (size: 0x1)
    TArray<FDayMomentDuration> DayMomentDurations;                                    // 0x0348 (size: 0x10)
    class URainSimulationComponent* RainSimulationComponent;                          // 0x0358 (size: 0x8)
    class UPostProcessComponent* CameraEffect;                                        // 0x0360 (size: 0x8)
    FVector WindSourceDirection;                                                      // 0x0368 (size: 0xC)
    float WindStrengthMultiplier;                                                     // 0x0374 (size: 0x4)
    float MaxWindStrengthPerturbation;                                                // 0x0378 (size: 0x4)
    float MaxWindOrientationPerturbation;                                             // 0x037C (size: 0x4)
    float MaxWindElevationPerturbation;                                               // 0x0380 (size: 0x4)
    class UWindDirectionalSourceComponent* WindSource;                                // 0x0388 (size: 0x8)
    TArray<class URainyCrowdOverrides*> RainyCrowdOverrides;                          // 0x0390 (size: 0x10)
    class UDirtyEffectsTuningDataAsset* DirtyEffectsTuningDataAsset;                  // 0x03A8 (size: 0x8)
    class UPhysicalMaterial* WaterPhysicalMaterial;                                   // 0x03B0 (size: 0x8)
    TArray<FVisibilityControl> VisibilityControllers;                                 // 0x03B8 (size: 0x10)
    TArray<FSkyLightConditionSetup> SkyLightSetupConditions;                          // 0x03C8 (size: 0x10)
    TArray<FPerWeatherTyreDepositSetup> PerWeatherTyreDepositSetup;                   // 0x03D8 (size: 0x10)
    bool bSkyLightCurvesAffectLowerHemisphere;                                        // 0x03E8 (size: 0x1)
    TArray<FPerWeatherLightIntensityAndColor> PerWeatherLightCurves;                  // 0x03F0 (size: 0x10)
    FVariableWeatherLightIntensityAndColor VariableWeatherSetup;                      // 0x0400 (size: 0x8E8)
    TArray<FPerWeatherEmissiveAndVehicleIntensity> PerWeatherEmissiveCurves;          // 0x0CE8 (size: 0x10)
    bool bDisableDirLightShadowsWhenNoSun;                                            // 0x0CF8 (size: 0x1)
    bool bForceDisableDirLightShadowsDuringNight;                                     // 0x0CF9 (size: 0x1)
    bool bForceDirectionalLightRotation;                                              // 0x0CFA (size: 0x1)
    bool bCompositiveDirLightRotations;                                               // 0x0CFB (size: 0x1)
    bool bEnableUnrealLightColorOverride;                                             // 0x0CFC (size: 0x1)
    bool bForceTexturesUpdateAtTick;                                                  // 0x0CFD (size: 0x1)
    TWeakObjectPtr<class UMaterialInstanceDynamic> SimpleSkyMaterial_NoTrueSky;       // 0x0D00 (size: 0x8)
    class UStaticMeshComponent* SkyDomeMesh_NoTrueSky;                                // 0x0D08 (size: 0x8)
    FDisabledTrueSkyConfig DisabledTrueSkyConfig;                                     // 0x0D10 (size: 0x6C)
    float WetnessIncrement;                                                           // 0x0D7C (size: 0x4)
    float WetnessDecrement;                                                           // 0x0D80 (size: 0x4)
    class UCurveFloat* DayNightCycleRemapCurve;                                       // 0x0D88 (size: 0x8)
    class ULightingWeatherActorDataAsset* LightingDataAsset;                          // 0x0D90 (size: 0x8)
    class UFogWeatherActorDataAsset* FogDataAsset;                                    // 0x0D98 (size: 0x8)
    class UPostProcessWeatherActorDataAsset* PostProcessDataAsset;                    // 0x0DA0 (size: 0x8)
    bool bForceRainCrowdNoTrueSky;                                                    // 0x0DA8 (size: 0x1)
    FRuntimeFloatCurve DirectionalLightElevationOffset;                               // 0x0DB0 (size: 0x88)
    FRuntimeFloatCurve DirectionalLightOrientationOffset;                             // 0x0E38 (size: 0x88)
    FRuntimeFloatCurve DirectionalLightRotationOffset;                                // 0x0EC0 (size: 0x88)
    class UDirectionalLightComponent* DirectionalLight;                               // 0x0F48 (size: 0x8)
    class USkyLightComponent* SkyLight;                                               // 0x0F50 (size: 0x8)
    class UPostProcessComponent* PostProcessComponent;                                // 0x0F60 (size: 0x8)
    class UCurveFloat* WeatherVariabilityCurve;                                       // 0x0F68 (size: 0x8)
    class UCurveFloat* LightingVariabilityCurve;                                      // 0x0F70 (size: 0x8)
    class UCurveFloat* FogVariabilityCurve;                                           // 0x0F78 (size: 0x8)
    class UCurveFloat* PostProcessVariabilityCurve;                                   // 0x0F80 (size: 0x8)
    class UCurveFloat* ThunderVariabilityCurve;                                       // 0x0F88 (size: 0x8)
    float NormalizedTimeProgression;                                                  // 0x0F90 (size: 0x4)
    TMap<EWeatherCondition, int32> WeatherToIndexMap;                                 // 0x0F98 (size: 0x50)
    class AIgnitionGameTimeService* GameTimeService;                                  // 0x0FE8 (size: 0x8)
    FWeatherActorEndPhysicsTickFunction SecondaryActorTick;                           // 0x10D0 (size: 0x30)
    TMap<FString, int32> TagToVisibilitiesControllersCache;                           // 0x1108 (size: 0x50)
    TArray<FName> CurrentWeatherLevelNames;                                           // 0x1158 (size: 0x10)
    TMap<class FString, class UStaticMesh*> CrowdVersionsMap;                         // 0x1180 (size: 0x50)
    TMap<class FString, class FString> StaticMeshRainOverrideMap;                     // 0x11D0 (size: 0x50)
    TMap<class FString, class FString> SkeletalMeshRainOverrideMap;                   // 0x1220 (size: 0x50)
    TArray<TWeakObjectPtr<ULevel>> PendingNewLevels;                                  // 0x1270 (size: 0x10)
    TArray<TWeakObjectPtr<ULevel>> PendingNewLevelsAsync;                             // 0x1280 (size: 0x10)
    TArray<FString> ManagedLevelNames;                                                // 0x1290 (size: 0x10)
    bool OnlyToShowDataLock;                                                          // 0x12A0 (size: 0x1)
    TArray<class UIgnitionVehicleRenderData*> WetableVehicles;                        // 0x12A8 (size: 0x10)
    TArray<class UPhysicalMaterial*> Surfaces;                                        // 0x12B8 (size: 0x10)
    class UPhysicalMaterial* CurrentMaterial;                                         // 0x12C8 (size: 0x8)
    FDateTime CurrentTime;                                                            // 0x12E0 (size: 0x8)
    TWeakObjectPtr<class UIgnitionPerformanceManager> performanceManager;             // 0x1350 (size: 0x8)

    void UpdateVisibilities_Rendering();
    void UpdateSkyLightReflectionTexture();
    void UpdateSceneMaterialsRainStrengthAndWetness_Rendering(float InRainStrength, float inWetness);
    void UpdateSceneMaterialsEmissivity();
    void UpdatePendingLevelsOnNextInitialize(TArray<class ULevel*> InPendingLevels);
    void UpdateNoTrueSkyTexture();
    void UpdateNoTrueSkyParticles(float DeltaTime);
    void UpdateLighting();
    void SetWeatherInterpolationCurves(class UCurveFloat* InWeatherVariabilityCurve, class UCurveFloat* InLightingVariabilityCurve, class UCurveFloat* InFogVariabilityCurve, class UCurveFloat* InPostProcessVariabilityCurve);
    void SetRainParticleSize(float InSize);
    void SetRainAndSnowDensity(float inDensity, bool bShouldHandleParticleSystemActivation);
    void SetNormalizedCurrentDayTime(float InNromalizedTime);
    void SetCurrentWetness(float inWetness);
    void SetCurrentTyreDeposit(float inDeposit);
    void SetCurrentDateTime(FDateTime InDateTime);
    void OnPhysicalMaterialChangedUnderWheel(class UPhysicalMaterial* NewMaterial, int32 WheelIndex);
    void OnLevelRemovedFromWorld(class ULevel* InLevel, class UWorld* InWorld);
    void OnLevelAddedToWorld(class ULevel* InLevel, class UWorld* InWorld);
    void ManageNewLevelAsync(class ULevel* InLevel);
    void ManageNewLevel(class ULevel* InLevel);
    bool IsTrueSkySupported();
    bool IsTrueSkyInitialized();
    bool IsSnowing();
    bool IsRaining();
    void InitializeVehiclePawn();
    void Initialize(const FWeatherInfo& InWeatherInfo);
    float GetRemappedNormalizedCurrentDayTime();
    float GetRainAndSnowDensity();
    float GetNormalizedCurrentDayTime();
    float GetCurrentWetness();
    TArray<FName> GetCurrentWeatherLevelNames();
    float GetCurrentThunderStrength();
    float GetCurrentSkyLightIntensity();
    float GetCurrentPrecipitationStrength();
    FDateTime GetCurrentDateTime();
    void GetAllActivePostProcessComponents(TArray<class UPostProcessComponent*>& OutComponentsList);
    class UPostProcessComponent* GetActivePostProcessComponent();
    void ForceUpdateLighting();
    void DeactivateRainParticles();
    void ActivateRainParticles();
}; // Size: 0x1360

class AWeatherLightPoleActor : public AActor
{
    float SpotlightIntensity;                                                         // 0x0220 (size: 0x4)
    float FoglightIntensity;                                                          // 0x0224 (size: 0x4)

}; // Size: 0x228

class AWeatherManager : public AActor
{
    TMap<class FGameplayTag, class TSoftObjectPtr<UWeatherCondition>> WeatherConditionsMap; // 0x0220 (size: 0x50)
    class UWeatherCondition* CurrentCondition;                                        // 0x0270 (size: 0x8)
    TMap<class FGameplayTag, class FWeatherParamValue> WeatherState;                  // 0x0278 (size: 0x50)
    bool bConditionLoaded;                                                            // 0x02C8 (size: 0x1)
    TArray<class UActorComponent*> CurrentModules;                                    // 0x02D0 (size: 0x10)

    bool LoadCondition(const FGameplayTag& ConditionName);
    class AWeatherManager* GetWeatherManager(const class UObject* WorldContext);
    class UActorComponent* FindModuleComponentByClass(const TSubclassOf<class UActorComponent> ComponentClass);
}; // Size: 0x300

class IIgnitionDirtEmitter : public IInterface
{
}; // Size: 0x28

class IIgnitionLandscapeTrackDataOwner : public IInterface
{

    class UIgnitionTrackBuildData* GetTrackBuildData();
}; // Size: 0x28

class IIgnitionTrackInfoDataPostProcessor : public IInterface
{
}; // Size: 0x28

class IIgnitionTrackModuleElement : public IInterface
{
}; // Size: 0x28

class ILandscapeEditItemInterface : public IInterface
{

    void ApplyItemEdit(FLandscapeUpdateRegion& DeformationDataCache);
}; // Size: 0x28

class ILandscapeEditUtilsInterface : public IInterface
{

    void UpdateItem(FString ItemName);
    float GetLandscapeRegion(const FVector2D& WorldLocationXY);
    float GetHeightAtLocationFast(const FVector2D& WorldLocationXY);
    void DestroyItem(FString ItemName);
}; // Size: 0x28

class ITextureManipulationManagerInterface : public IInterface
{
}; // Size: 0x28

class UAtomicProjector : public UObject
{
    class UTexture* FinalTexture;                                                     // 0x0098 (size: 0x8)
    class UMaterial* MeshUnwrap;                                                      // 0x00A0 (size: 0x8)
    class UMaterial* MappedAreas;                                                     // 0x00A8 (size: 0x8)
    class UMaterialInstanceDynamic* MappedAreasInstance;                              // 0x00B0 (size: 0x8)
    class UMaterial* EnlargeBorders;                                                  // 0x00B8 (size: 0x8)
    class UMaterialInstanceDynamic* EnlargeBordersInstance;                           // 0x00C0 (size: 0x8)
    class UCanvasRenderTarget2D* ProjectMeshRT;                                       // 0x00C8 (size: 0x8)
    class UCanvasRenderTarget2D* EnlargeBorderRT;                                     // 0x00D0 (size: 0x8)
    class UCanvasRenderTarget2D* DrawMappedRT;                                        // 0x00D8 (size: 0x8)
    class UMaterialInstanceDynamicBatch* InstanceDynamicBatch;                        // 0x00E0 (size: 0x8)
    TArray<class UActorComponent*> TaggedComponents;                                  // 0x00E8 (size: 0x10)
    TMap<class UMaterialInterface*, class FPrimitiveCompArray> CustomizableComponents; // 0x00F8 (size: 0x50)
    TArray<FProjectorData> CachedProjectors;                                          // 0x0150 (size: 0x10)
    FAtomicProjectorRequest CurrRequest;                                              // 0x0160 (size: 0x20)
    TArray<FName> MaterialsTag;                                                       // 0x0190 (size: 0x10)
    int32 CustomizationUVChannel;                                                     // 0x01A0 (size: 0x4)
    FName AlbedoSlotName;                                                             // 0x01A4 (size: 0x8)
    FName NormalSlotName;                                                             // 0x01AC (size: 0x8)
    FName PbrSlotName;                                                                // 0x01B4 (size: 0x8)
    FName MaterialsPath;                                                              // 0x01BC (size: 0x8)
    FName CustomizableTag;                                                            // 0x01C4 (size: 0x8)
    FName TexturePrefix;                                                              // 0x01CC (size: 0x8)
    float ProjectorSize;                                                              // 0x01D4 (size: 0x4)
    FName EnlargeBorderPooledRTName;                                                  // 0x01D8 (size: 0x8)
    FName DrawMappedAreaPooledRTName;                                                 // 0x01E0 (size: 0x8)

    void Shutdown();
    void DelegateMappedArea(class UCanvas* InCanvas, int32 InWidht, int32 InHeigth);
    void DelegateEnlargeBorder(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    void DelagateProject(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
}; // Size: 0x1E8

class UBackFireEffect : public UParticleEffect
{
}; // Size: 0x240

class UBikeChainAnimationComponent : public UActorComponent
{
    FIgnitionMaterialMatcher MaterialMatcher;                                         // 0x00B8 (size: 0x18)
    FName ParameterName;                                                              // 0x00D0 (size: 0x8)
    FName UVInvertedStaticBoolParamName;                                              // 0x00D8 (size: 0x8)
    int32 GearTeethCount;                                                             // 0x00E0 (size: 0x4)
    int32 LastLODToUpdate;                                                            // 0x00E4 (size: 0x4)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x00E8 (size: 0x8)

}; // Size: 0x118

class UBurnoutEffect : public UParticleEffect
{
}; // Size: 0x240

class UCollisionEffect : public UParticleEffect
{
}; // Size: 0x238

class UConversionPass : public UPipelinePass
{
}; // Size: 0x48

class UDecodePass : public UPipelinePass
{
}; // Size: 0x48

class UDestructibleMeshComponent : public UDestructibleComponent
{
    FName DestructibleMeshSocketName;                                                 // 0x0778 (size: 0x8)

    void OnMeshFracture(const FVector& HitPoint, const FVector& HitDirection);
}; // Size: 0x790

class UDirtMaterialSetup : public UEmptyDataAsset
{
    TArray<FMaterialToMerge> MaterialsToMerge;                                        // 0x0030 (size: 0x10)

}; // Size: 0x40

class UDirtyEffectsTuningDataAsset : public UDataAsset
{
    TMap<class UPhysicalMaterial*, class FDirtyEffectsTuningStruct> Tunings;          // 0x0030 (size: 0x50)

}; // Size: 0x80

class UExhaustHeatEffect : public UParticleEffect
{
}; // Size: 0x238

class UExhaustSmokeEffect : public UParticleEffect
{
}; // Size: 0x240

class UFogWeatherActorDataAsset : public UIgnitionDataAsset
{
    FTupleFloatCurve FogDensity;                                                      // 0x0040 (size: 0x118)
    FTupleFloatCurve SecondaryFogDensity;                                             // 0x0158 (size: 0x118)
    FTupleLinearColorCurve FogColor;                                                  // 0x0270 (size: 0x418)
    FTupleFloatCurve DirectionalInscatteringExponent;                                 // 0x0688 (size: 0x118)
    FTupleLinearColorCurve DirectionalInscatteringColor;                              // 0x07A0 (size: 0x418)
    FTupleLinearColorCurve VolumetricFogAlbedo;                                       // 0x0BB8 (size: 0x418)
    FTupleFloatCurve ExtinctionScale;                                                 // 0x0FD0 (size: 0x118)

}; // Size: 0x10E8

class UGrassInteractionComponent : public UCapsuleComponent
{
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0470 (size: 0x8)
    float CAccumulationSpeed;                                                         // 0x0478 (size: 0x4)

}; // Size: 0x4B0

class UIgnitionAnimInstance : public UAnimInstance
{
    int32 CurrentLOD;                                                                 // 0x02B8 (size: 0x4)
    bool bDumpVMStatus;                                                               // 0x02BC (size: 0x1)
    int32 CurrentQualityLevel;                                                        // 0x02C0 (size: 0x4)
    int32 CodeSegmentCapacity;                                                        // 0x02C4 (size: 0x4)
    int32 StackSegmentCapacity;                                                       // 0x02C8 (size: 0x4)

    void LoadScripts(const TArray<FIgnitionAnimVoidExpression>& Scripts, FName ScriptName, int32 MaxLOD);
    void LoadScript(FIgnitionAnimVoidExpression Script, FName ScriptName, int32 MaxLOD);
    void BlueprintChangeVariables();
}; // Size: 0x310

class UIgnitionAnimMathLibrary : public UBlueprintFunctionLibrary
{

    FIgnitionAnimFuzzyExpression NotEqual(const FIgnitionAnimIntegerExpression& A, const FIgnitionAnimIntegerExpression& B);
    FIgnitionAnimVectorExpression NegateVector(const FIgnitionAnimVectorExpression& Vector);
    FIgnitionAnimRotatorExpression NegateRotator(const FIgnitionAnimRotatorExpression& Rotator);
    FIgnitionAnimFloatExpression NegateFloat(const FIgnitionAnimFloatExpression& Float);
    FIgnitionAnimVectorExpression MulVector(FIgnitionAnimVectorExpression A, FIgnitionAnimVectorExpression B);
    FIgnitionAnimRotatorExpression MulRotator(FIgnitionAnimRotatorExpression A, FIgnitionAnimRotatorExpression B);
    FIgnitionAnimFloatExpression MulFloat(FIgnitionAnimFloatExpression A, FIgnitionAnimFloatExpression B);
    FIgnitionAnimFloatExpression MinFloat(FIgnitionAnimFloatExpression A, FIgnitionAnimFloatExpression B);
    FIgnitionAnimFloatExpression MaxFloat(FIgnitionAnimFloatExpression A, FIgnitionAnimFloatExpression B);
    FIgnitionAnimFuzzyExpression LessOrEqual(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B);
    FIgnitionAnimFuzzyExpression Less(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B);
    FIgnitionAnimVectorExpression LatchVector(FIgnitionAnimVectorExpression Value, FIgnitionAnimFuzzyExpression Condition);
    FIgnitionAnimRotatorExpression LatchRotator(FIgnitionAnimRotatorExpression Value, FIgnitionAnimFuzzyExpression Condition);
    FIgnitionAnimFloatExpression LatchFloat(FIgnitionAnimFloatExpression Value, FIgnitionAnimFuzzyExpression Condition);
    FIgnitionAnimVectorExpression InvertVector(const FIgnitionAnimVectorExpression& Vector);
    FIgnitionAnimRotatorExpression InvertRotator(const FIgnitionAnimRotatorExpression& Rotator);
    FIgnitionAnimFloatExpression InvertFloat(const FIgnitionAnimFloatExpression& Float);
    FIgnitionAnimFloatExpression IntToFloat(const FIgnitionAnimIntegerExpression& Integer);
    FIgnitionAnimFuzzyExpression GreaterOrEqual(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B);
    FIgnitionAnimFuzzyExpression Greater(const FIgnitionAnimFloatExpression& A, const FIgnitionAnimFloatExpression& B);
    FIgnitionAnimIntegerExpression FloatToInt(const FIgnitionAnimFloatExpression& Float);
    FIgnitionAnimFuzzyExpression Equal(const FIgnitionAnimIntegerExpression& A, const FIgnitionAnimIntegerExpression& B);
    FIgnitionAnimVectorExpression DerivativeVector(const FIgnitionAnimVectorExpression& Vector);
    FIgnitionAnimRotatorExpression DerivativeRotator(const FIgnitionAnimRotatorExpression& Rotator);
    FIgnitionAnimFloatExpression DerivativeFloat(const FIgnitionAnimFloatExpression& Float);
    FIgnitionAnimVectorExpression AddVector(FIgnitionAnimVectorExpression A, FIgnitionAnimVectorExpression B);
    FIgnitionAnimRotatorExpression AddRotator(FIgnitionAnimRotatorExpression A, FIgnitionAnimRotatorExpression B);
    FIgnitionAnimFloatExpression AddFloat(FIgnitionAnimFloatExpression A, FIgnitionAnimFloatExpression B);
}; // Size: 0x28

class UIgnitionAnimNotifyState : public UAnimNotifyState
{
    FString DestinationProperty;                                                      // 0x0038 (size: 0x10)
    float NotifyOn;                                                                   // 0x0048 (size: 0x4)
    float NotifyOff;                                                                  // 0x004C (size: 0x4)

}; // Size: 0x50

class UIgnitionAnimScriptCutsceneLibrary : public UBlueprintFunctionLibrary
{

    FIgnitionAnimVoidExpression IsCutscenePlaying(bool& Boolean, FName Cutscene);
}; // Size: 0x28

class UIgnitionAnimScriptPlayLibrary : public UBlueprintFunctionLibrary
{

    FIgnitionAnimFloatExpression TimelineFloat(class UCurveFloat* Curve, const FIgnitionAnimFloatExpression& Play, const FIgnitionAnimFuzzyExpression& ResetCondition, const FIgnitionAnimFloatExpression& ResetTime);
    FIgnitionAnimVoidExpression PlayRandomAnimationEx(class USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, TArray<class UAnimSequenceBase*> Animations, EIgnitionPlayAnimationMode PlayMode);
    FIgnitionAnimVoidExpression PlayRandomAnimation(class USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, TArray<class UAnimSequenceBase*> Animations, bool bLooping);
    FIgnitionAnimVoidExpression PlayAnimationEx(class USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, class UAnimSequenceBase* Animation, EIgnitionPlayAnimationMode PlayMode);
    FIgnitionAnimVoidExpression PlayAnimation(class USkeletalMeshComponent* OwningComponent, const FIgnitionAnimFuzzyExpression& Condition, FName Slot, class UAnimSequenceBase* Animation, bool bLooping);
}; // Size: 0x28

class UIgnitionBaseDirtComponent : public UIgnitionActorComponent
{
    FIgnitionMaterialMatcher BaseMaterial;                                            // 0x00D0 (size: 0x18)
    TArray<FIgnitionMaterialMatcher> BaseMaterials;                                   // 0x00E8 (size: 0x10)
    class AIgnitionDirtManager* DirtManager;                                          // 0x00F8 (size: 0x8)
    bool bLODLevelBasedOptimization;                                                  // 0x0100 (size: 0x1)
    int32 LastLODLevel;                                                               // 0x0104 (size: 0x4)
    class USkinnedMeshComponent* Mesh;                                                // 0x0108 (size: 0x8)

    void Reset();
    void Initialize();
    void ApplyDirt(const FVector& InDirection, const FVector4& InDirtAmount);
}; // Size: 0x118

class UIgnitionBreakMaterialCommand : public UIgnitionCustomizationCommand
{
    FIgnitionBreakMaterialParameters BreakMaterialParameters;                         // 0x00A8 (size: 0x130)
    TArray<class UObject*> MaterialParameterWrappers;                                 // 0x01D8 (size: 0x10)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionBreakMaterialParameters InBreakMaterialParameters);
}; // Size: 0x1F0

class UIgnitionCanvasPainterComponent : public UActorComponent
{
    class UCanvas* Canvas;                                                            // 0x00B0 (size: 0x8)

}; // Size: 0xC8

class UIgnitionCanvasTriangleItemWrapper : public UObject
{
}; // Size: 0x288

class UIgnitionColorCustomizationWrapper : public UIgnitionCustomizationExportable
{
    FIgnitionColorCustomization ColorCustomization;                                   // 0x0028 (size: 0x18)

}; // Size: 0x40

class UIgnitionComposeTextureCommand : public UIgnitionRenderToTextureCommand
{
    FIgnitionComposeTextureParameters CompositionParameters;                          // 0x0120 (size: 0x58)
    class UMaterialInstanceDynamic* CompositingMaterial;                              // 0x0178 (size: 0x8)

    void OnCanvasRenderTargetUpdate(class UCanvas* Canvas, int32 Width, int32 Height);
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenderToTextureParameters InRenderToTextureParameters, FIgnitionComposeTextureParameters InCompositionParameters);
}; // Size: 0x198

class UIgnitionConvertTextToTextureCommand : public UIgnitionTextureManipulatorCommand
{
    class ATextureManipulatorManager* Manager;                                        // 0x0028 (size: 0x8)
    class AActor* Actor;                                                              // 0x0030 (size: 0x8)
    TArray<FTextProjectorData> TextToConvert;                                         // 0x0038 (size: 0x10)

}; // Size: 0x50

class UIgnitionCreateDrawItemCommand : public UIgnitionCustomizationCommand
{
    FIgnitionCreateDrawItemParameters CreateDrawItemParameters;                       // 0x00A8 (size: 0x30)
    class UIgnitionCanvasTriangleItemWrapper* Output;                                 // 0x00D8 (size: 0x8)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCreateDrawItemParameters InCreateDrawItemParameters);
}; // Size: 0xE0

class UIgnitionCreateDynamicMaterialCommand : public UIgnitionCustomizationCommand
{
    FIgnitionCreateDynamicMaterialParameters CreateDynamicMaterialParameters;         // 0x00A8 (size: 0x30)
    TArray<class UMaterialInstanceDynamic*> Materials;                                // 0x00D8 (size: 0x10)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCreateDynamicMaterialParameters InCreateDynamicMaterialParameters);
}; // Size: 0xE8

class UIgnitionCustomizeAnimInstanceCommand : public UIgnitionCustomizationCommand
{
    FIgnitionCustomizeAnimInstanceParameters CustomizeAnimInstanceParameters;         // 0x00A8 (size: 0x1E0)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeAnimInstanceParameters InCustomizeAnimInstanceParameters);
}; // Size: 0x288

class UIgnitionCustomizeMaterialCommand : public UIgnitionCustomizationCommand
{
    FIgnitionCustomizeMaterialParameters CustomizeMaterialParameters;                 // 0x00A8 (size: 0x38)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeMaterialParameters InCustomizeMaterialParameters);
}; // Size: 0xE0

class UIgnitionCustomizeMeshCommand : public UIgnitionCustomizationCommand
{
}; // Size: 0xC8

class UIgnitionCustomizeParticleCommand : public UIgnitionCustomizationCommand
{
    FIgnitionCustomizeParticleParameters CustomizeParticleParameters;                 // 0x00A8 (size: 0x28)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeParticleParameters InCustomizeParticleParameters);
}; // Size: 0xD0

class UIgnitionCustomizePoseableMeshCommand : public UIgnitionCustomizeMeshCommand
{
    FIgnitionCustomizePoseableMeshParameters CustomizePoseableMeshParameters;         // 0x00C8 (size: 0x70)
    TArray<class UIgnitionRelocatedBoneWrapper*> RelocatedBones;                      // 0x0138 (size: 0x10)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizePoseableMeshParameters InCustomizePoseableMeshParameters);
}; // Size: 0x148

class UIgnitionCustomizeSkeletalMeshCommand : public UIgnitionCustomizeMeshCommand
{
    FIgnitionCustomizeSkeletalMeshParameters CustomizeSkeletalMeshParameters;         // 0x00C8 (size: 0x50)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeSkeletalMeshParameters InCustomizeSkeletalMeshParameters);
}; // Size: 0x118

class UIgnitionCustomizeStaticMeshCommand : public UIgnitionCustomizeMeshCommand
{
    FIgnitionCustomizeStaticMeshParameters CustomizeStaticMeshParameters;             // 0x00C8 (size: 0x40)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCustomizeStaticMeshParameters InCustomizeStaticMeshParameters);
}; // Size: 0x108

class UIgnitionCutscene : public UIgnitionGraph
{
    FName Name;                                                                       // 0x00C8 (size: 0x8)
    bool bAntiStutter;                                                                // 0x00D0 (size: 0x1)
    TArray<class UIgnitionCutsceneSequenceBehavior*> SequenceBehaviors;               // 0x00D8 (size: 0x10)
    TArray<class UIgnitionCutsceneSequence*> Sequences;                               // 0x00E8 (size: 0x10)
    TArray<class UIgnitionCutsceneSequence*> ActiveSequences;                         // 0x00F8 (size: 0x10)
    class UIgnitionCutsceneSequence* Dispatcher;                                      // 0x0108 (size: 0x8)

    void OnCutsceneSequenceStarted(class UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs);
    void OnCutsceneSequenceSelected(class UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs);
    void OnCutsceneSequenceLoaded(class UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs);
    void OnCutsceneSequenceFinished(class UIgnitionCutsceneSequence* InSender, const FIgnitionCutsceneSequenceEventArgs& InEventArgs);
    void BlueprintOnSequenceStarted(class UIgnitionCutsceneSequence* InCutsceneSequence);
    void BlueprintOnSequenceSelected(class UIgnitionCutsceneSequence* InCutsceneSequence);
    void BlueprintOnSequenceLoaded(class UIgnitionCutsceneSequence* InCutsceneSequence);
    void BlueprintOnSequenceFinished(class UIgnitionCutsceneSequence* InCutsceneSequence);
    void BlueprintOnCutsceneStopped();
    void BlueprintOnCutsceneStarted();
    void BlueprintOnCutscenePlaying();
    void BlueprintOnCutsceneFinished();
    void BlueprintBuildCutscene();
}; // Size: 0x138

class UIgnitionCutsceneOverrideComponent : public UActorComponent
{
    TMap<class FName, class TSoftObjectPtr<ULevelSequence>> LevelSequences;           // 0x00B0 (size: 0x50)

}; // Size: 0x100

class UIgnitionCutscenePlayer : public UIgnitionWorldObject
{
    TArray<class TSubclassOf<AActor>> UnmanagedActorClass;                            // 0x0068 (size: 0x10)
    class ULevelSequence* LevelSequence;                                              // 0x0078 (size: 0x8)

    void OnLevelSequenceStopped();
    void OnLevelSequenceStarted();
    void OnLevelSequenceFinished();
}; // Size: 0x90

class UIgnitionCutsceneSequence : public UIgnitionGraphNode
{
    FIgnitionCutsceneSequenceBehaviorComposite SequenceBehaviors;                     // 0x00A8 (size: 0x10)
    class UIgnitionCutscenePlayer* CutscenePlayer;                                    // 0x00B8 (size: 0x8)

    void SetReverse(bool bReverse);
    void SetLoop(bool bInLoop);
    void SetLevelSequence(TSoftObjectPtr<ULevelSequence> InLevelSequence);
    void OnLevelSequenceStopped();
    void OnLevelSequenceStarted();
    void OnLevelSequenceFinished();
    void Initialize(TSoftObjectPtr<ULevelSequence> InLevelSequence, bool bInLoop, bool bInReverse, const TArray<FIgnitionSerializedObject>& InSerializedSequenceBehaviors);
    TSoftObjectPtr<ULevelSequence> GetLevelSequence();
}; // Size: 0x128

class UIgnitionCutsceneSequenceActorGroupCustomizationProvider : public UIgnitionCutsceneSequenceActorGroupProvider
{
    FName GroupName;                                                                  // 0x0028 (size: 0x8)
    FName AssetType;                                                                  // 0x0030 (size: 0x8)
    TArray<FIgnitionCutsceneActorCustomizationAsset> CustomizationAssets;             // 0x0038 (size: 0x10)

}; // Size: 0x48

class UIgnitionCutsceneSequenceActorGroupProvider : public UIgnitionWorldObject
{
}; // Size: 0x28

class UIgnitionCutsceneSequenceBehavior : public UObject
{

    void BlueprintOnStarted(class UIgnitionCutsceneSequence* InCutsceneSequence);
    void BlueprintOnSelected(class UIgnitionCutsceneSequence* InCutsceneSequence);
    void BlueprintOnLoaded(class UIgnitionCutsceneSequence* InCutsceneSequence);
    void BlueprintOnFinished(class UIgnitionCutsceneSequence* InCutsceneSequence);
}; // Size: 0x28

class UIgnitionCylinderDirtComponent : public UIgnitionBaseDirtComponent
{
    FVector4 MaxDirtLevel;                                                            // 0x0120 (size: 0x10)
    FDirtSector ThreadSector;                                                         // 0x0130 (size: 0x40)
    FDirtSector SidewallSector;                                                       // 0x0170 (size: 0x40)

}; // Size: 0x1B0

class UIgnitionDirectionalDirtComponent : public UIgnitionBaseDirtComponent
{
    TArray<FIgnitionDirectionalDirt> DirectionalDirts;                                // 0x0118 (size: 0x10)
    TArray<FIgnitionUniformDirt> UniformDirts;                                        // 0x0128 (size: 0x10)
    FName SeedParameterName;                                                          // 0x0138 (size: 0x8)

}; // Size: 0x140

class UIgnitionDirtProbeComponent : public UActorComponent
{
    FName DirtChannel;                                                                // 0x00B8 (size: 0x8)
    float DirtMultiplier;                                                             // 0x00C0 (size: 0x4)
    FVector PositiveDirt;                                                             // 0x00C4 (size: 0xC)
    FVector NegativeDirt;                                                             // 0x00D0 (size: 0xC)

}; // Size: 0xE0

class UIgnitionDirtSetupComponent : public UIgnitionActorComponent
{
}; // Size: 0xE0

class UIgnitionDynamicMaterialsComponent : public UActorComponent
{
    TArray<FIgnitionMaterialMatcher> BaseMaterials;                                   // 0x00B8 (size: 0x10)
    bool bSpawnManager;                                                               // 0x00C8 (size: 0x1)

}; // Size: 0xD8

class UIgnitionDynamicMaterialsManagerListenerComponent : public UActorComponent
{
}; // Size: 0xB8

class UIgnitionExtractBonesCommand : public UIgnitionCustomizationCommand
{
    FIgnitionExtractBonesParameters ExtractBonesParameters;                           // 0x00A8 (size: 0x18)
    TArray<class UObject*> Output;                                                    // 0x00C0 (size: 0x10)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionExtractBonesParameters InExtractBonesParameters);
}; // Size: 0xD0

class UIgnitionLandformBrushComponent : public USceneComponent
{
    FIgnitionLandformBrushConfig Configuration;                                       // 0x01F8 (size: 0x38)

}; // Size: 0x250

class UIgnitionLandformDataAsset : public UDataAsset
{
    float GraphicalPrecision;                                                         // 0x0030 (size: 0x4)
    float PhysicalPrecision;                                                          // 0x0034 (size: 0x4)
    float MaxDisplacement;                                                            // 0x0038 (size: 0x4)
    FIntPoint VirtualTextureResolution;                                               // 0x003C (size: 0x8)
    FIntPoint StreamingResolution;                                                    // 0x0044 (size: 0x8)
    float StreamingDistance;                                                          // 0x004C (size: 0x4)
    float TrajectoryLookAhead;                                                        // 0x0050 (size: 0x4)
    float BoundsMergeThreshold;                                                       // 0x0054 (size: 0x4)
    int32 PhysicsDisplacementSmoothing;                                               // 0x0058 (size: 0x4)
    int32 StreamingGranularity;                                                       // 0x005C (size: 0x4)
    TSubclassOf<class UIgnitionHeightField> HeightFieldClass;                         // 0x0060 (size: 0x8)
    FIntPoint CompositionResolution;                                                  // 0x0068 (size: 0x8)
    float DeformationVelocityMin;                                                     // 0x0070 (size: 0x4)
    float DeformationVelocityMax;                                                     // 0x0074 (size: 0x4)
    float DeformationLeanMax;                                                         // 0x0078 (size: 0x4)
    float DeformationWidth;                                                           // 0x007C (size: 0x4)
    float DeformationShape;                                                           // 0x0080 (size: 0x4)
    float DeformationSmooth;                                                          // 0x0084 (size: 0x4)
    float DeformationStrength;                                                        // 0x0088 (size: 0x4)
    FIntPoint LandformMapResolution;                                                  // 0x008C (size: 0x8)
    float NormalsStrength;                                                            // 0x0094 (size: 0x4)
    int32 PhysicsNormalsSmoothing;                                                    // 0x0098 (size: 0x4)
    class ALandscapeProxy* Landscape;                                                 // 0x00A0 (size: 0x8)
    class AActor* Owner;                                                              // 0x00A8 (size: 0x8)
    FVector2D StreamingSize;                                                          // 0x00B0 (size: 0x8)
    FVector2D LandscapeComponentSize;                                                 // 0x00B8 (size: 0x8)
    FBox2D LandscapeBounds;                                                           // 0x00C0 (size: 0x14)
    class UIgnitionVirtualTexture* VirtualTexture;                                    // 0x00D8 (size: 0x8)
    class UIgnitionHeightField* HeightField;                                          // 0x00E0 (size: 0x8)
    class UIgnitionTexture2DArray* Vista;                                             // 0x00E8 (size: 0x8)
    class UTextureRenderTarget2D* CaptureTarget;                                      // 0x00F0 (size: 0x8)
    class UIgnitionTexture2DArray* ReadComposition;                                   // 0x00F8 (size: 0x8)
    class UIgnitionTexture2DArray* WriteComposition;                                  // 0x0100 (size: 0x8)
    class UTextureRenderTarget2D* BrushMap;                                           // 0x0108 (size: 0x8)

}; // Size: 0x110

class UIgnitionLandformRaceComponent : public UActorComponent
{
}; // Size: 0xD0

class UIgnitionLandscapeEditDataComponent : public UActorComponent
{
    TArray<class UTexture2D*> ComponentsHeightmaps;                                   // 0x00E0 (size: 0x10)
    TArray<class UTexture2D*> ComponentsWeightmaps;                                   // 0x00F0 (size: 0x10)

}; // Size: 0x108

class UIgnitionLandscapePaintTrackItem : public UObject
{
    FIgnitionCanvasMesh MeshItem;                                                     // 0x0028 (size: 0x408)
    FVector TrackSplineSize;                                                          // 0x0430 (size: 0xC)
    FBox2D WorldBBox;                                                                 // 0x043C (size: 0x14)
    FVector2D TrackSplineUV;                                                          // 0x0450 (size: 0x8)
    FVector2D SplineBorderOffset;                                                     // 0x0458 (size: 0x8)
    FIntPoint TrackInfoTextureSize;                                                   // 0x0460 (size: 0x8)
    TArray<class UTexture2D*> TrackInfoTextures;                                      // 0x0468 (size: 0x10)
    TMap<FName, float> ScalarParameters;                                              // 0x0478 (size: 0x50)
    TMap<class FName, class FLinearColor> VectorParameters;                           // 0x04C8 (size: 0x50)
    TMap<class FName, class UTexture*> TextureParameters;                             // 0x0518 (size: 0x50)

    FVector2D GetTrackSplineUV();
    float GetLength();
}; // Size: 0x568

class UIgnitionLandscapeRealtimeTrackGenComponent : public UActorComponent
{
    FIgnitionLandscapeTrackGenSplineBuilder SplineBuilder;                            // 0x00F8 (size: 0x2F8)
    FIgnitionTrackGenHeightmapRenderer HeightmapRenderer;                             // 0x03F0 (size: 0xA0)
    FIgnitionTrackGenLandscapeEditUpdater LandscapeEditUpdater;                       // 0x0490 (size: 0x80)
    FIgnitionTrackGenLandscapeMaterialUpdater LandscapeMaterialUpdater;               // 0x0510 (size: 0x58)
    class UIgnitionTrackBuildData* TrackBuildData;                                    // 0x0568 (size: 0x8)
    class UIgnitionLandscapePaintTrackItem* TrackItem;                                // 0x0570 (size: 0x8)
    TArray<class UTexture2D*> TrackItemTextures;                                      // 0x0578 (size: 0x10)
    class UIgnitionLandscapeTrackPainterComponent* TrackPainterComponent;             // 0x0588 (size: 0x8)
    class UIgnitionLandscapeTrackGenPainter* TrackGenPainter;                         // 0x0590 (size: 0x8)
    class UIgnitionLandscapeTrackGenComponent* TrackGenComponent;                     // 0x0598 (size: 0x8)
    class UIgnitionLandscapeEditDataComponent* EditDataComponent;                     // 0x05A0 (size: 0x8)
    class UIgnitionLandscapeRuntimeEditComponent* RuntimeEditComponent;               // 0x05A8 (size: 0x8)
    class AIgnitionLandscapeTrackManager* TrackManager;                               // 0x05B0 (size: 0x8)
    class ALandscapeDeformationManager* DeformationManager;                           // 0x05B8 (size: 0x8)
    class UCanvasRenderTarget2D* HeightmapRenderTarget;                               // 0x05C0 (size: 0x8)
    class UCanvasRenderTarget2D* ScratchHeightmapRenderTarget;                        // 0x05C8 (size: 0x8)
    class UCanvasRenderTarget2D* TrackSilhouetteRenderTarget;                         // 0x05D0 (size: 0x8)
    class UCanvasRenderTarget2D* TrackOverlapRenderTarget;                            // 0x05D8 (size: 0x8)
    class UCanvasRenderTarget2D* BaseLayersRenderTarget;                              // 0x05E0 (size: 0x8)
    class UCanvasRenderTarget2D* AdditionalLayersPaintingRenderTarget;                // 0x05E8 (size: 0x8)
    class UCanvasRenderTarget2D* AdditionalLayersRenderTarget;                        // 0x05F0 (size: 0x8)
    class UCanvasRenderTarget2D* FlowmapRenderTarget;                                 // 0x05F8 (size: 0x8)
    class UCanvasRenderTarget2D* HardnessRenderTarget;                                // 0x0600 (size: 0x8)
    class UCanvasRenderTarget2D* DeformationRenderTarget;                             // 0x0608 (size: 0x8)
    class UTexture2D* DeformationTexture;                                             // 0x0610 (size: 0x8)
    class UCanvasRenderTarget2D* HeightHardnessSkidRenderTarget;                      // 0x0618 (size: 0x8)
    class UMaterialInterface* LayersForReadbackPassMaterial;                          // 0x0620 (size: 0x8)
    class UMaterialInstanceDynamic* LayersForReadbackPassMaterialInstanceDynamic;     // 0x0628 (size: 0x8)
    class UMaterialInterface* PackAdditionalLayersPassMaterial;                       // 0x0630 (size: 0x8)
    class UMaterialInstanceDynamic* PackAdditionalLayersPassMaterialInstanceDynamic;  // 0x0638 (size: 0x8)
    class UMaterialInterface* HardnessPassMaterial;                                   // 0x0640 (size: 0x8)
    class UMaterialInstanceDynamic* HardnessPassMaterialInstanceDynamic;              // 0x0648 (size: 0x8)
    class UCanvasRenderTarget2D* CustomRenderTarget;                                  // 0x0650 (size: 0x8)
    class UMaterialInterface* CustomPassMaterial;                                     // 0x0658 (size: 0x8)
    class UMaterialInstanceDynamic* CustomPassMaterialInstanceDynamic;                // 0x0660 (size: 0x8)
    FName CustomModuleTag;                                                            // 0x0668 (size: 0x8)
    bool bAllowLandscapeUpdate;                                                       // 0x0804 (size: 0x1)
    bool bUpdateEdit;                                                                 // 0x0805 (size: 0x1)
    bool bUpdateEditDirty;                                                            // 0x0806 (size: 0x1)
    bool bContinuosPhysicsUpdate;                                                     // 0x0807 (size: 0x1)
    bool bGenerateLandscapeTexturesMips;                                              // 0x0808 (size: 0x1)
    bool bUpdateLandscape;                                                            // 0x0809 (size: 0x1)

}; // Size: 0x810

class UIgnitionLandscapeRuntimeEditComponent : public UActorComponent
{
    bool IsStreamingEnabled;                                                          // 0x00B0 (size: 0x1)

}; // Size: 0x238

class UIgnitionLandscapeRuntimeEditComponentGPU : public UActorComponent
{
    TArray<class UTexture2D*> Heightmaps;                                             // 0x00B0 (size: 0x10)
    TArray<class UTexture2D*> WeightMaps;                                             // 0x00C0 (size: 0x10)

}; // Size: 0x100

class UIgnitionLandscapeTrackGenComponent : public UActorComponent
{
    bool bHideModulesAfterGeneration;                                                 // 0x00B0 (size: 0x1)
    class UTrackEditorTerrainData* TerrainData;                                       // 0x00B8 (size: 0x8)
    FGenerateTrackWorkingData GenerateTrackWorkingData;                               // 0x00C0 (size: 0x50)
    bool bTrackMapIncludeStartingGrid;                                                // 0x0110 (size: 0x1)
    FIgnitionLandscapeTrackGenSplineBuilderConfig SplineGenSettings;                  // 0x0128 (size: 0x64)
    float SamplingStep;                                                               // 0x0488 (size: 0x4)
    float TrackMapFadeDistance;                                                       // 0x048C (size: 0x4)
    float TrackMapSideOffset;                                                         // 0x0490 (size: 0x4)
    float TrackWidthExtension;                                                        // 0x0494 (size: 0x4)
    float TrackBorderSize;                                                            // 0x0498 (size: 0x4)
    float TrackBorderFillPercentage;                                                  // 0x049C (size: 0x4)
    float HardnessOnTrackDefault;                                                     // 0x04A0 (size: 0x4)
    float HardnessOutTrackDefault;                                                    // 0x04A4 (size: 0x4)
    float HardnessOnCurve;                                                            // 0x04A8 (size: 0x4)
    float HardnessOnSand;                                                             // 0x04AC (size: 0x4)
    float HardnessNoiseIntensity;                                                     // 0x04B0 (size: 0x4)
    float SpecialModulePaintFadeDistance;                                             // 0x04B4 (size: 0x4)
    float SandPaintFadeDistance;                                                      // 0x04B8 (size: 0x4)
    float EndFadeDistance;                                                            // 0x04BC (size: 0x4)
    float TrackMapStep;                                                               // 0x04C0 (size: 0x4)
    float TrackItemBorder;                                                            // 0x04C4 (size: 0x4)
    bool bTrackMapRequiresTrackInfo;                                                  // 0x04C8 (size: 0x1)
    bool bCompressTrackMap;                                                           // 0x04C9 (size: 0x1)
    FIgnitionTrackGenNoiseParams PhysicsNoise;                                        // 0x04CC (size: 0x10)
    FIgnitionTrackGenNoiseParams HardnessNoise;                                       // 0x04DC (size: 0x10)
    FIgnitionTrackGenNoiseParams BorderEdgeNoise;                                     // 0x04EC (size: 0x10)
    FIgnitionTrackGenNoiseParams EndFadeNoise;                                        // 0x04FC (size: 0x10)
    class UIgnitionTrackBuildData* TrackBuildData;                                    // 0x0510 (size: 0x8)
    TArray<class UObject*> AssetsLoaded;                                              // 0x0528 (size: 0x10)
    float FlowMapResolutionScale;                                                     // 0x0538 (size: 0x4)
    class UIgnitionLandscapePaintTrackItem* TrackItem;                                // 0x0540 (size: 0x8)
    class UCanvasRenderTarget2D* TrackMap_Target;                                     // 0x0548 (size: 0x8)
    class UMaterialInterface* TrackMap_Material;                                      // 0x0550 (size: 0x8)
    class UMaterialInstanceDynamic* TrackMap_MaterialDynamic;                         // 0x0558 (size: 0x8)
    class UCanvasRenderTarget2D* FlowMapPass_Target;                                  // 0x0560 (size: 0x8)
    class UCanvasRenderTarget2D* BaseLayersPass_Target;                               // 0x0568 (size: 0x8)
    class UCanvasRenderTarget2D* AdditionalLayersPass_Target;                         // 0x0570 (size: 0x8)
    class UTexture2D* BaseHeightmap;                                                  // 0x0578 (size: 0x8)
    class UTexture2D* BaseWeightmap;                                                  // 0x0580 (size: 0x8)
    class UIgnitionBulkData* PhysicsData;                                             // 0x0588 (size: 0x8)
    TSubclassOf<class UIgnitionLandscapeTrackGenPainter> PainterClass;                // 0x0590 (size: 0x8)
    TSubclassOf<class AActor> FinishLineActorClass;                                   // 0x0598 (size: 0x8)
    TSubclassOf<class AActor> CheckPointActorClass;                                   // 0x05A0 (size: 0x8)
    TArray<FName> SplineChildActorsTags;                                              // 0x05A8 (size: 0x10)
    TArray<FName> WeightmapsLayerAllocations;                                         // 0x05B8 (size: 0x10)

    void GenerateTrackGenSpline();
}; // Size: 0x628

class UIgnitionLandscapeTrackGenPainter : public UObject
{
    class UCanvasRenderTarget2D* FlowMapPass_Target;                                  // 0x0028 (size: 0x8)
    class UCanvasRenderTarget2D* BaseLayersPass_Target;                               // 0x0030 (size: 0x8)
    class UCanvasRenderTarget2D* AdditionalLayersPass_Target;                         // 0x0038 (size: 0x8)
    class UCanvasRenderTarget2D* TrackSilhouettePass_Target;                          // 0x0040 (size: 0x8)
    class UCanvasRenderTarget2D* TrackOverlapPass_Target;                             // 0x0048 (size: 0x8)
    class UCanvasRenderTarget2D* HardnessPass_Target;                                 // 0x0050 (size: 0x8)
    class UCanvasRenderTarget2D* DeformationPass_Target;                              // 0x0058 (size: 0x8)
    class UTexture2D* Deformation_Texture;                                            // 0x0060 (size: 0x8)

    void UninitializeBP();
    void ResolveTarget(class UTextureRenderTarget2D* InRenderTarget);
    void RenderPaintingBP();
    bool MustRenderTrackSilhouette();
    bool MustRenderTrackOverlap();
    void InitializeBP();
    FLinearColor GetTrackSplineUVValue();
    class UCanvasRenderTarget2D* GetTrackSilhouettePassTarget();
    class UCanvasRenderTarget2D* GetTrackOverlapPassTarget();
    FIntPoint GetLandscapeSize();
    class UTexture* GetHeightmapTexture();
    class UCanvasRenderTarget2D* GetHardnessPassTarget();
    FIntPoint GetFlowMapSize();
    class UCanvasRenderTarget2D* GetFlowMapPassTarget();
    class UTexture2D* GetDeformationTexture();
    class UCanvasRenderTarget2D* GetDeformationPassTarget();
    class UTexture* GetBaseWeightmapTexture();
    class UCanvasRenderTarget2D* GetBaseLayersPassTarget();
    class UCanvasRenderTarget2D* GetAdditionalLayersPassTarget();
    void DrawTrackPassRef(class UCanvasRenderTarget2D*& InRenderTarget, const FName& InTargetName, FIntPoint InTargetSize, class UMaterialInstanceDynamic*& InDynamicMaterial, class UMaterialInterface* InSourceMaterial);
    void DrawTrackPass(class UCanvasRenderTarget2D* InRenderTarget, class UMaterialInstanceDynamic*& InDynamicMaterial, class UMaterialInterface* InSourceMaterial);
    void DrawTrack(class UCanvasRenderTarget2D* InRenderTarget, class UMaterialInstanceDynamic* InDynamicMaterial);
    void DrawTilePassRef(class UCanvasRenderTarget2D*& InRenderTarget, const FName& InTargetName, FIntPoint InTargetSize, class UMaterialInstanceDynamic*& InDynamicMaterial, class UMaterialInterface* InSourceMaterial);
    void DrawTilePass(class UCanvasRenderTarget2D* InRenderTarget, class UMaterialInstanceDynamic*& InDynamicMaterial, class UMaterialInterface* InSourceMaterial);
    void DrawTile(class UCanvasRenderTarget2D* InRenderTarget, class UMaterialInstanceDynamic* InDynamicMaterial);
    void CopyTextureToRenderTarget(class UCanvasRenderTarget2D* InRenderTarget, class UTexture* InTexture);
    void ClearRenderTarget(class UCanvasRenderTarget2D* InRenderTarget, const FLinearColor& InClearColor);
    class UCanvasRenderTarget2D* AcquireTrackSilhouettePassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
    class UCanvasRenderTarget2D* AcquireTrackOverlapPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
    void AcquireRenderTarget(class UCanvasRenderTarget2D*& InRenderTarget, const FName& InTargetName, FIntPoint InTargetSize, TEnumAsByte<ETextureRenderTargetFormat> Format, bool bOptimizeForCPUAccess);
    class UCanvasRenderTarget2D* AcquireFlowMapPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
    void AcquireDynamicMaterial(class UMaterialInstanceDynamic*& InDynamicMaterial, class UMaterialInterface* InSourceMaterial);
    class UCanvasRenderTarget2D* AcquireBaseLayersPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
    class UCanvasRenderTarget2D* AcquireAdditionalLayersPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize);
}; // Size: 0x98

class UIgnitionLandscapeTrackGenPainterComponent : public UIgnitionLandscapeTrackPainterComponent
{
    FName StartingGrid_Tag;                                                           // 0x02E0 (size: 0x8)
    FName Crossing_Tag;                                                               // 0x02E8 (size: 0x8)
    FName Sand_Tag;                                                                   // 0x02F0 (size: 0x8)

}; // Size: 0x2F8

class UIgnitionLandscapeTrackPainterComponent : public UIgnitionCanvasPainterComponent
{
    FIgnitionSampledSplineBuildSettings BaseSplineBuildSettings;                      // 0x00C8 (size: 0x10)
    FIgnitionSampledTrackSplineBuildSettings TrackSplineBuildSettings;                // 0x00D8 (size: 0x44)
    FIgnitionPainterSettings Settings;                                                // 0x011C (size: 0xC)
    class UTexture* HeightmapTexture;                                                 // 0x0128 (size: 0x8)
    class UTexture* HeightmapMipsTexture;                                             // 0x0130 (size: 0x8)
    TMap<FName, float> ScalarParameters;                                              // 0x0148 (size: 0x50)
    TMap<class FName, class FLinearColor> VectorParameters;                           // 0x0198 (size: 0x50)
    TMap<class FName, class UTexture*> TextureParameters;                             // 0x01E8 (size: 0x50)
    FLandscapePainterTextureParameterData AsyncTextureParameterData;                  // 0x02A0 (size: 0x28)

}; // Size: 0x2D8

class UIgnitionLightSwitcherComponent : public UActorComponent
{
    float IntensityMultiplier;                                                        // 0x00B0 (size: 0x4)
    TMap<class FName, class FIgnitionActorLightsContainer> LightsTags;                // 0x00B8 (size: 0x50)

    void TurnOnLights();
    void TurnOffLights();
    void SetIntensityMultiplier(float InIntensityMultiplier);
}; // Size: 0x118

class UIgnitionMaterialInstanceDynamicPool : public UObject
{
    TArray<class UMaterialInstanceDynamic*> FreePool;                                 // 0x0028 (size: 0x10)
    TArray<class UMaterialInstanceDynamic*> Pool;                                     // 0x0038 (size: 0x10)

}; // Size: 0x70

class UIgnitionMeshUtils : public UBlueprintFunctionLibrary
{

    FBoxSphereBounds ComputeSkeletalMeshBounds(class USkeletalMesh* SkeletalMesh);
}; // Size: 0x28

class UIgnitionMeshVertexPainterKismetLibrary : public UMeshVertexPainterKismetLibrary
{

    void SetVertexColorOverrides_LinearColors(class UStaticMeshComponent* StaticMeshComponent, const int32 LodIndex, const TArray<FLinearColor>& VertexColors, bool bConvertToSRGB);
    void SetVertexColorOverrides(class UStaticMeshComponent* StaticMeshComponent, const int32 LodIndex, const TArray<FColor>& VertexColors);
    void SetVertexColorOverrideAtVertex(class UStaticMeshComponent* StaticMeshComponent, const int32 VertexID, const int32 LodIndex, const FColor& NewColor);
}; // Size: 0x28

class UIgnitionNamedTransform : public UIgnitionCustomizationExportable
{
}; // Size: 0x60

class UIgnitionPilotAnimInstance : public UIgnitionAnimInstance
{
    bool bReplayOrRewind;                                                             // 0x0310 (size: 0x1)
    float ReplayRewindPlaySpeed;                                                      // 0x0314 (size: 0x4)
    FName ViewContext;                                                                // 0x0318 (size: 0x8)
    float IsFirstPerson;                                                              // 0x0320 (size: 0x4)
    FName FirstPersonSubsetName;                                                      // 0x0324 (size: 0x8)
    bool bIsDriving;                                                                  // 0x032C (size: 0x1)
    float IsLookingBack;                                                              // 0x0330 (size: 0x4)
    FVector ApexPosition;                                                             // 0x0334 (size: 0xC)
    float IsApexActive;                                                               // 0x0340 (size: 0x4)
    float ApexVerticalOffset;                                                         // 0x0344 (size: 0x4)
    float RaceTime;                                                                   // 0x0348 (size: 0x4)
    float VehicleSpeed;                                                               // 0x034C (size: 0x4)
    float VehicleAcceleration;                                                        // 0x0350 (size: 0x4)
    float VehicleDrift;                                                               // 0x0354 (size: 0x4)
    float VehicleSteer;                                                               // 0x0358 (size: 0x4)
    float VehicleOriginalSteer;                                                       // 0x035C (size: 0x4)
    float VehicleClutch;                                                              // 0x0360 (size: 0x4)
    float VehicleThrottle;                                                            // 0x0364 (size: 0x4)
    float VehicleOriginalThrottle;                                                    // 0x0368 (size: 0x4)
    float VehicleBrake;                                                               // 0x036C (size: 0x4)
    float VehicleHandbrake;                                                           // 0x0370 (size: 0x4)
    float VehicleChangeGear;                                                          // 0x0374 (size: 0x4)
    float VehicleChangeGearUp;                                                        // 0x0378 (size: 0x4)
    float VehicleChangeGearDown;                                                      // 0x037C (size: 0x4)
    int32 VehicleGear;                                                                // 0x0380 (size: 0x4)
    float VehicleReverse;                                                             // 0x0384 (size: 0x4)
    TEnumAsByte<ECollisionChannel> TerrainTraceChannel;                               // 0x0388 (size: 0x1)
    float VehicleIsInAir;                                                             // 0x03A0 (size: 0x4)
    FVector VehicleBumpDirection;                                                     // 0x03A4 (size: 0xC)
    FVector CameraForward;                                                            // 0x03B0 (size: 0xC)
    FVector LookDirection;                                                            // 0x03BC (size: 0xC)
    float VehicleSplineSide;                                                          // 0x03C8 (size: 0x4)
    bool bVehicleIsReplica;                                                           // 0x03CC (size: 0x1)
    float VehicleForwardVelocityOffset;                                               // 0x03D0 (size: 0x4)
    class AIgnitionGameTimeService* GameTimeService;                                  // 0x0430 (size: 0x8)

}; // Size: 0x440

class UIgnitionProjectCommand : public UIgnitionRenderToTextureCommand
{
    FIgnitionProjectParameters ProjectParameters;                                     // 0x0120 (size: 0x20)

    void Project(class UCanvas* Canvas, int32 Width, int32 Height);
    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenderToTextureParameters InRenderToTextureParameters, FIgnitionProjectParameters InProjectParameters);
    void EnlargeBorders(class UCanvas* Canvas, int32 Width, int32 Height);
    void DrawMappedArea(class UCanvas* Canvas, int32 Width, int32 Height);
}; // Size: 0x188

class UIgnitionProjectorComponent : public USceneComponent
{
    TArray<FVehicleCustomizationProjectorData> Projectors;                            // 0x01F8 (size: 0x10)
    TArray<class UCanvasRenderTarget2D*> RenderTargetPool;                            // 0x0208 (size: 0x10)

}; // Size: 0x220

class UIgnitionProjectorSetCommand : public UIgnitionCustomizationCommand
{
    FIgnitionProjectorSetParameters ProjectorSetParameters;                           // 0x00A8 (size: 0xB0)
    class UIgnitionProjectorsWrapper* Output;                                         // 0x0158 (size: 0x8)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionProjectorSetParameters InProjectorSetParameters);
}; // Size: 0x160

class UIgnitionProjectorTextDataAsset : public UIgnitionDataAsset
{
    FVector2D Scale;                                                                  // 0x0040 (size: 0x8)
    float Rotation;                                                                   // 0x0048 (size: 0x4)
    FVector2D Offset;                                                                 // 0x004C (size: 0x8)
    float Kerning;                                                                    // 0x0054 (size: 0x4)
    FLinearColor ShadowColor;                                                         // 0x0058 (size: 0x10)
    FVector2D ShadowOffset;                                                           // 0x0068 (size: 0x8)
    bool bOutlined;                                                                   // 0x0070 (size: 0x1)
    FLinearColor OutlineColor;                                                        // 0x0074 (size: 0x10)

}; // Size: 0x88

class UIgnitionProjectorsDataAsset : public UIgnitionDataAsset
{
    TArray<FIgnitionProjectorParameters> Projectors;                                  // 0x0040 (size: 0x10)

}; // Size: 0x50

class UIgnitionProjectorsDataAssetTranslator : public UIgnitionDataAssetTranslator
{
    TArray<FName> BaseColorDataAssetsTags;                                            // 0x0028 (size: 0x10)
    TArray<FName> NormalDataAssetsTags;                                               // 0x0038 (size: 0x10)
    TArray<FName> PbrDataAssetsTags;                                                  // 0x0048 (size: 0x10)
    TArray<FName> EmptyDataAssetTags;                                                 // 0x0058 (size: 0x10)
    bool bForceGenerateBaseColorDataAssets;                                           // 0x0068 (size: 0x1)
    bool bForceGenerateNormalDataAssetsTags;                                          // 0x0069 (size: 0x1)
    bool bForceGeneratePbrDataAssetsTags;                                             // 0x006A (size: 0x1)

}; // Size: 0x70

class UIgnitionProjectorsWrapper : public UObject
{
    TArray<FIgnitionProjectorParameters> Projectors;                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIgnitionRandomSequenceBehavior : public UIgnitionCutsceneSequenceBehavior
{
    TArray<TSoftObjectPtr<ULevelSequence>> Sequences;                                 // 0x0028 (size: 0x10)
    int32 ForcedIndex;                                                                // 0x0038 (size: 0x4)

}; // Size: 0x40

class UIgnitionReflectionsRefresher : public UObject
{
    TArray<class UReflectionCaptureComponent*> ReflectionCapturesArray;               // 0x0030 (size: 0x10)
    int32 MaxInstancesToUpdate;                                                       // 0x0044 (size: 0x4)

}; // Size: 0x48

class UIgnitionRelocatedBoneWrapper : public UIgnitionCustomizationExportable
{
    class USceneComponent* Component;                                                 // 0x0028 (size: 0x8)
    FName BoneName;                                                                   // 0x0030 (size: 0x8)
    FTransform BoneTransform;                                                         // 0x0040 (size: 0x30)

}; // Size: 0x70

class UIgnitionRenameCommand : public UIgnitionCustomizationCommand
{
    FIgnitionRenameParameters RenameParameters;                                       // 0x00A8 (size: 0x58)
    TArray<class UObject*> RenamedResources;                                          // 0x0100 (size: 0x10)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenameParameters InRenameParameters);
}; // Size: 0x110

class UIgnitionRenderTargetConfig : public UObject
{
    TMap<class FName, class FIgnitionRenderTargetGroupConfig> RenderTargetGroupConfigs; // 0x0028 (size: 0x50)

}; // Size: 0x78

class UIgnitionRenderTargetPool : public UObject
{
    TArray<class UPooledTextureRenderTarget*> PooledRenderTargets;                    // 0x0030 (size: 0x10)
    TArray<FIgnitionPooledRenderTargetDesc> RenderTargetDescriptor;                   // 0x0040 (size: 0x10)
    int32 FrameToWait;                                                                // 0x0054 (size: 0x4)

    class UIgnitionRenderTargetPool* GetInstance();
    void ForceFlush(const FName InTag);
}; // Size: 0x68

class UIgnitionRenderTextCommand : public UIgnitionRenderToTextureCommand
{
    FIgnitionRenderTextParameters RenderTextParameters;                               // 0x0120 (size: 0x78)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenderToTextureParameters InRenderToTextureParameter, FIgnitionRenderTextParameters InRenderTextParameters);
}; // Size: 0x198

class UIgnitionRenderToTextureCommand : public UIgnitionCustomizationCommand
{
    class UCanvasRenderTarget2D* RenderTarget;                                        // 0x00D8 (size: 0x8)
    class UTexture2DDynamic* CompressedRenderTarget;                                  // 0x00E0 (size: 0x8)
    class UIgnitionTextureCustomizationWrapper* Output;                               // 0x00E8 (size: 0x8)
    FIgnitionRenderToTextureParameters RenderToTextureParameters;                     // 0x00F0 (size: 0x30)

}; // Size: 0x120

class UIgnitionRenderWidgetCommand : public UIgnitionRenderToTextureCommand
{
    FIgnitionRenderWidgetParameters RenderWidgetParameters;                           // 0x0130 (size: 0x8)
    class UUserWidget* Widget;                                                        // 0x0138 (size: 0x8)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenderToTextureParameters InRenderToTextureParameters, FIgnitionRenderWidgetParameters InRenderWidgetParameters);
}; // Size: 0x140

class UIgnitionScalarCustomizationWrapper : public UIgnitionCustomizationExportable
{
    FIgnitionScalarCustomization ScalarCustomization;                                 // 0x0028 (size: 0xC)

}; // Size: 0x38

class UIgnitionSceneCaptureComponent : public USceneCaptureComponent2D
{
    FIgnitionSceneCaptureComponentOnCaptureEvent OnCaptureEvent;                      // 0x08B8 (size: 0x10)
    void IgnitionSceneCaptureEventDelegate(class UIgnitionSceneCaptureComponent* Sender);
    FIgnitionSceneCaptureComponentOnFinishedEvent OnFinishedEvent;                    // 0x08C8 (size: 0x10)
    void IgnitionSceneCaptureEventDelegate(class UIgnitionSceneCaptureComponent* Sender);
    bool bZeroDisplayColorGamutAndOutputDevice;                                       // 0x08D8 (size: 0x1)
    bool bAutoHandleCaptureSource;                                                    // 0x08D9 (size: 0x1)
    bool bSkipTonemapper;                                                             // 0x08DA (size: 0x1)
    FIgnitionStillMotionBlur StillMotionBlur;                                         // 0x08E0 (size: 0xB0)
    float ShutterSpeed;                                                               // 0x0990 (size: 0x4)
    float SampleRate;                                                                 // 0x0994 (size: 0x4)
    float DisplayGamma;                                                               // 0x0998 (size: 0x4)
    bool bRenderTargetGammaCorrection;                                                // 0x099C (size: 0x1)
    bool bHalfPrecision;                                                              // 0x099D (size: 0x1)
    bool bFlushBeforeCapture;                                                         // 0x099E (size: 0x1)
    int32 TotalFrames;                                                                // 0x09A0 (size: 0x4)
    TArray<class UTexture2DDynamic*> DebugDumpFrames;                                 // 0x09A8 (size: 0x10)
    class UCanvasRenderTarget2D* DebugStatsCanvas;                                    // 0x09B8 (size: 0x8)

    void OnStatsCanvasUpdate(class UCanvas* Canvas, int32 Width, int32 Height);
    class UTextureRenderTarget2D* GetResult();
    void Capture();
}; // Size: 0xA10

class UIgnitionSectorDirtComponent : public UIgnitionBaseDirtComponent
{
    TArray<FDirectionalDirtSector> DirtSectors;                                       // 0x0118 (size: 0x10)

}; // Size: 0x128

class UIgnitionShadowTriggerComponent : public UActorComponent
{
    TArray<class UPrimitiveComponent*> AffectedPrimitives;                            // 0x00B0 (size: 0x10)
    uint8 bActivateOnBeginPlay;                                                       // 0x00C0 (size: 0x1)
    FName ShadowTriggerTag;                                                           // 0x00C4 (size: 0x8)
    FName ShadowTriggerLightTag;                                                      // 0x00CC (size: 0x8)

}; // Size: 0xD8

class UIgnitionTaggedCutsceneSequenceActorGroupProvider : public UIgnitionCutsceneSequenceActorGroupProvider
{
    FName GroupName;                                                                  // 0x0028 (size: 0x8)
    TArray<FName> ActorsTags;                                                         // 0x0030 (size: 0x10)

}; // Size: 0x40

class UIgnitionTextRender : public UObject
{

    void OnCanvasUpdate(class UCanvas* Canvas, int32 Width, int32 Height);
}; // Size: 0x30

class UIgnitionTexture2DPool : public UObject
{
    TArray<class UCanvasRenderTarget2D*> FreeRenderTargetPool;                        // 0x0028 (size: 0x10)
    TArray<class UTexture2DDynamic*> FreeDynamicTexturePool;                          // 0x0038 (size: 0x10)

}; // Size: 0x58

class UIgnitionTextureBoostComponent : public UIgnitionActorComponent
{
    float BoostFactor;                                                                // 0x00B8 (size: 0x4)

}; // Size: 0xC0

class UIgnitionTextureCustomizationWrapper : public UIgnitionCustomizationExportable
{
    FIgnitionTextureCustomization TextureCustomization;                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIgnitionTextureManipulatorCommand : public UObject
{
}; // Size: 0x28

class UIgnitionTrackBuildData : public UObject
{
    TArray<class AIgnitionBaseTrackModule*> Modules;                                  // 0x0028 (size: 0x10)
    class AIgnitionTrackSplineInterface* TrackGenSpline;                              // 0x0038 (size: 0x8)
    class AIgnitionTrackSplineInterface* TrackRenderSpline;                           // 0x0040 (size: 0x8)
    FIgnitionLandscapeSrcData HeightmapSrc;                                           // 0x0048 (size: 0xA0)
    FTrackSplineModuleInfo SplineModuleInfo;                                          // 0x00E8 (size: 0x30)
    FTrackSplineModuleInfo RenderSplineModuleInfo;                                    // 0x0118 (size: 0x30)
    TArray<uint8> ModuleInfoData;                                                     // 0x0148 (size: 0x10)
    class UTexture* TrackMapTexture;                                                  // 0x0168 (size: 0x8)
    FBox2D TrackMapBBox;                                                              // 0x0170 (size: 0x14)
    bool bIsClosed;                                                                   // 0x0184 (size: 0x1)

}; // Size: 0x188

class UIgnitionTrackEditorSaveMapUtility : public UIgnitionDataAsset
{
    FTransform Origin;                                                                // 0x0040 (size: 0x30)
    TArray<TSoftClassPtr<AIgnitionBaseTrackModule>> Modules;                          // 0x0070 (size: 0x10)

}; // Size: 0x80

class UIgnitionTrackGenRealtimeFoliageHandlerComponent : public UActorComponent
{
    class UIgnitionLandscapeRealtimeTrackGenComponent* TrackGenComponent;             // 0x00B0 (size: 0x8)

}; // Size: 0x1E8

class UIgnitionTrackGenSplinePoserComponent : public UActorComponent
{
    FTrackSplinePoserConfig Config;                                                   // 0x00B0 (size: 0x54)
    TArray<FPosedMeshes> MeshList;                                                    // 0x0108 (size: 0x10)
    TArray<FIgnitionTrackGenProceduralPropSpline> ProceduralSplineProps;              // 0x0118 (size: 0x10)
    TArray<FIgnitionTrackGenCurvePropSpline> CurveSplineProps;                        // 0x0128 (size: 0x10)
    class UIgnitionTrackBuildData* TrackBuildData;                                    // 0x0138 (size: 0x8)
    TArray<class AActor*> SpawnedActors;                                              // 0x0140 (size: 0x10)

    void SetMeshList(const TArray<FPosedMeshes>& InMeshList);
}; // Size: 0x168

class UIgnitionUniformDirtComponent : public UIgnitionBaseDirtComponent
{
    FDirtSector UniformSector;                                                        // 0x0120 (size: 0x40)

}; // Size: 0x160

class UIgnitionVehicleAnimInstance : public UIgnitionAnimInstance
{
    float Speed;                                                                      // 0x0310 (size: 0x4)
    float Acceleration;                                                               // 0x0314 (size: 0x4)
    float Steer;                                                                      // 0x0318 (size: 0x4)
    float OriginalSteer;                                                              // 0x031C (size: 0x4)
    float SteerAngle;                                                                 // 0x0320 (size: 0x4)
    FRotator SteerRotator;                                                            // 0x0324 (size: 0xC)
    float Clutch;                                                                     // 0x0330 (size: 0x4)
    float ClutchMultiplier;                                                           // 0x0334 (size: 0x4)
    FRotator ClutchRotator;                                                           // 0x0338 (size: 0xC)
    float Throttle;                                                                   // 0x0344 (size: 0x4)
    float EngineRPM;                                                                  // 0x0348 (size: 0x4)
    float IsPhysical;                                                                 // 0x034C (size: 0x4)
    float bIsCosmetic;                                                                // 0x0350 (size: 0x4)
    float DeltaGear;                                                                  // 0x0354 (size: 0x4)

    class AActor* GetVehicle();
}; // Size: 0x370

class UIgnitionWeatherDynamicMaterialsManagerComponent : public UIgnitionDynamicMaterialsManagerListenerComponent
{
    TArray<FIgnitionCurveMaterialCustomization> MaterialCustomizations;               // 0x00B8 (size: 0x10)

}; // Size: 0xD0

class UInstancedSkeletalMeshAnimatorComponent : public USkeletalMeshComponent
{
    class UStaticMesh* StaticMesh;                                                    // 0x0EE0 (size: 0x8)
    TArray<class UAnimationAsset*> Animations;                                        // 0x0EE8 (size: 0x10)
    float DelayAfterAnimationEnd;                                                     // 0x0EF8 (size: 0x4)
    float RandomDelayAfterAnimationEnd;                                               // 0x0EFC (size: 0x4)
    float MaxVehicleSpeedKMH;                                                         // 0x0F00 (size: 0x4)
    float TickInterval;                                                               // 0x0F04 (size: 0x4)
    bool TickInEvenFrames;                                                            // 0x0F08 (size: 0x1)
    bool TickInOddFrames;                                                             // 0x0F09 (size: 0x1)

}; // Size: 0xF60

class UInstancedSkeletalSetup : public UIgnitionDataAsset
{
    TArray<FInstancedSkeletalAnimationState> AnimationStates;                         // 0x0040 (size: 0x10)
    TArray<FInstancedSkeletalMeshState> SkeletalMeshes;                               // 0x0050 (size: 0x10)
    float DelayAfterAnimationEnd;                                                     // 0x0060 (size: 0x4)
    float RandomDelayAfterAnimationEnd;                                               // 0x0064 (size: 0x4)
    float MaxVehicleSpeedKMH;                                                         // 0x0068 (size: 0x4)
    TArray<TSoftObjectPtr<UStaticMesh>> ReferencedAnimationStates;                    // 0x0070 (size: 0x10)

}; // Size: 0x80

class ULandscapeDeformationComponent : public UActorComponent
{

    void Initialize(class ALandscapeDeformationManager* i_DeformationManager);
}; // Size: 0x110

class ULandscapeReplayTrack : public UReplayTrack
{
    bool UseAyncReader;                                                               // 0x00F0 (size: 0x1)
    int32 MaxFileSize;                                                                // 0x00F4 (size: 0x4)

}; // Size: 0x318

class ULandscapeRuntimeService : public UBlueprintFunctionLibrary
{

    class UTexture* BuildWeightmap(class UObject* WorldContextObject, FString TextureName, class ALandscapeProxy* Landscape, FString LayerName, FBox2D Region);
    class UTexture* BuildHeightmapWithMips(class UObject* WorldContextObject, FString TextureName, class ALandscapeProxy* Landscape, FBox2D Region);
    class UTexture* BuildHeightmap(class UObject* WorldContextObject, FString TextureName, class ALandscapeProxy* Landscape, FBox2D Region);
}; // Size: 0x28

class ULandscapeUtilityFunctionLibrary : public UBlueprintFunctionLibrary
{

    TArray<class ULandscapeLayerInfoObject*> GetRuntimeLayers(class ALandscapeProxy* Landscape);
    FIgnitionLandscapeInfoUtils GetLandscapeInfoUtility(class UObject* WorldContextObject, FString LandscapePrefix);
    float EditorOnly_RaycastAtLocation(class UObject* WorldContextObject, FVector2D WorldPosition);
    TArray<FName> EditorOnly_GetMaterialLayers(class UMaterialInterface* Material);
    TArray<class ULandscapeLayerInfoObject*> EditorOnly_GetEditorLayers(class ALandscapeProxy* Landscape);
    void EditorOnly_CopyTextureToLayer(class UObject* WorldContextObject, class UTexture* Texture, EIgnitionTextureChannel Channel, FString LandscapePrefix, FString LayerName);
    void EditorOnly_CopyTextureToHeightmap(class UObject* WorldContextObject, class UTexture* Texture, FString LandscapePrefix);
    class UTexture2D* EditorOnly_CopyLayerToTexture(class UObject* WorldContextObject, FString LandscapePrefix, FString LayerName, EIgnitionTextureChannel Channel, class UTexture2D* ExistingTexture);
    class UTexture2D* EditorOnly_CopyHeightmapToTexture(class UObject* WorldContextObject, FString LandscapePrefix, class UTexture2D* ExistingTexture);
}; // Size: 0x28

class ULayerNodeFunctionLibrary : public UBlueprintFunctionLibrary
{

    TArray<FLayerNode> UnGroup(const FLayerNode& InLayerNode);
    int32 Num(const FLayerNode& InNode);
    bool IsLinked(const FLayerNode& InNode);
    bool IsGroup(const FLayerNode& InNode);
}; // Size: 0x28

class ULayerPass : public UPipelinePass
{
}; // Size: 0x48

class ULightingWeatherActorDataAsset : public UIgnitionDataAsset
{
    FTupleFloatCurve DirectionalLightTemperature;                                     // 0x0040 (size: 0x118)
    FTupleFloatCurve DirectionalLightIntensity;                                       // 0x0158 (size: 0x118)
    FTupleFloatCurve DirectionalLightVolumetricScatteringIntensity;                   // 0x0270 (size: 0x118)
    FTupleFloatCurve CastShadow;                                                      // 0x0388 (size: 0x118)
    FTupleFloatCurve SpecularScale;                                                   // 0x04A0 (size: 0x118)
    FTupleFloatCurve SkylightIntensity;                                               // 0x05B8 (size: 0x118)
    FTupleLinearColorCurve SkyLightColor;                                             // 0x06D0 (size: 0x418)
    FTupleLinearColorCurve SkyLightLowerHemisphereColor;                              // 0x0AE8 (size: 0x418)

}; // Size: 0xF00

class UMaterialInstanceDynamicBatch : public UObject
{
    TArray<FBatchedMaterialInstanceDynamic> Batch;                                    // 0x0028 (size: 0x10)
    class UMaterial* Seed;                                                            // 0x0038 (size: 0x8)
    class UObject* Owner;                                                             // 0x0040 (size: 0x8)

}; // Size: 0x48

class UMaterialManipulatorComponent : public UIgnitionActorComponent
{
    class UMaterialInterface* DynamicMaterialInstance;                                // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class UMaterialTireManipulatorComponent : public UMaterialManipulatorComponent
{
    FName FlippedContactSurfaceNormalName;                                            // 0x00C0 (size: 0x8)
    FName TyreDropDistanceName;                                                       // 0x00C8 (size: 0x8)
    FName TyreStaticMeshComponentTagName;                                             // 0x00D0 (size: 0x8)
    TArray<class UMaterialInstanceDynamic*> DynamicMaterialInstanceArray;             // 0x00D8 (size: 0x10)

}; // Size: 0xE8

class UMeshManipulatorComponent : public UStaticMeshComponent
{
}; // Size: 0x500

class UParticleEffect : public UObject
{
    int32 WorstQualityLevel;                                                          // 0x0028 (size: 0x4)
    float MaxElapsedTimeBeforeKillParticles;                                          // 0x002C (size: 0x4)
    bool bShouldKillParticlesOnPlayingInReverse;                                      // 0x0030 (size: 0x1)
    class UParticleSystem* Template;                                                  // 0x0038 (size: 0x8)
    TArray<class USceneComponent*> SocketComponents;                                  // 0x0040 (size: 0x10)
    TArray<FName> SocketNames;                                                        // 0x0050 (size: 0x10)
    TArray<FTransform> RelativeTranforms;                                             // 0x0060 (size: 0x10)
    TMap<FName, float> FloatParameters;                                               // 0x0080 (size: 0x50)
    TMap<class FName, class FVector> VectorParameters;                                // 0x00D0 (size: 0x50)
    TMap<class FName, class FLinearColor> ColorParameters;                            // 0x0120 (size: 0x50)
    TMap<class FName, class FVector> WorldSpaceVectorParameters;                      // 0x0170 (size: 0x50)
    TMap<class FName, class FVector> WorldSpacePositionParameters;                    // 0x01C0 (size: 0x50)
    TArray<class UParticleSystemComponent*> ParticleComponents;                       // 0x0210 (size: 0x10)
    TArray<class UParticleSystemComponent*> Pool;                                     // 0x0220 (size: 0x10)
    class UParticlesSpawnerComponent* SpawnerComponent;                               // 0x0230 (size: 0x8)

}; // Size: 0x238

class UParticlesSpawnerComponent : public UIgnitionActorComponent
{
    class AParticlesManagerActor* ParticlesManager;                                   // 0x00C0 (size: 0x8)
    class AIgnitionGameTimeService* GameTimeService;                                  // 0x00C8 (size: 0x8)
    class USettingsLevelHandler* performanceHandler;                                  // 0x00D0 (size: 0x8)
    TArray<class UParticleEffect*> ParticleEffects;                                   // 0x00D8 (size: 0x10)

    void InitializeEffects();
}; // Size: 0x100

class UPipelinePass : public UObject
{
    FPipelinePassExecDelegate ExecDelegate;                                           // 0x0028 (size: 0x10)
    void PipelinePassExecuted(class UObject* PassPtr);
    FPipelinePassInitializationDelegate InitializationDelegate;                       // 0x0038 (size: 0x10)
    void PipelinePassInitialized(class UObject* PassPtr);

}; // Size: 0x48

class UPooledTextureRenderTarget : public UObject
{
    class UIgnitionRenderTargetPool* RenderTargetPool;                                // 0x0088 (size: 0x8)
    class UTextureRenderTarget* RenderTarget;                                         // 0x0090 (size: 0x8)

}; // Size: 0xA0

class UPostProcessWeatherActorDataAsset : public UIgnitionDataAsset
{
    FTupleFloatCurve ExposureCompensation;                                            // 0x0040 (size: 0x118)
    FTupleFloatCurve MinEV100;                                                        // 0x0158 (size: 0x118)
    FTupleFloatCurve MaxEV100;                                                        // 0x0270 (size: 0x118)
    FTupleFloatCurve Temperature;                                                     // 0x0388 (size: 0x118)
    FTupleLinearColorCurve Saturation;                                                // 0x04A0 (size: 0x418)
    FTupleLinearColorCurve Contrast;                                                  // 0x08B8 (size: 0x418)
    FTupleLinearColorCurve GAMMA;                                                     // 0x0CD0 (size: 0x418)
    FTupleLinearColorCurve Gain;                                                      // 0x10E8 (size: 0x418)

}; // Size: 0x1500

class UProjectionPipeline : public UObject
{
    FProjectionPipelineExecDelegate ExecDelegate;                                     // 0x0028 (size: 0x10)
    void PipelineExecutionCompleted(EPipelineExecResult Result);
    TArray<FIndexedLayerPass> LayerPasses;                                            // 0x0038 (size: 0x10)
    TArray<FIndexedSubmitPass> SubmitPasses;                                          // 0x0048 (size: 0x10)
    TArray<FIndexedConversionPass> ConversionPasses;                                  // 0x0058 (size: 0x10)
    TArray<FIndexedDecodePass> DecodePasses;                                          // 0x0068 (size: 0x10)

}; // Size: 0xA8

class UProjectorDataAsset : public UIgnitionDataAsset
{
    TArray<FLayerNode> Projectors;                                                    // 0x0040 (size: 0x10)

}; // Size: 0x50

class URainSimulationBehaviourDataAssets : public UDataAsset
{
    bool ShouldSuspendOnCutscenes;                                                    // 0x0030 (size: 0x1)
    bool ShouldSuspendOnPause;                                                        // 0x0031 (size: 0x1)
    bool ShouldSuspendOnPlay;                                                         // 0x0032 (size: 0x1)
    bool ShouldSuspendOnRewind;                                                       // 0x0033 (size: 0x1)

}; // Size: 0x38

class URainSimulationComponent : public USceneComponent
{
    class URainTuningDataAsset* TuningAsset;                                          // 0x01F8 (size: 0x8)
    class URainSimulationBehaviourDataAssets* Behaviour;                              // 0x0200 (size: 0x8)
    int32 TargetResolutionX;                                                          // 0x0208 (size: 0x4)
    int32 TargetResolutionY;                                                          // 0x020C (size: 0x4)
    float SafeAreaSize;                                                               // 0x0210 (size: 0x4)
    bool WaterDropsSupportEnabled;                                                    // 0x0214 (size: 0x1)
    class UCanvasRenderTarget2D* WaterDropsHeightRT;                                  // 0x0218 (size: 0x8)
    class UCanvasRenderTarget2D* WaterDropsTrailsRT;                                  // 0x0220 (size: 0x8)
    class UCanvasRenderTarget2D* WaterDropsMetaballRT;                                // 0x0228 (size: 0x8)
    class UCanvasRenderTarget2D* WaterDropsNormalRT;                                  // 0x0230 (size: 0x8)
    class UCanvasRenderTarget2D* WaterDropsBlurRT;                                    // 0x0238 (size: 0x8)
    class UMaterialInterface* WaterDropsHeightMat;                                    // 0x0240 (size: 0x8)
    class UMaterialInterface* WaterDropsTrailsMat;                                    // 0x0248 (size: 0x8)
    class UMaterialInterface* WaterDropsMetaballMat;                                  // 0x0250 (size: 0x8)
    class UMaterialInterface* WaterDropsNormalMat;                                    // 0x0258 (size: 0x8)
    class UMaterialInterface* WaterDropsNormalBlurMat;                                // 0x0260 (size: 0x8)
    class UMaterialInstanceDynamic* WaterDropsHeightDynMat;                           // 0x0268 (size: 0x8)
    class UMaterialInstanceDynamic* WaterDropsTrailsMatDynMat;                        // 0x0270 (size: 0x8)
    class UMaterialInstanceDynamic* WaterDropsMetaballDynMat;                         // 0x0278 (size: 0x8)
    class UMaterialInstanceDynamic* WaterDropsNormalDynMat;                           // 0x0280 (size: 0x8)
    class UMaterialInstanceDynamic* WaterDropsNormalBlurDynMat;                       // 0x0288 (size: 0x8)
    float SlowDownChance;                                                             // 0x0290 (size: 0x4)
    float SlowDownSpeedMultiplier;                                                    // 0x0294 (size: 0x4)
    float SlowDownDuration;                                                           // 0x0298 (size: 0x4)
    FVector2D RadialCenterPosition;                                                   // 0x029C (size: 0x8)
    FVector2D Asymmetry;                                                              // 0x02A4 (size: 0x8)
    float VehicleRadialSpeedFactor;                                                   // 0x02AC (size: 0x4)
    float Scatter;                                                                    // 0x02B0 (size: 0x4)
    float ScatterChance;                                                              // 0x02B4 (size: 0x4)
    float ShrinkingChance;                                                            // 0x02B8 (size: 0x4)
    float ShrinkingSpeed;                                                             // 0x02BC (size: 0x4)
    float MinFriction;                                                                // 0x02C0 (size: 0x4)
    float MaxFriction;                                                                // 0x02C4 (size: 0x4)
    float MinHigherFriction;                                                          // 0x02C8 (size: 0x4)
    float MaxHigherFriction;                                                          // 0x02CC (size: 0x4)
    float Gravity;                                                                    // 0x02D0 (size: 0x4)
    float SafeAreaShrinkingSpeed;                                                     // 0x02D4 (size: 0x4)
    float SafeAreaSpeedSlowDown;                                                      // 0x02D8 (size: 0x4)
    float ExternalForceMultiplier;                                                    // 0x02DC (size: 0x4)
    float RadialSpeedMultiplier;                                                      // 0x02E0 (size: 0x4)
    float MaxSpeed;                                                                   // 0x02E4 (size: 0x4)
    float KillRadius;                                                                 // 0x02E8 (size: 0x4)
    float RefractionValue;                                                            // 0x02EC (size: 0x4)
    float TrailDuration;                                                              // 0x02F0 (size: 0x4)
    float DropNormalStrength;                                                         // 0x02F4 (size: 0x4)
    float TrailNormalStrength;                                                        // 0x02F8 (size: 0x4)
    float MetaballRadius;                                                             // 0x02FC (size: 0x4)
    float MetaballThreshold;                                                          // 0x0300 (size: 0x4)
    float DropSpawnFrequency;                                                         // 0x0304 (size: 0x4)
    float RainDropsSpawningDuration;                                                  // 0x0308 (size: 0x4)
    float RainDropsMinRadius;                                                         // 0x030C (size: 0x4)
    float RainDropsMaxRadius;                                                         // 0x0310 (size: 0x4)
    bool RadialDistribution;                                                          // 0x0314 (size: 0x1)
    FVector2D RadialDistributionCenter;                                               // 0x0318 (size: 0x8)
    float RadialDistributionPower;                                                    // 0x0320 (size: 0x4)
    float RadialDistributionMinRadius;                                                // 0x0324 (size: 0x4)
    float RadialDistributionMaxRadius;                                                // 0x0328 (size: 0x4)
    float RadialDistributionMinAngle;                                                 // 0x032C (size: 0x4)
    float RadialDistributionMaxAngle;                                                 // 0x0330 (size: 0x4)
    float MoveablePercentage;                                                         // 0x0334 (size: 0x4)
    float HigherFrictionPercentage;                                                   // 0x0338 (size: 0x4)
    int32 NumMaxSubRainDrops;                                                         // 0x033C (size: 0x4)
    float SubDropMaxDistance;                                                         // 0x0340 (size: 0x4)
    float MiniDropsRadius;                                                            // 0x0344 (size: 0x4)
    float MiniDropsSpawnFrequency;                                                    // 0x0348 (size: 0x4)
    float SplashDropSpawnFrequency;                                                   // 0x034C (size: 0x4)
    float SplashDropMinRadius;                                                        // 0x0350 (size: 0x4)
    float SplashDropMaxRadius;                                                        // 0x0354 (size: 0x4)
    bool DustSupportEnabled;                                                          // 0x0358 (size: 0x1)
    class UCanvasRenderTarget2D* DustRT;                                              // 0x0360 (size: 0x8)
    class UMaterialInterface* DustMat;                                                // 0x0368 (size: 0x8)
    class UMaterialInstanceDynamic* DustDynMat;                                       // 0x0370 (size: 0x8)
    float DustAccumulationSpeed;                                                      // 0x0378 (size: 0x4)
    float MaxDust;                                                                    // 0x037C (size: 0x4)
    float DustWaterDropCleanMultiplier;                                               // 0x0380 (size: 0x4)
    bool MudSupportEnabled;                                                           // 0x0384 (size: 0x1)
    class UCanvasRenderTarget2D* MudRT;                                               // 0x0388 (size: 0x8)
    class UMaterialInterface* MudModulationMat;                                       // 0x0390 (size: 0x8)
    class UMaterialInstanceDynamic* MudModulationDynMat;                              // 0x0398 (size: 0x8)
    float MudSpawnFrequency;                                                          // 0x03A0 (size: 0x4)
    float RandomMudMinRadius;                                                         // 0x03A4 (size: 0x4)
    float RandomMudMaxRadius;                                                         // 0x03A8 (size: 0x4)
    TArray<class UTexture2D*> MudTextures;                                            // 0x03B0 (size: 0x10)
    float MudDuration;                                                                // 0x03C0 (size: 0x4)
    float MudWaterDropCleanMultiplier;                                                // 0x03C4 (size: 0x4)
    FLinearColor MudColor;                                                            // 0x03C8 (size: 0x10)
    bool bUseDirtManagerMudColor;                                                     // 0x03D8 (size: 0x1)
    FName DirtManagerMudParameterName;                                                // 0x03DC (size: 0x8)
    bool WiperSupportEnabled;                                                         // 0x03E4 (size: 0x1)
    bool WiperEnabled;                                                                // 0x03E5 (size: 0x1)
    float WiperCaptureChance;                                                         // 0x03E8 (size: 0x4)
    TArray<FWiper> Wipers;                                                            // 0x03F0 (size: 0x10)
    class UCanvasRenderTarget2D* WipersMaskRT;                                        // 0x0400 (size: 0x8)
    class UMaterialInterface* PostProcessMaterialPass1;                               // 0x0408 (size: 0x8)
    class UMaterialInterface* PostProcessMaterialPass2;                               // 0x0410 (size: 0x8)
    class UPostProcessComponent* PostProcessComponent;                                // 0x0418 (size: 0x8)
    class UMaterialInstanceDynamic* PostProcessPass1DynMat;                           // 0x0420 (size: 0x8)
    class UMaterialInstanceDynamic* PostProcessPass2DynMat;                           // 0x0428 (size: 0x8)
    float PostProcessBlurRadius;                                                      // 0x0430 (size: 0x4)
    float PostProcessDofRadius;                                                       // 0x0434 (size: 0x4)
    float PostProcessDofIntensityOnDrops;                                             // 0x0438 (size: 0x4)
    float PostProcessDofIntensityOnTrails;                                            // 0x043C (size: 0x4)
    bool DirtMaskSupportEnabled;                                                      // 0x0440 (size: 0x1)
    class UCanvasRenderTarget2D* DirtMaskRT;                                          // 0x0448 (size: 0x8)
    class UMaterialInterface* DirtMaskBlendingMat;                                    // 0x0450 (size: 0x8)
    class UMaterialInstanceDynamic* DirtMaskBlendingDynMat;                           // 0x0458 (size: 0x8)
    class UTexture* PostProcessDirtMaskBackground;                                    // 0x0460 (size: 0x8)
    class UTexture* PostProcessDirtMaskBackup;                                        // 0x0468 (size: 0x8)
    bool PostProcessDirtMaskOverrideBackup;                                           // 0x0470 (size: 0x1)
    float MudTransparentAlphaThreshold;                                               // 0x0474 (size: 0x4)
    float DirtMaskOriginalMultiplier;                                                 // 0x0478 (size: 0x4)
    float DirtMaskMudMultiplier;                                                      // 0x047C (size: 0x4)
    float DirtMaskDustMultiplier;                                                     // 0x0480 (size: 0x4)
    float DirtMaskDropsMultiplier;                                                    // 0x0484 (size: 0x4)
    float TearOffDuration;                                                            // 0x0488 (size: 0x4)
    float TearOffRemainingTime;                                                       // 0x048C (size: 0x4)
    float WaterDropsRenderingDisabledTimeout;                                         // 0x0490 (size: 0x4)
    float WipersRenderingDisabledTimeout;                                             // 0x0494 (size: 0x4)
    float DirtMaskRenderingDisabledTimeout;                                           // 0x0498 (size: 0x4)
    float MudRenderingDisabledTimeout;                                                // 0x049C (size: 0x4)
    float DustRenderingDisabledTimeout;                                               // 0x04A0 (size: 0x4)
    TArray<FWaterDrop> WaterDrops;                                                    // 0x04A8 (size: 0x10)
    class APlayerController* Controller;                                              // 0x0918 (size: 0x8)
    class AWeatherActor* WeatherActor;                                                // 0x0920 (size: 0x8)

    void UpdateWipersRT(class UCanvas* Canvas, int32 Width, int32 Height);
    void UpdateWaterDropsTrailsRT(class UCanvas* Canvas, int32 Width, int32 Height);
    void UpdateWaterDropsNormalRT(class UCanvas* Canvas, int32 Width, int32 Height);
    void UpdateWaterDropsMetaballRT(class UCanvas* Canvas, int32 Width, int32 Height);
    void UpdateWaterDropsHeightRT(class UCanvas* Canvas, int32 Width, int32 Height);
    void UpdateWaterDropsBlurRT(class UCanvas* Canvas, int32 Width, int32 Height);
    void UpdateMudRT(class UCanvas* Canvas, int32 Width, int32 Height);
    void UpdateDustRT(class UCanvas* Canvas, int32 Width, int32 Height);
    void UpdateDirtMaskRT(class UCanvas* Canvas, int32 Width, int32 Height);
    void TearOff();
    void SetSuspensionMode(bool SuspendEmission);
    void SetRainDropsSuspensionMode(bool InEnabled);
    void SetPostProcessMode(bool PostProcessEnable, bool ResetSimulation);
    void SetFreezeRainDrops(bool InEnabled);
    void ResetState();
    void RemoveBlendablePostProcess();
    bool GetPostProcessMode();
    void AddBlendablePostProcess();
}; // Size: 0x940

class URainSimulationRaceActivatorComponent : public UActorComponent
{
    bool bActivateOnStartRace;                                                        // 0x00B8 (size: 0x1)
    bool bTogglePostProcess;                                                          // 0x00B9 (size: 0x1)

}; // Size: 0xC8

class URainTuningDataAsset : public UDataAsset
{
    float SlowDownChance;                                                             // 0x0030 (size: 0x4)
    float SlowDownSpeedMultiplier;                                                    // 0x0034 (size: 0x4)
    FVector2D RadialCenterPosition;                                                   // 0x0038 (size: 0x8)
    float VehicleRadialSpeedFactor;                                                   // 0x0040 (size: 0x4)
    float Scatter;                                                                    // 0x0044 (size: 0x4)
    float ScatterChance;                                                              // 0x0048 (size: 0x4)
    float ShrinkingChance;                                                            // 0x004C (size: 0x4)
    float ShrinkingSpeed;                                                             // 0x0050 (size: 0x4)
    float MinFriction;                                                                // 0x0054 (size: 0x4)
    float MaxFriction;                                                                // 0x0058 (size: 0x4)
    float MinHigherFriction;                                                          // 0x005C (size: 0x4)
    float MaxHigherFriction;                                                          // 0x0060 (size: 0x4)
    float Gravity;                                                                    // 0x0064 (size: 0x4)
    float SafeAreaShrinkingSpeed;                                                     // 0x0068 (size: 0x4)
    float SafeAreaSpeedSlowDown;                                                      // 0x006C (size: 0x4)
    float ExternalForceMultiplier;                                                    // 0x0070 (size: 0x4)
    float RadialSpeedMultiplier;                                                      // 0x0074 (size: 0x4)
    float MaxSpeed;                                                                   // 0x0078 (size: 0x4)
    float KillRadius;                                                                 // 0x007C (size: 0x4)
    float TrailDuration;                                                              // 0x0080 (size: 0x4)
    float DropNormalStrength;                                                         // 0x0084 (size: 0x4)
    float TrailNormalStrength;                                                        // 0x0088 (size: 0x4)
    float MetaballRadius;                                                             // 0x008C (size: 0x4)
    float MetaballThreshold;                                                          // 0x0090 (size: 0x4)
    float DropSpawnFrequency;                                                         // 0x0094 (size: 0x4)
    float StartingDropSpawnFrequency;                                                 // 0x0098 (size: 0x4)
    float RainDropsSpawningDuration;                                                  // 0x009C (size: 0x4)
    float RainDropsMinRadius;                                                         // 0x00A0 (size: 0x4)
    float RainDropsMaxRadius;                                                         // 0x00A4 (size: 0x4)
    bool RadialDistribution;                                                          // 0x00A8 (size: 0x1)
    FVector2D RadialDistributionCenter;                                               // 0x00AC (size: 0x8)
    float RadialDistributionPower;                                                    // 0x00B4 (size: 0x4)
    float RadialDistributionMinRadius;                                                // 0x00B8 (size: 0x4)
    float RadialDistributionMaxRadius;                                                // 0x00BC (size: 0x4)
    float RadialDistributionMinAngle;                                                 // 0x00C0 (size: 0x4)
    float RadialDistributionMaxAngle;                                                 // 0x00C4 (size: 0x4)
    float MoveablePercentage;                                                         // 0x00C8 (size: 0x4)
    float HigherFrictionPercentage;                                                   // 0x00CC (size: 0x4)
    int32 NumMaxSubRainDrops;                                                         // 0x00D0 (size: 0x4)
    float SubDropMaxDistance;                                                         // 0x00D4 (size: 0x4)
    float MiniDropsRadius;                                                            // 0x00D8 (size: 0x4)
    float MiniDropsSpawnFrequency;                                                    // 0x00DC (size: 0x4)
    float StartingMiniDropsSpawnFrequency;                                            // 0x00E0 (size: 0x4)
    float SplashDropSpawnFrequency;                                                   // 0x00E4 (size: 0x4)
    float SplashDropMinRadius;                                                        // 0x00E8 (size: 0x4)
    float SplashDropMaxRadius;                                                        // 0x00EC (size: 0x4)
    float DustAccumulationSpeed;                                                      // 0x00F0 (size: 0x4)
    float MaxDust;                                                                    // 0x00F4 (size: 0x4)
    float DustWaterDropCleanMultiplier;                                               // 0x00F8 (size: 0x4)
    float MudSpawnFrequency;                                                          // 0x00FC (size: 0x4)
    float RandomMudMinRadius;                                                         // 0x0100 (size: 0x4)
    float RandomMudMaxRadius;                                                         // 0x0104 (size: 0x4)
    TArray<class UTexture2D*> MudTextures;                                            // 0x0108 (size: 0x10)
    float MudDuration;                                                                // 0x0118 (size: 0x4)
    float MudWaterDropCleanMultiplier;                                                // 0x011C (size: 0x4)
    float RefractionValue;                                                            // 0x0120 (size: 0x4)
    float PostProcessBlurRadius;                                                      // 0x0124 (size: 0x4)
    float PostProcessDofRadius;                                                       // 0x0128 (size: 0x4)
    float PostProcessDofIntensityOnDrops;                                             // 0x012C (size: 0x4)
    float PostProcessDofIntensityOnTrails;                                            // 0x0130 (size: 0x4)
    float MudTransparentAlphaThreshold;                                               // 0x0134 (size: 0x4)
    float DirtMaskOriginalMultiplier;                                                 // 0x0138 (size: 0x4)
    float DirtMaskMudMultiplier;                                                      // 0x013C (size: 0x4)
    float DirtMaskDustMultiplier;                                                     // 0x0140 (size: 0x4)
    float DirtMaskDropsMultiplier;                                                    // 0x0144 (size: 0x4)
    float TearOffDuration;                                                            // 0x0148 (size: 0x4)

}; // Size: 0x150

class URainyCrowdOverrides : public UIgnitionDataAsset
{
    TArray<FStaticMeshRainyOverride> StaticMeshRainyOverrides;                        // 0x0040 (size: 0x10)
    TArray<FSkeletalMeshRainyOverride> SkeletalMeshRainyOverride;                     // 0x0050 (size: 0x10)
    TArray<TSoftObjectPtr<UStaticMesh>> ReferencedAnimationStates;                    // 0x0060 (size: 0x10)

}; // Size: 0x70

class URenderTargetToTextureHelper : public UObject
{
    bool IsRendering;                                                                 // 0x0028 (size: 0x1)

    void RenderTargetToTexture(class UTextureRenderTarget2D* TextureRenderTarget, const FRenderTargetToTextureOnCompleted& OnCompleted, const int32 skipFrame, const float Left, const float Top, const float Right, const float Bottom, const bool UseAlpha, const bool InvertAlpha, FString TextureName);
}; // Size: 0x78

class URenderUtilityFunctionLibrary : public UBlueprintFunctionLibrary
{

    void RenderTargetGenerateMips(class UTextureRenderTarget2D* Target);
    FIntPoint GetTextureSize(class UTexture* Texture);
    TEnumAsByte<EPixelFormat> GetPixelFormat(class UTexture* Texture);
    class UTextureRenderTarget2D* GetOrCreateRenderTarget2D(class UObject* WorldContextObject, class UTextureRenderTarget2D*& RenderTarget, FIntPoint Size, TEnumAsByte<ETextureRenderTargetFormat> Format, FName Name, bool bOptimizeForCPUAccess);
    int32 GetNumMips(class UTexture* Texture);
    int32 GetMipsFromTextureSize(FIntPoint TextureSize);
    int32 GetMaxTextureSize();
    void ForceTextureStreamed(class UTexture* Texture);
    class UTexture2D* CreateTempUncompressedTexture(class UTexture2D* SourceTexture, FName Name, bool bInitialize);
    class UTexture2D* CreateStaticTexture2D(FString PackageName, int32 SizeX, int32 SizeY, int32 NumMips, TEnumAsByte<ETextureSourceFormat> Format, FLinearColor DefaultColor);
    class UTextureRenderTarget2D* CreateRenderTarget2D(class UObject* WorldContextObject, FIntPoint Size, TEnumAsByte<ETextureRenderTargetFormat> Format, FName Name, bool bOptimizeForCPUAccess);
    class UTexture* CopyTextureToTexture(class UTexture* Source, class UTexture* Destination);
    class UTexture2D* CopyTextureToStaticTexture(class UTexture2D*& DestinationTexture, class UTexture* SourceTexture);
    class UTexture2D* CopyTargetToTexture(class UTexture2D*& Texture, class UTextureRenderTarget2D* Target);
}; // Size: 0x28

class USkidReplayTrack : public UReplayTrack
{
}; // Size: 0xF8

class USkidSpawnerComponent : public UActorComponent
{
    bool EnableFrontWheels;                                                           // 0x00B8 (size: 0x1)
    bool EnableRearWheels;                                                            // 0x00B9 (size: 0x1)
    float SkidSpawnDistThreshold;                                                     // 0x00BC (size: 0x4)
    float SkidSpawnForwardShift;                                                      // 0x00C0 (size: 0x4)
    float SkidWidthMultiplier;                                                        // 0x00C4 (size: 0x4)
    class UMaterialInterface* SkidBaseMaterial;                                       // 0x00C8 (size: 0x8)

}; // Size: 0xF0

class USkyMaterialSetup : public UIgnitionDataAsset
{
    class UMaterialInterface* SkyMaterial;                                            // 0x0040 (size: 0x8)
    FSkyMaterialParameters Parameters;                                                // 0x0048 (size: 0x338)
    TWeakObjectPtr<class UMaterialInstanceDynamic> SkyMaterialDynamic;                // 0x0380 (size: 0x8)

}; // Size: 0x388

class USnapshotFunctionLibrary : public UBlueprintFunctionLibrary
{

    FString GetSceneCaptureComponentTag(const class AActor* InCamera);
    FString GetSceneCapture2DComponentTag(class USceneCaptureComponent2D* InComponent);
    class UTexture2D* CaptureSnapshot(const class AActor* InCamera, int32 Width, int32 Height);
}; // Size: 0x28

class USubmitPass : public UPipelinePass
{
}; // Size: 0x48

class UTaggedVehicleCustomizationAsset : public UIgnitionDataAsset
{
    TArray<FIgnitionTaggedProjectorData> TaggedProjectors;                            // 0x0040 (size: 0x10)

}; // Size: 0x50

class UTextToTextureComponent : public UActorComponent
{
    class ATextureManipulatorManager* TextureManipulatorManager;                      // 0x00B0 (size: 0x8)
    class UIgnitionTexture2DPool* RenderTargetPool;                                   // 0x00B8 (size: 0x8)
    class UCanvasRenderTarget2D* CurrentRenderTarget;                                 // 0x00C0 (size: 0x8)
    FTextProjectorData TextProjectorData;                                             // 0x00C8 (size: 0x90)
    FRenderTarget2DDescriptor CurrentProjectorRTDescriptor;                           // 0x0158 (size: 0x30)

    void TextToTextureDelegate(class UCanvas* InCanvas, int32 InWidht, int32 InHeight);
}; // Size: 0x188

class UTextureCommandManager : public UObject
{
    TArray<FCommandList> CommandQueue;                                                // 0x0028 (size: 0x10)

}; // Size: 0x48

class UTextureCompositerComponent : public UActorComponent
{
    class UMaterialInstanceDynamic* CurrentCompositerMaterial;                        // 0x00B0 (size: 0x8)

    void DrawToCanvasUsingCompositerMaterial(class UCanvas* Canvas, int32 Width, int32 Height);
}; // Size: 0xC0

class UTexturePool : public UObject
{
    int32 ForcedMaxResolution;                                                        // 0x0028 (size: 0x4)
    TArray<class UTexture*> TexturePool;                                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class UTextureSerializer : public UObject
{
    ETextureCompressionType CompressionType;                                          // 0x0028 (size: 0x1)
    FName TextureSerializerName;                                                      // 0x002C (size: 0x8)
    int32 DefaultCompressionQuality;                                                  // 0x0034 (size: 0x4)
    TMap<class FName, class FTextureData> TextureMap;                                 // 0x0038 (size: 0x50)
    TArray<FName> TextureMapToExcludeOnSave;                                          // 0x0088 (size: 0x10)

    void SetSerializerName(const FName& InName);
    void SetRawData(const TArray<FTextureData>& InRawImages);
    void SetCompressionType(const ETextureCompressionType InCompression);
    void SetCompressionQuality(const int32 InQuality);
    class UTexture2D* GetTextureOwnership(const FName& InTextureName);
    FTextureData GetTextureDataWithCustomQuality(const FName& InTextureName, const int32 InQuality);
    FTextureData GetTextureData(const FName& InTextureName);
    TArray<FTextureData> GetTextureArray();
    class UTexture2D* GetTexture(const FName& InTextureName);
    TArray<uint8> GetImageRawDataWithCustomQuality(const FName& InTextureName, const int32 InQuality);
    TArray<uint8> GetImageRawData(const FName& InTextureName);
    TArray<FName> GetAllTextureName();
    TArray<FTextureData> GetAllTextureData();
    bool ExistTextureData(const FName& InName);
    void CleanTextureMap();
    void CleanAllTextureMapToExcludeOnSave();
    void AddTextures(const TMap<class FName, class FTextureData>& InMapToAdd);
    void AddTextureMapToExcludeOnSave(const FName& InName);
    void Add(const FName& InTextureName, FTextureData InTextureData);
}; // Size: 0x98

class UTickDistributedProjectionPipeline : public UProjectionPipeline
{
}; // Size: 0xC8

class UTrackEditorTerrainData : public UIgnitionDataAsset
{
    class UTexture2D* HeightmapTexture;                                               // 0x0040 (size: 0x8)
    class UTexture2D* WeightmapTexture;                                               // 0x0048 (size: 0x8)
    TSoftObjectPtr<UIgnitionBulkData> PhysicsData;                                    // 0x0050 (size: 0x28)

}; // Size: 0x78

class UTrailComponent : public UActorComponent
{
    TArray<FTrailEmitter> TrailEmitters;                                              // 0x00B0 (size: 0x10)
    float TrailWidthScale;                                                            // 0x00C0 (size: 0x4)
    float ContactDistanceThreshold;                                                   // 0x00C4 (size: 0x4)
    float TrailMappingScale;                                                          // 0x00C8 (size: 0x4)

}; // Size: 0xD8

class UTrailMeshComponent : public UActorComponent
{
    class UTexture* DefaultTexture;                                                   // 0x00B0 (size: 0x8)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x00B8 (size: 0x8)
    TArray<class UTextureRenderTarget2D*> RenderTargets;                              // 0x00C0 (size: 0x10)
    float CascadeFOVScaler;                                                           // 0x00D0 (size: 0x4)

}; // Size: 0x120

class UTrailReplayTrack : public UReplayTrack
{
}; // Size: 0x108

class UVehicleCustomizationAsset : public UIgnitionDataAsset
{
    TArray<FVehicleCustomizationProjectorData> Projectors;                            // 0x0040 (size: 0x10)

}; // Size: 0x50

class UVehicleDirtEmitterComponent : public UActorComponent
{
    float InnerRadius;                                                                // 0x00C0 (size: 0x4)
    float OuterRadius;                                                                // 0x00C4 (size: 0x4)
    float EmitterConeAngle;                                                           // 0x00C8 (size: 0x4)
    FName DirtChannels;                                                               // 0x00CC (size: 0x20)

}; // Size: 0x128

class UVehicleParticlesSpawnerComponent : public UParticlesSpawnerComponent
{
    TArray<FName> WheelSocketNames;                                                   // 0x0100 (size: 0x10)
    bool BackFireEnabled;                                                             // 0x0110 (size: 0x1)
    TArray<FName> BackFireSocketNames;                                                // 0x0118 (size: 0x10)
    bool ExhaustHeatEnabled;                                                          // 0x0128 (size: 0x1)
    TArray<FName> HeatSocketNames;                                                    // 0x0130 (size: 0x10)
    bool ExhaustSmokeEnabled;                                                         // 0x0140 (size: 0x1)
    TArray<FName> ExhaustSmokeNames;                                                  // 0x0148 (size: 0x10)
    bool SlipEnabled;                                                                 // 0x0158 (size: 0x1)
    bool SlipFromFrontWheels;                                                         // 0x0159 (size: 0x1)
    bool SlipFromRearWheels;                                                          // 0x015A (size: 0x1)
    bool TrailEnabled;                                                                // 0x015B (size: 0x1)
    bool TrailFromFrontWheels;                                                        // 0x015C (size: 0x1)
    bool TrailFromRearWheels;                                                         // 0x015D (size: 0x1)
    bool BurnoutEnabled;                                                              // 0x015E (size: 0x1)
    bool BurnoutFromFrontWheels;                                                      // 0x015F (size: 0x1)
    bool BurnoutFromRearWheels;                                                       // 0x0160 (size: 0x1)
    bool WaterEnabled;                                                                // 0x0161 (size: 0x1)
    bool WaterFromFrontWheels;                                                        // 0x0162 (size: 0x1)
    bool WaterFromRearWheels;                                                         // 0x0163 (size: 0x1)
    bool CollisionEnabled;                                                            // 0x0164 (size: 0x1)
    TArray<FParticlesDirtParameters> ParticlesDirtParameters;                         // 0x0168 (size: 0x10)

}; // Size: 0x270

class UVehicleTrailComponent : public UActorComponent
{
    FVehicleTraiCapsuleSettings CapsuleSettings;                                      // 0x00C4 (size: 0x14)

}; // Size: 0x108

class UVolumetricLightComponent : public UMeshManipulatorComponent
{
    float AngleScaleFactor;                                                           // 0x04F8 (size: 0x4)
    float ParticleFrontFadeCutOff;                                                    // 0x04FC (size: 0x4)
    TArray<class UParticleSystem*> PollutionParticleSystems;                          // 0x0500 (size: 0x10)
    FName CarLightMaskParameterName;                                                  // 0x0510 (size: 0x8)
    FName ParticleFrontFadeParameterName;                                             // 0x0518 (size: 0x8)
    FName PawnForwardVectorParameterName;                                             // 0x0520 (size: 0x8)
    FName FrontLightName;                                                             // 0x0528 (size: 0x8)
    FName BrakeLightLeftName;                                                         // 0x0530 (size: 0x8)
    FName BrakeLightRightName;                                                        // 0x0538 (size: 0x8)
    float BrakeLightIntensityScaleWhileBraking;                                       // 0x0540 (size: 0x4)
    float BrakeLightIntensityScaleWhileNotBraking;                                    // 0x0544 (size: 0x4)
    float FrontLightDayAttenuation;                                                   // 0x0548 (size: 0x4)
    class UTexture* CarLightMask;                                                     // 0x0550 (size: 0x8)
    FRotator ConeRotation;                                                            // 0x0558 (size: 0xC)
    FVector ConeScaling;                                                              // 0x0564 (size: 0xC)
    FName VolumetricLightSocketName;                                                  // 0x0570 (size: 0x8)
    class UMaterialInstanceDynamic* VolumetricMatInstanceDynamic;                     // 0x0578 (size: 0x8)
    TArray<class UParticleSystemComponent*> PollutionParticleSystemComponents;        // 0x0588 (size: 0x10)
    class UIgnitionVehicleRenderData* VehicleData;                                    // 0x0598 (size: 0x8)
    float BrakeEngagedTreshold;                                                       // 0x05B4 (size: 0x4)
    float BrakeLightsIntensity;                                                       // 0x05B8 (size: 0x4)
    FVector CurrentSpawningPosition;                                                  // 0x05C4 (size: 0xC)

    void SetRearLightBroken(bool Broken);
    void SetFrontLightBroken(bool Broken);
    void SetCarLightState(EVolumetricLightState NewVolumetricLightState);
    bool AreCarLightsOn();
}; // Size: 0x5E0

class UWaterEffect : public UParticleEffect
{
}; // Size: 0x240

class UWaveParticleSimulationComponent : public UActorComponent
{
}; // Size: 0xA40

class UWeatherActorCheat : public UObject
{
}; // Size: 0x28

class UWeatherCondition : public UDataAsset
{
    TMap<class FGameplayTag, class FWeatherParamValue> ForecastParameters;            // 0x0030 (size: 0x50)
    TArray<class TSubclassOf<UActorComponent>> ModuleClasses;                         // 0x0080 (size: 0x10)

}; // Size: 0x90

class UWeatherDependingCrowd : public UIgnitionDataAsset
{
    TArray<FWeatherDependingStaticMesh> MeshPoses;                                    // 0x0040 (size: 0x10)

}; // Size: 0x50

class UWeatherDirLightComponent : public UDirectionalLightComponent
{
    FGameplayTag CurrentDayTime;                                                      // 0x03F8 (size: 0x8)
    FGameplayTag CurrentWeatherTime;                                                  // 0x0400 (size: 0x8)
    FGameplayTag WeatherVariability;                                                  // 0x0408 (size: 0x8)
    FGameplayTag LightingDataAssetRef;                                                // 0x0410 (size: 0x8)
    FGameplayTag SunDirection;                                                        // 0x0418 (size: 0x8)
    bool bFullDayMovementSun;                                                         // 0x0420 (size: 0x1)
    FRuntimeFloatCurve ElevationOffsetCurve;                                          // 0x0428 (size: 0x88)
    FRuntimeFloatCurve OrientationOffsetCurve;                                        // 0x04B0 (size: 0x88)
    FRotator CurrentRotator;                                                          // 0x0538 (size: 0xC)
    class UCurveFloat* VariabilityCurveHandle;                                        // 0x0548 (size: 0x8)

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x550

class UWeatherDirtFXComponent : public URainSimulationComponent
{
    FGameplayTag RainStrength;                                                        // 0x0940 (size: 0x8)
    FGameplayTag GlobalWetness;                                                       // 0x0948 (size: 0x8)
    bool bSpawnRainDropsUsingCameraDir;                                               // 0x0950 (size: 0x1)
    FGameplayTag WeatherRainVelocityTag;                                              // 0x0954 (size: 0x8)
    FGameplayTag CameraDir;                                                           // 0x095C (size: 0x8)
    float SpawnIncreaseFactor;                                                        // 0x0964 (size: 0x4)
    float MinimumRainThresholdValue;                                                  // 0x0968 (size: 0x4)
    bool UpdateDirtEachFrame;                                                         // 0x096C (size: 0x1)
    class UDirtyEffectsTuningDataAsset* DirtyEffectsTuningDataAsset;                  // 0x0970 (size: 0x8)
    class UPhysicalMaterial* WaterPhysicalMaterial;                                   // 0x0978 (size: 0x8)
    FPostProcessSettings CameraEffectSettings;                                        // 0x0980 (size: 0x550)
    TArray<class UPhysicalMaterial*> Surfaces;                                        // 0x0EF8 (size: 0x10)
    class UPhysicalMaterial* CurrentMaterial;                                         // 0x0F08 (size: 0x8)
    class UPostProcessComponent* SpawnedComponent;                                    // 0x0F20 (size: 0x8)

    void OnPhysicalMaterialChangedUnderWheel(class UPhysicalMaterial* NewMaterial, int32 WheelIndex);
    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0xF30

class UWeatherExpHeightFogComponent : public UExponentialHeightFogComponent
{
    FGameplayTag CurrentDayTime;                                                      // 0x02A0 (size: 0x8)
    FGameplayTag CurrentWeatherTime;                                                  // 0x02A8 (size: 0x8)
    FGameplayTag WeatherVariability;                                                  // 0x02B0 (size: 0x8)
    class UFogWeatherActorDataAsset* FogDataAsset;                                    // 0x02B8 (size: 0x8)
    class UCurveFloat* VariabilityCurveHandle;                                        // 0x02C0 (size: 0x8)

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x2D0

class UWeatherPerformanceComponent : public UActorComponent
{
    TWeakObjectPtr<class UIgnitionPerformanceManager> performanceManager;             // 0x00B8 (size: 0x8)
    TMap<UPostProcessComponent*, float> PerfChecks_AO_IntensityBackup;                // 0x00C0 (size: 0x50)
    TMap<UPostProcessComponent*, float> PerfChecks_AO_RadiusBackup;                   // 0x0110 (size: 0x50)
    TMap<UDirectionalLightComponent*, float> Pm_Shadows_NearCascadesCountBackup;      // 0x0168 (size: 0x50)
    TMap<UDirectionalLightComponent*, float> Pm_Shadows_FarCascadesCountBackup;       // 0x01B8 (size: 0x50)
    TMap<UDirectionalLightComponent*, float> Pm_Shadows_DistanceBackup;               // 0x0208 (size: 0x50)

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x270

class UWeatherPlayerComponent : public UActorComponent
{
    FGameplayTag TimeOfDay;                                                           // 0x00B8 (size: 0x8)
    FGameplayTag WeatherTime;                                                         // 0x00C0 (size: 0x8)
    FTimeTrackData TimeOfDayTrack;                                                    // 0x00C8 (size: 0x30)
    bool bUseTimeOfDayForWeatherEvoTime;                                              // 0x00F8 (size: 0x1)
    FTimeTrackData WeatherTimeTrack;                                                  // 0x0100 (size: 0x30)
    bool bSetTimeRunning;                                                             // 0x0130 (size: 0x1)

    void SetTimeSpeed(float InSpeed, bool bWeatherEvolutionTimeTimetrack);
    void SetNormTime(float InNormTime, bool bWeatherEvolutionTimeTimetrack);
    float GetTimeSpeed(bool bWeatherEvolutionTimeTimetrack);
    FString GetTimeAsString(bool bWeatherEvolutionTimeTimetrack);
    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
    float GetNormTime(bool bWeatherEvolutionTimeTimetrack);
}; // Size: 0x138

class UWeatherPostProcessComponent : public UActorComponent
{
    FGameplayTag CurrentDayTime;                                                      // 0x00B8 (size: 0x8)
    FGameplayTag CurrentWeatherTime;                                                  // 0x00C0 (size: 0x8)
    FGameplayTag WeatherVariability;                                                  // 0x00C8 (size: 0x8)
    class UPostProcessWeatherActorDataAsset* PostProcessDataAsset;                    // 0x00D0 (size: 0x8)
    FPostProcessSettings SpawnPostProcessSettings;                                    // 0x00E0 (size: 0x550)
    class UCurveFloat* VariabilityCurveHandle;                                        // 0x0630 (size: 0x8)
    class UPostProcessComponent* SpawnedComponent;                                    // 0x0638 (size: 0x8)

    class UPostProcessComponent* GetSpawnedPostProcess();
    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x640

class UWeatherRainLogicComponent : public UActorComponent
{
    FGameplayTag WeatherTimeTag;                                                      // 0x00B8 (size: 0x8)
    FGameplayTag WeatherEvolutionTag;                                                 // 0x00C0 (size: 0x8)
    FGameplayTag CurrentWetnessTag;                                                   // 0x00C8 (size: 0x8)
    FGameplayTag CurrentRainStrengthTag;                                              // 0x00D0 (size: 0x8)
    FGameplayTag CurrentCloudinessTag;                                                // 0x00D8 (size: 0x8)
    bool bManageWetnessLogicsInBP;                                                    // 0x00E0 (size: 0x1)
    float CurrentVariability;                                                         // 0x00E4 (size: 0x4)
    float Cloudiness;                                                                 // 0x00E8 (size: 0x4)
    float RainStrength;                                                               // 0x00EC (size: 0x4)
    FVector2D VariabilityRangeForRain;                                                // 0x00F0 (size: 0x8)
    FVector2D VariabilityRangeForClouds;                                              // 0x00F8 (size: 0x8)
    float Wetness;                                                                    // 0x0100 (size: 0x4)
    float WetnessMin;                                                                 // 0x0104 (size: 0x4)
    float WetnessMax;                                                                 // 0x0108 (size: 0x4)
    float MinimumRainThresholdToAccumulateWet;                                        // 0x010C (size: 0x4)
    float WetnessIncrement;                                                           // 0x0110 (size: 0x4)
    float WetnessDecrement;                                                           // 0x0114 (size: 0x4)

}; // Size: 0x120

class UWeatherRainParticlesComponent : public UParticleSystemComponent
{
    FGameplayTag NormalizedWeatherTime;                                               // 0x06B0 (size: 0x8)
    FGameplayTag RainStrength;                                                        // 0x06B8 (size: 0x8)
    FGameplayTag CameraPos;                                                           // 0x06C0 (size: 0x8)
    FGameplayTag CameraSpeed;                                                         // 0x06C8 (size: 0x8)
    FGameplayTag CameraDir;                                                           // 0x06D0 (size: 0x8)
    FGameplayTag CameraAngularSpeed;                                                  // 0x06D8 (size: 0x8)
    FGameplayTag WeatherWind;                                                         // 0x06E0 (size: 0x8)
    bool bOutputRainVelocity;                                                         // 0x06E8 (size: 0x1)
    FGameplayTag WeatherRainVelocityTag;                                              // 0x06EC (size: 0x8)
    FVector2D RainRemapRange;                                                         // 0x06F4 (size: 0x8)
    FPrecipitationConfiguration DynamicsConfiguration;                                // 0x06FC (size: 0x64)

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x800

class UWeatherSceneContextComponent : public UActorComponent
{
    FGameplayTag NormTimeOfDay;                                                       // 0x00C0 (size: 0x8)
    FGameplayTag TyreDeposit;                                                         // 0x00C8 (size: 0x8)
    FGameplayTag SunDirLight;                                                         // 0x00D0 (size: 0x8)
    FGameplayTag CurrentRainStrength;                                                 // 0x00D8 (size: 0x8)
    FGameplayTag CurrentWetness;                                                      // 0x00E0 (size: 0x8)
    FGameplayTag CameraPosition;                                                      // 0x00E8 (size: 0x8)
    FGameplayTag CameraDir;                                                           // 0x00F0 (size: 0x8)
    FGameplayTag CameraSpeed;                                                         // 0x00F8 (size: 0x8)
    FGameplayTag CameraAngularSpeed;                                                  // 0x0100 (size: 0x8)
    TWeakObjectPtr<class APlayerCameraManager> CameraManagerRef;                      // 0x0108 (size: 0x8)
    TWeakObjectPtr<class APlayerController> PlayerControllerRef;                      // 0x0110 (size: 0x8)
    TWeakObjectPtr<class AActor> TargetVehicleRef;                                    // 0x0118 (size: 0x8)
    TArray<class UIgnitionVehicleRenderData*> WetableVehicles;                        // 0x0120 (size: 0x10)
    TArray<FSpotLightInfos> InfluencedSpotlights;                                     // 0x0130 (size: 0x10)
    TArray<class UPointLightComponent*> InfluencedEnvPointLights;                     // 0x0140 (size: 0x10)
    TArray<class UIgnitionShadowTriggerComponent*> ShadowTriggerComponents;           // 0x0150 (size: 0x10)
    class UMaterialParameterCollection* WeatherParametersCollection;                  // 0x0160 (size: 0x8)
    FRuntimeFloatCurve EmissiveLightCurve;                                            // 0x0168 (size: 0x88)
    FRuntimeFloatCurve WeatherControlledEmissiveness;                                 // 0x01F0 (size: 0x88)
    FRuntimeFloatCurve TerrainNormalIntensity;                                        // 0x0278 (size: 0x88)
    TArray<class URainyCrowdOverrides*> RainyCrowdOverrides;                          // 0x0300 (size: 0x10)
    bool bForceRainCrowd;                                                             // 0x0310 (size: 0x1)
    FWeatherContextEndPhysicsTickFunction SecondaryTick;                              // 0x0388 (size: 0x30)
    TMap<class FString, class UStaticMesh*> CrowdVersionsMap;                         // 0x03C8 (size: 0x50)
    TMap<class FString, class FString> StaticMeshRainOverrideMap;                     // 0x0418 (size: 0x50)
    TMap<class FString, class FString> SkeletalMeshRainOverrideMap;                   // 0x0468 (size: 0x50)
    TArray<TWeakObjectPtr<ULevel>> PendingNewLevels;                                  // 0x04B8 (size: 0x10)
    TArray<TWeakObjectPtr<ULevel>> PendingNewLevelsAsync;                             // 0x04C8 (size: 0x10)
    TArray<FString> ManagedLevelNames;                                                // 0x04D8 (size: 0x10)

    void OnLevelRemovedFromWorld(class ULevel* InLevel, class UWorld* InWorld);
    void OnLevelAddedToWorld(class ULevel* InLevel, class UWorld* InWorld);
    void ManageNewLevelAsync(class ULevel* InLevel);
    void ManageNewLevel(class ULevel* InLevel);
    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x4E8

class UWeatherSkyAtmosphereComponent : public USkyAtmosphereComponent
{
    FGameplayTag WeatherSkyLuminanceFactor;                                           // 0x02D8 (size: 0x8)

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x2E0

class UWeatherSkyLightComponent : public USkyLightComponent
{
    FGameplayTag CurrentDayTime;                                                      // 0x0428 (size: 0x8)
    FGameplayTag CurrentWeatherTime;                                                  // 0x0430 (size: 0x8)
    FGameplayTag WeatherVariability;                                                  // 0x0438 (size: 0x8)
    FGameplayTag LightingDataAssetRef;                                                // 0x0440 (size: 0x8)
    class UCurveFloat* VariabilityCurveHandle;                                        // 0x0448 (size: 0x8)

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x450

class UWeatherSkyMeshComponent : public UStaticMeshComponent
{
    FGameplayTag NormalizedDayTime;                                                   // 0x0500 (size: 0x8)
    FGameplayTag NormalizedWeatherTime;                                               // 0x0508 (size: 0x8)
    FGameplayTag WeatherVariability;                                                  // 0x0510 (size: 0x8)
    class USkyMaterialSetup* SkyMaterialSetup;                                        // 0x0518 (size: 0x8)
    class UMaterialInterface* SkyMaterialInstance;                                    // 0x0520 (size: 0x8)
    class UCurveFloat* VariabilityCurveHandle;                                        // 0x0528 (size: 0x8)

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x530

class UWeatherSunDirLightComponent : public UDirectionalLightComponent
{
    FGameplayTag CurrentDayTime;                                                      // 0x03F8 (size: 0x8)
    FGameplayTag CurrentWeatherTime;                                                  // 0x0400 (size: 0x8)
    FGameplayTag WeatherVariability;                                                  // 0x0408 (size: 0x8)
    FGameplayTag LightingDataAssetRef;                                                // 0x0410 (size: 0x8)
    FGameplayTag SunDirection;                                                        // 0x0418 (size: 0x8)
    FRuntimeFloatCurve ElevationOffsetCurve;                                          // 0x0420 (size: 0x88)
    FRuntimeFloatCurve OrientationOffsetCurve;                                        // 0x04A8 (size: 0x88)
    FRotator CurrentRotator;                                                          // 0x0530 (size: 0xC)
    float NorthOffset;                                                                // 0x053C (size: 0x4)
    class UCurveFloat* VariabilityCurveHandle;                                        // 0x0540 (size: 0x8)

    void SetOrientationCurveValueAtTime(float InTime, float InValue);
    void SetElevationCurveValueAtTime(float InTime, float InValue);
    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
    void ClearOrientationCurve();
    void ClearElevationCurve();
}; // Size: 0x550

class UWeatherTimelapseLogicComponent : public UWeatherPlayerComponent
{
    FGameplayTag WeatherEvolution;                                                    // 0x0140 (size: 0x8)
    FWeatherLapse CurrentTimelapse;                                                   // 0x0148 (size: 0x120)

    void OnRaceWon(FName CompetitorId);
}; // Size: 0x278

class UWeatherWindSourceComponent : public UWindDirectionalSourceComponent
{
    FGameplayTag CurrentDayTime;                                                      // 0x0220 (size: 0x8)
    FGameplayTag WindDirection;                                                       // 0x0228 (size: 0x8)

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x230

class UWheelSlipEffect : public UParticleEffect
{
}; // Size: 0x240

class UWheelTrailEffect : public UParticleEffect
{
}; // Size: 0x240

#endif
