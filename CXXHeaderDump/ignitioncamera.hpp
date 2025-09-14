#ifndef UE4SS_SDK_ignitioncamera_HPP
#define UE4SS_SDK_ignitioncamera_HPP

#include "ignitioncamera_enums.hpp"

struct FCameraDataTable : public FTableRowBase
{
    TSubclassOf<class ABaseCameraContainer> CameraContainer;                          // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCameraOverridePriority
{
    TWeakObjectPtr<class AActor> CameraActor;                                         // 0x0000 (size: 0x8)
    FName CameraTag;                                                                  // 0x0008 (size: 0x8)
    int32 Priority;                                                                   // 0x0010 (size: 0x4)
    EViewTargetType EActorType;                                                       // 0x0014 (size: 0x1)
    bool IsOverrideValid;                                                             // 0x0015 (size: 0x1)

}; // Size: 0x18

struct FIgnitionCameraAttributes
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    ECameraType Type;                                                                 // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FLinearFirstOrderConfig
{
    bool Enabled;                                                                     // 0x0000 (size: 0x1)
    float ErrorHalvingTime;                                                           // 0x0004 (size: 0x4)
    float InternalTimeStep;                                                           // 0x0008 (size: 0x4)
    float MaxEvolveTime;                                                              // 0x000C (size: 0x4)

}; // Size: 0x10

struct FLinearSecondOrderConfig
{
    bool Enabled;                                                                     // 0x0000 (size: 0x1)
    float AnticipationTime;                                                           // 0x0004 (size: 0x4)
    float NaturalFrequency;                                                           // 0x0008 (size: 0x4)
    float Correction;                                                                 // 0x000C (size: 0x4)
    float ViscousFriction;                                                            // 0x0010 (size: 0x4)
    float InternalTimeStep;                                                           // 0x0014 (size: 0x4)
    float Linearity;                                                                  // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FOrbitCameraInterpolationConfig
{
    float RotationInterpolationSpeed;                                                 // 0x0000 (size: 0x4)
    float DistanceFromTargetInterpolationSpeed;                                       // 0x0004 (size: 0x4)
    float PositionInterpolationSpeed;                                                 // 0x0008 (size: 0x4)
    float FovInterpolationSpeed;                                                      // 0x000C (size: 0x4)
    float PitchRangeInterpolationSpeed;                                               // 0x0010 (size: 0x4)
    float YawRangeInterpolationSpeed;                                                 // 0x0014 (size: 0x4)
    float ScreenOffsetInterpolationSpeed;                                             // 0x0018 (size: 0x4)
    float TargetOffsetInterpolationSpeed;                                             // 0x001C (size: 0x4)
    float ReturnRotationInterpolationSpeed;                                           // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FOrbitCameraKeyFrame
{
    FName KeyFrameId;                                                                 // 0x0000 (size: 0x8)
    FRotator Rotation;                                                                // 0x0008 (size: 0xC)
    float FOV;                                                                        // 0x0014 (size: 0x4)
    float DistanceFromTarget;                                                         // 0x0018 (size: 0x4)
    FVector PositionOffset;                                                           // 0x001C (size: 0xC)
    FVector TargetOffset;                                                             // 0x0028 (size: 0xC)
    FVector2D ScreenOffsetPercentage;                                                 // 0x0034 (size: 0x8)
    FVector2D PitchRange;                                                             // 0x003C (size: 0x8)
    bool MoveTargetEnabled;                                                           // 0x0044 (size: 0x1)
    FVector2D MoveTargetVelocity;                                                     // 0x0048 (size: 0x8)
    FVector2D MoveTargetLimits;                                                       // 0x0050 (size: 0x8)
    bool bEnableYawRange;                                                             // 0x0058 (size: 0x1)
    FVector2D YawRange;                                                               // 0x005C (size: 0x8)
    bool bOverrideDefaultZoomDegDelta;                                                // 0x0064 (size: 0x1)
    float OverrideMaxZoomInDegDelta;                                                  // 0x0068 (size: 0x4)
    float OverrideMaxZoomOutDegDelta;                                                 // 0x006C (size: 0x4)

}; // Size: 0x70

struct FSphericalSecondOrderConfig
{
    bool Enabled;                                                                     // 0x0000 (size: 0x1)
    float TorqueMultiplier;                                                           // 0x0004 (size: 0x4)
    float TorqueLinearity;                                                            // 0x0008 (size: 0x4)
    float CorrectionMultiplier;                                                       // 0x000C (size: 0x4)
    float CorrectionLinearity;                                                        // 0x0010 (size: 0x4)
    float SpeedHalvingTime;                                                           // 0x0014 (size: 0x4)
    bool ZeroVelocityOnReset;                                                         // 0x0018 (size: 0x1)
    float InternalTimeStep;                                                           // 0x001C (size: 0x4)
    bool PreciseInterstepInterpolation;                                               // 0x0020 (size: 0x1)
    float AnticipationTime;                                                           // 0x0024 (size: 0x4)
    float MaxAngleDegError;                                                           // 0x0028 (size: 0x4)

}; // Size: 0x2C

class ABaseCameraContainer : public AIgnitionActor
{
}; // Size: 0x220

class AIgnitionBaseCameraActor : public AActor
{
    class APhysicsVehiclePawn* OwnerVehicle;                                          // 0x0228 (size: 0x8)
    class UIgnitionComponentsStateManager* ComponentsStateManager;                    // 0x0230 (size: 0x8)
    FIgnitionBaseCameraActorOnVehicleHit OnVehicleHit;                                // 0x0238 (size: 0x10)
    void VehicleHit(class AActor* SelfActor, class AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit);

    void HitBegin(class AActor* SelfActor, class AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit);
    void EnableComponents(bool bEnable);
}; // Size: 0x248

class AIgnitionBaseCameraManager : public APlayerCameraManager
{
    FIgnitionBaseCameraManagerViewTargetChangedEvent ViewTargetChangedEvent;          // 0x27B0 (size: 0x10)
    void ViewTargetChangedDelegate(class AActor* NewViewTarget);
    FIgnitionBaseCameraManagerOnBaseCameraSwitched OnBaseCameraSwitched;              // 0x27E8 (size: 0x10)
    void CameraAttributesSwitchedDelegate(const FIgnitionCameraAttributes& NewCameraAttributes);
    TArray<FCameraOverridePriority> CameraOverrides;                                  // 0x27F8 (size: 0x10)
    TWeakObjectPtr<class AActor> CurrentViewTargetActor;                              // 0x2808 (size: 0x8)
    class USphereComponent* AudioListenerCollisionComponent;                          // 0x2818 (size: 0x8)
    bool OverridePostProcessWhenPaused;                                               // 0x2820 (size: 0x1)
    FPostProcessSettings PostProcessSettingsOverrideWhenPaused;                       // 0x2830 (size: 0x550)

    void RemoveOverride(class AActor* InOverrideToRemove);
    void OnViewTargetChanged(class AActor* InNewTarget);
    TArray<FName> GetVisibilitySubset();
    class AIgnitionBaseCameraManager* GetIgnitionPlayerCameraManager(class UObject* WorldContextObject, int32 PlayerIndex);
    class APhysicsVehiclePawn* GetFramedVehicle();
    class AActor* GetCurrentActiveOverride();
    class UIgnitionCameraComponent* GetCameraByName(FString CameraName);
    void ClearViewTargetBlend();
    bool CanBlendWithCurrentCamera();
    void Ansel_SessionStart();
    void Ansel_SessionEnd();
    void Ansel_MultiPartCaptureStart();
    void Ansel_MultiPartCaptureEnd();
    void AddOverride(class AActor* InOverride, class AActor* InViewTargetToReturn);
}; // Size: 0x2DB0

class AIgnitionOrbitCameraActorNew : public ACameraActor
{
    class AActor* OrbitCameraTarget;                                                  // 0x07A0 (size: 0x8)
    FName DefaultOrbitCameraKeyFrameId;                                               // 0x07A8 (size: 0x8)
    TArray<FOrbitCameraKeyFrame> OrbitCameraKeyFrames;                                // 0x07B0 (size: 0x10)
    bool bUseAutoAdaptiveFOV;                                                         // 0x07C0 (size: 0x1)
    bool InheritPositionFromTarget;                                                   // 0x07C1 (size: 0x1)
    bool InheritYawRotationFromTarget;                                                // 0x07C2 (size: 0x1)
    bool InheritPitchRotationFromTarget;                                              // 0x07C3 (size: 0x1)
    bool InheritRollRotationFromTarget;                                               // 0x07C4 (size: 0x1)
    bool bUseAbsoluteCoordinate;                                                      // 0x07C5 (size: 0x1)
    FAxisHelper YawRotationAxis;                                                      // 0x07C8 (size: 0x10)
    FAxisHelper PitchRotationAxis;                                                    // 0x07D8 (size: 0x10)
    FAxisHelper MoveAxisX;                                                            // 0x07E8 (size: 0x10)
    FAxisHelper MoveAxisY;                                                            // 0x07F8 (size: 0x10)
    FAxisHelper ZoomInAxis;                                                           // 0x0808 (size: 0x10)
    FAxisHelper ZoomOutAxis;                                                          // 0x0818 (size: 0x10)
    bool ZoomEnabled;                                                                 // 0x0828 (size: 0x1)
    FOrbitCameraInterpolationConfig InterpolationConfig;                              // 0x082C (size: 0x24)
    float MaxZoomInDegDelta;                                                          // 0x0850 (size: 0x4)
    float MaxZoomOutDegDelta;                                                         // 0x0854 (size: 0x4)
    float TimeToReturnToFrame;                                                        // 0x0858 (size: 0x4)
    float MaxTimeStep;                                                                // 0x085C (size: 0x4)
    bool AutoReturnToFrameIfIdle;                                                     // 0x0860 (size: 0x1)
    float CollisionSphereRadius;                                                      // 0x0864 (size: 0x4)
    TEnumAsByte<ECollisionChannel> SweepChannel;                                      // 0x0868 (size: 0x1)
    TEnumAsByte<ECollisionChannel> OverlapChannel;                                    // 0x0869 (size: 0x1)
    bool InputGiven;                                                                  // 0x08F8 (size: 0x1)
    bool HasReachedKeyFrame;                                                          // 0x08F9 (size: 0x1)
    float HasReachedKeyFrameTolerance;                                                // 0x08FC (size: 0x4)
    bool bRestoreZoom;                                                                // 0x0900 (size: 0x1)
    bool bTestOverlap;                                                                // 0x0901 (size: 0x1)
    float OverlapSphereRadius;                                                        // 0x0904 (size: 0x4)
    FVector OverlapOffset;                                                            // 0x0908 (size: 0xC)
    int32 OffSetMaxTries;                                                             // 0x0914 (size: 0x4)
    bool bDebugDrawTargetPoint;                                                       // 0x0918 (size: 0x1)
    bool bDbgDrawOrbitCameraPositionAndRadius;                                        // 0x0919 (size: 0x1)
    bool bDbgPrintOrbitCameraCollidingActor;                                          // 0x091A (size: 0x1)
    bool bDbgDrawOrbitCameraCollidersOnHit;                                           // 0x091B (size: 0x1)
    bool bReachStartingPosition;                                                      // 0x091C (size: 0x1)

    void SetOrbitCameraTarget(class AActor* InOrbitCameraTarget);
    void ResetToCurrentKeyFrame(bool InForceKeyFrame);
    void MoveToKeyFrame(const FName& InKeyFrameId, bool InForceKeyFrame);
    void MoveToDefaultKeyFrame(bool InForceKeyFrame);
    class UIgnitionCameraComponent* GetOrbitCameraComponent();
}; // Size: 0x940

class AIgnitionShakeCameraActor : public ACameraActor
{
    TSubclassOf<class UCameraShakeBase> ShakeClass;                                   // 0x07A0 (size: 0x8)
    float ShakeScale;                                                                 // 0x07A8 (size: 0x4)
    ECameraShakePlaySpace ShakePlaySpace;                                             // 0x07AC (size: 0x1)
    FRotator ShakeUserPlaySpaceRotator;                                               // 0x07B0 (size: 0xC)

}; // Size: 0x7C0

class AIgnitionShakeCineCameraActor : public ACineCameraActor
{
    TSubclassOf<class UCameraShakeBase> ShakeClass;                                   // 0x0800 (size: 0x8)
    float ShakeScale;                                                                 // 0x0808 (size: 0x4)
    ECameraShakePlaySpace ShakePlaySpace;                                             // 0x080C (size: 0x1)
    FRotator ShakeUserPlaySpaceRotator;                                               // 0x0810 (size: 0xC)

}; // Size: 0x820

class IIgnitionViewTargetable : public IInterface
{
}; // Size: 0x28

class UIgnitionBaseCameraStatesSwitcherComponent : public UIgnitionActorComponent
{
    FName CameraNextActionName;                                                       // 0x00CC (size: 0x8)
    FName CameraPrevActionName;                                                       // 0x00D4 (size: 0x8)
    FName LookBackActionName;                                                         // 0x00DC (size: 0x8)
    bool SelectCameraOnInit;                                                          // 0x00E4 (size: 0x1)
    bool AreCameraInputsActive;                                                       // 0x00E5 (size: 0x1)
    int32 CurrentCameraIndex;                                                         // 0x00E8 (size: 0x4)
    FIgnitionCameraAttributes CurrentCameraAttributes;                                // 0x00EC (size: 0xC)

    void SetCameraInputsActive(bool Inactive);
    void SelectPreviousCamera();
    void SelectNextCamera();
    void SelectFirstCamera();
    void SelectCamera(int32 InCameraIndex);
    void SaveLastUsedCamera();
    void OnCameraSwitchedInput(class APlayerController* Sender);
    void LoadLastUsedCamera();
    int32 FindCameraIndex(const FName& InId);
}; // Size: 0x108

class UIgnitionCameraBehavior : public USceneComponent
{
    bool IsEnabled;                                                                   // 0x01F8 (size: 0x1)
    ECameraBehaviorApplyGroup CameraBehaviorApplyGroup;                               // 0x01F9 (size: 0x1)
    int32 CameraBehaviorPriority;                                                     // 0x01FC (size: 0x4)
    class UIgnitionCameraComponent* ParentCamera;                                     // 0x0200 (size: 0x8)

    void HitDependingBegin(class AActor* SelfActor, class AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit);
}; // Size: 0x210

class UIgnitionCameraComponent : public UCameraComponent
{
    bool bUseBehaviorGroupsAndOrder;                                                  // 0x07C0 (size: 0x1)
    TArray<class UIgnitionCameraBehavior*> CameraBehaviors;                           // 0x07C8 (size: 0x10)
    class AActor* FramedActor;                                                        // 0x07D8 (size: 0x8)
    FName CameraId;                                                                   // 0x07E0 (size: 0x8)
    bool bUsePhysicsVehicleTime;                                                      // 0x07E8 (size: 0x1)
    bool bDbgDrawCameraPosition;                                                      // 0x07E9 (size: 0x1)

}; // Size: 0x850

class UIgnitionCameraDataComponent : public UActorComponent
{
    FVector LastFallLocation;                                                         // 0x00B0 (size: 0xC)

}; // Size: 0xC0

class UIgnitionCameraFunctionLibrary : public UBlueprintFunctionLibrary
{

    void OverrideCameraPostProcess(FPostProcessSettings& InOutDestinationPostProcess, FPostProcessSettings& InSourcePostProcess, bool InOverrideBlendables);
}; // Size: 0x28

class UIgnitionCineCameraComponent : public UCineCameraComponent
{
    class AActor* FramedActor;                                                        // 0x08B8 (size: 0x8)
    FName CameraId;                                                                   // 0x08C0 (size: 0x8)

}; // Size: 0x8D0

class UIgnitionFilterCameraBehavior : public UIgnitionCameraBehavior
{
    bool UseVehicleSpeedAsFilterSpeed;                                                // 0x0210 (size: 0x1)
    FLinearSecondOrderConfig LocationFilterConfig;                                    // 0x0214 (size: 0x1C)
    bool FilterXLocation;                                                             // 0x0230 (size: 0x1)
    bool FilterYLocation;                                                             // 0x0231 (size: 0x1)
    bool FilterZLocation;                                                             // 0x0232 (size: 0x1)
    FSphericalSecondOrderConfig RotationFilterConfig;                                 // 0x0234 (size: 0x2C)
    bool FilterYawRotation;                                                           // 0x0260 (size: 0x1)
    bool FilterPitchRotation;                                                         // 0x0261 (size: 0x1)
    bool FilterRollRotation;                                                          // 0x0262 (size: 0x1)
    class APhysicsVehiclePawn* OwnerVehicle;                                          // 0x0268 (size: 0x8)

}; // Size: 0x370

class UIgnitionFollowCameraViewCameraBehavior : public UIgnitionCameraBehavior
{
}; // Size: 0x210

class UIgnitionHitDependingCameraComponent : public UIgnitionCameraBehavior
{
}; // Size: 0x210

class UIgnitionNearPlaneCameraBehavior : public UIgnitionCameraBehavior
{
    float OverrideNearPlane;                                                          // 0x0210 (size: 0x4)
    bool OverrideMLodDistance;                                                        // 0x0214 (size: 0x1)

}; // Size: 0x220

#endif
