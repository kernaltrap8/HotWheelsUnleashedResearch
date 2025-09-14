#ifndef UE4SS_SDK_ignitionaudio_HPP
#define UE4SS_SDK_ignitionaudio_HPP

#include "ignitionaudio_enums.hpp"

struct FAudioEngineLimiterData
{
    bool bOverridePhysicThrottle;                                                     // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FIgnitionAudioCameraSnapshotDataTableRow : public FIgnitionAudioDataTableRowBase
{
    FName SnapshotGroupName;                                                          // 0x0008 (size: 0x8)
    FName SnapshotName;                                                               // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FIgnitionAudioDataTableRowBase : public FTableRowBase
{
}; // Size: 0x8

struct FIgnitionAudioEventHandle
{
    int32 AudioEventHandle;                                                           // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FIgnitionAudioFlexLodSetup
{
    TMap<class FName, class bool> ItemSetup;                                          // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FIgnitionAudioFlexPlatformSetup
{
    EIgnitionPlatformHardware Platform;                                               // 0x0000 (size: 0x1)
    TArray<FIgnitionAudioFlexLodSetup> LodSetups;                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionAudioFlexRtItem
{
    class UIgnitionAudioFlexItem* ConfigItem;                                         // 0x0000 (size: 0x8)

}; // Size: 0x20

struct FIgnitionAudioGlobalOptionDataTableRow : public FIgnitionAudioDataTableRowBase
{
}; // Size: 0x8

struct FIgnitionAudioPlayerBasedBoolParamEntry : public FIgnitionAudioPlayerBasedParamEntry
{
    class UIgnitionAudioPlayerBasedBoolParameter* BoolParam;                          // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FIgnitionAudioPlayerBasedFloatParamEntry : public FIgnitionAudioPlayerBasedParamEntry
{
    class UIgnitionAudioPlayerBasedFloatParameter* FloatParam;                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FIgnitionAudioPlayerBasedIntParamEntry : public FIgnitionAudioPlayerBasedParamEntry
{
    class UIgnitionAudioPlayerBasedIntParameter* IntParam;                            // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FIgnitionAudioPlayerBasedParamEntry
{
    FName Key;                                                                        // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionAudioRTPCToSkipOnSplitScreenDataTableRow : public FIgnitionAudioDataTableRowBase
{
}; // Size: 0x8

struct FIgnitionAudioSetSnapshotDescriptor
{
    FName SnapshotGroupName;                                                          // 0x0000 (size: 0x8)
    FName SnapshotName;                                                               // 0x0008 (size: 0x8)
    bool bSetSnapshotOnEnter;                                                         // 0x0010 (size: 0x1)
    bool bSetSnapshotOnExit;                                                          // 0x0011 (size: 0x1)

}; // Size: 0x14

struct FIgnitionAudioUIEventHandle
{
    int32 AudioUIEventHandle;                                                         // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FIgnitionAudioUISfxDataTableRow : public FIgnitionAudioDataTableRowBase
{
    class UIgnitionAudioEvent* AudioEvent;                                            // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionAudioVoiceOver
{
    FName SoundCategory;                                                              // 0x0000 (size: 0x8)
    FString SoundEvent;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionPolyphonyAudioData
{
    FLodVehiclePlayAudioData LodConfiguration;                                        // 0x0000 (size: 0x1C)
    FLodPolyphonyVehiclePlayAudioData PolyphonyData;                                  // 0x001C (size: 0x8)
    bool bEditorOnly;                                                                 // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FIgnitionPolyphonyPlatforms
{
    EIgnitionPlatformHardware Platform;                                               // 0x0000 (size: 0x1)
    TArray<FIgnitionPolyphonyAudioData> PolyphonyAudioData;                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FLodPolyphonyVehiclePlayAudioData
{
    float DistanceFromFramedVehicle;                                                  // 0x0000 (size: 0x4)
    int32 MaxNumVehicles;                                                             // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FLodVehiclePlayAudioData
{
    bool bPlayEngineAudio;                                                            // 0x0000 (size: 0x1)
    bool bPlayExhaustAudio;                                                           // 0x0001 (size: 0x1)
    bool bPlayEngineLODAudio;                                                         // 0x0002 (size: 0x1)
    bool bPlayBackfireAudio;                                                          // 0x0003 (size: 0x1)
    bool bPlaySuperchargerAudio;                                                      // 0x0004 (size: 0x1)
    bool bPlayTransmissionAudio;                                                      // 0x0005 (size: 0x1)
    bool bPlayBackfireOnGearSwitchAudio;                                              // 0x0006 (size: 0x1)
    bool bPlayGearUpChangeAudio;                                                      // 0x0007 (size: 0x1)
    bool bPlayGearDownChangeAudio;                                                    // 0x0008 (size: 0x1)
    bool bPlayBrakesAudio;                                                            // 0x0009 (size: 0x1)
    float PlayedWheelsAudioPercentage;                                                // 0x000C (size: 0x4)
    bool bPlayCollisionAudio;                                                         // 0x0010 (size: 0x1)
    bool bPlayScratchAudio;                                                           // 0x0011 (size: 0x1)
    bool bPlayPilotCollisionAudio;                                                    // 0x0012 (size: 0x1)
    bool bPlayPilotScratchAudio;                                                      // 0x0013 (size: 0x1)
    bool bPlayWindEffectAudio;                                                        // 0x0014 (size: 0x1)
    bool bPlayWheelLandingAudio;                                                      // 0x0015 (size: 0x1)
    float DataComponentDeferredTickTime;                                              // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FPhysicalMaterialAudioData : public FTableRowBase
{
}; // Size: 0x8

struct FPlayerPolyphonyDataVehicle
{
}; // Size: 0x10

struct FPolyphonyDataCache
{
    float Distance;                                                                   // 0x0000 (size: 0x4)
    int32 MaxNumVehicles;                                                             // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FPolyphonyDataVehicle
{
}; // Size: 0x20

class AIgnitionAudioManagers : public AActor
{
    TArray<class UIgnitionAudioManagerComponent*> CachedManagers;                     // 0x0220 (size: 0x10)

}; // Size: 0x230

class AIgnitionAudioRTDataManager : public AActor
{
    TArray<class APlayerCameraManager*> PlayerCameraManagers;                         // 0x0220 (size: 0x10)
    TArray<class APlayerController*> PlayerControllers;                               // 0x0230 (size: 0x10)
    TArray<class APawn*> FramedPawns;                                                 // 0x0240 (size: 0x10)
    TArray<class AActor*> ViewTargetActors;                                           // 0x0250 (size: 0x10)
    TArray<TScriptInterface<IIgnitionAudioRTDataElement>> DataElements;               // 0x0270 (size: 0x10)

}; // Size: 0x288

class AIgnitionAudioSourceMovementTrack : public AIgnitionAudioSourceMovementTrackInterface
{
    class UIgnitionAudioPathComponent* PathComponent;                                 // 0x0220 (size: 0x8)

}; // Size: 0x228

class AIgnitionAudioTrigger : public AActor
{
    class UPrimitiveComponent* PrimitiveComp;                                         // 0x0220 (size: 0x8)
    bool bCollisionVehicleOnly;                                                       // 0x0228 (size: 0x1)
    bool bUseSpecificCollisionObjectType;                                             // 0x0229 (size: 0x1)
    TEnumAsByte<ECollisionChannel> TriggeringObjectType;                              // 0x022A (size: 0x1)
    TArray<class UIgnitionAudioBaseTriggeredAction*> StartOverlapActions;             // 0x0230 (size: 0x10)
    TArray<class UIgnitionAudioBaseTriggeredAction*> EndOverlapActions;               // 0x0240 (size: 0x10)

    void OnComponentEndOverlap(class UPrimitiveComponent* InOverlappedComponent, class AActor* InOtherActor, class UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex);
    void OnComponentBeginOverlap(class UPrimitiveComponent* InOverlappedComponent, class AActor* InOtherActor, class UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex, bool bInFromSweep, const FHitResult& InSweepResult);
}; // Size: 0x258

class AIgnitionAudioVolume : public AVolume
{
    bool bCollisionVehicleOnly;                                                       // 0x0258 (size: 0x1)
    bool bUseSpecificCollisionObjectType;                                             // 0x0259 (size: 0x1)
    TEnumAsByte<ECollisionChannel> TriggeringObjectType;                              // 0x025A (size: 0x1)
    TArray<class UIgnitionAudioBaseTriggeredAction*> StartOverlapActions;             // 0x0260 (size: 0x10)
    TArray<class UIgnitionAudioBaseTriggeredAction*> EndOverlapActions;               // 0x0270 (size: 0x10)

    void OnEndOverlap(class UPrimitiveComponent* InOverlappedComponent, class AActor* InOtherActor, class UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex);
    void OnBeginOverlap(class UPrimitiveComponent* InOverlappedComponent, class AActor* InOtherActor, class UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex, bool bInFromSweep, const FHitResult& InSweepResult);
}; // Size: 0x288

class IIgnitionAmbientAudioTrigger : public IInterface
{
}; // Size: 0x28

class IIgnitionAudioRTDataElement : public IInterface
{
}; // Size: 0x28

class IIgnitionAudioVoiceOverDataProvider : public IInterface
{
}; // Size: 0x28

class UIgnitionAmbienceAudioComponent : public UActorComponent
{
    float TargetRainIntensityValue;                                                   // 0x00B0 (size: 0x4)
    float TargetThunderIntensityValue;                                                // 0x00B4 (size: 0x4)
    float TargetWindIntensityValue;                                                   // 0x00B8 (size: 0x4)
    float TargetNormalizedDayTimeValue;                                               // 0x00BC (size: 0x4)

}; // Size: 0xC0

class UIgnitionAmbienceAudioManager : public UIgnitionAudioManagerComponent
{
    float LastRainIntensityValue;                                                     // 0x00B8 (size: 0x4)
    float LastThunderIntensityValue;                                                  // 0x00BC (size: 0x4)
    float LastWindIntensityValue;                                                     // 0x00C0 (size: 0x4)
    float LastNormalizedDayTimeValue;                                                 // 0x00C4 (size: 0x4)
    TArray<class UIgnitionAmbienceAudioComponent*> AmbienceAudioComponents;           // 0x00C8 (size: 0x10)

}; // Size: 0xE0

class UIgnitionAudioBaseTriggeredAction : public UObject
{
}; // Size: 0x28

class UIgnitionAudioCameraSnapshotComponent : public UActorComponent
{
    class UDataTable* CameraSnapshotDataTable;                                        // 0x00B0 (size: 0x8)
    class AIgnitionBaseCameraManager* CameraManagerActor;                             // 0x00B8 (size: 0x8)

    void OnSwitchCamera(const FIgnitionCameraAttributes& InNewCameraAttributes);
}; // Size: 0xC0

class UIgnitionAudioDataAsset : public UIgnitionDataAsset
{
}; // Size: 0x40

class UIgnitionAudioEvent : public UIgnitionAudioDataAsset
{
}; // Size: 0x40

class UIgnitionAudioFlexAsset : public UDataAsset
{
    TArray<class UIgnitionAudioFlexBinder*> Binders;                                  // 0x0030 (size: 0x10)
    TMap<class FName, class UIgnitionAudioFlexMacro*> Macros;                         // 0x0040 (size: 0x50)
    TMap<class FName, class UIgnitionAudioFlexItem*> Items;                           // 0x0090 (size: 0x50)
    float DeactivationDistance;                                                       // 0x00E0 (size: 0x4)
    EIgnitionPlatformHardware FallbackPlatform;                                       // 0x00E4 (size: 0x1)
    bool EnabledLodding;                                                              // 0x00E5 (size: 0x1)
    TArray<FIgnitionAudioFlexPlatformSetup> PlatformSetups;                           // 0x00E8 (size: 0x10)
    FString RTPC_Doppler;                                                             // 0x00F8 (size: 0x10)
    bool bAutoComputeVelocity;                                                        // 0x0108 (size: 0x1)
    bool bComputeVelocityExternally;                                                  // 0x0109 (size: 0x1)
    FVector2D DopplerEffectValueRange;                                                // 0x010C (size: 0x8)

    void PopulateItems();
}; // Size: 0x118

class UIgnitionAudioFlexBinder : public UObject
{
}; // Size: 0x38

class UIgnitionAudioFlexCmd : public UObject
{
    FName Item;                                                                       // 0x0028 (size: 0x8)

}; // Size: 0x30

class UIgnitionAudioFlexCmdCustomEvent : public UIgnitionAudioFlexCmd
{
    FString Event;                                                                    // 0x0030 (size: 0x10)

}; // Size: 0x40

class UIgnitionAudioFlexCmdEvent : public UIgnitionAudioFlexCmd
{
    FString Event;                                                                    // 0x0030 (size: 0x10)

}; // Size: 0x40

class UIgnitionAudioFlexCmdMacro : public UIgnitionAudioFlexCmd
{
    FName Macro;                                                                      // 0x0030 (size: 0x8)

}; // Size: 0x38

class UIgnitionAudioFlexCmdRTPC : public UIgnitionAudioFlexCmd
{
    FString RTPC;                                                                     // 0x0030 (size: 0x10)
    float Value;                                                                      // 0x0040 (size: 0x4)
    bool UseFixedValue;                                                               // 0x0044 (size: 0x1)
    int32 InterpolationTimeMs;                                                        // 0x0048 (size: 0x4)

}; // Size: 0x50

class UIgnitionAudioFlexCmdStop : public UIgnitionAudioFlexCmd
{
}; // Size: 0x30

class UIgnitionAudioFlexCmdSwitch : public UIgnitionAudioFlexCmd
{
    FString Group;                                                                    // 0x0030 (size: 0x10)
    FString State;                                                                    // 0x0040 (size: 0x10)

}; // Size: 0x50

class UIgnitionAudioFlexComponent : public UActorComponent
{
    class UIgnitionAudioFlexAsset* Asset;                                             // 0x00C0 (size: 0x8)
    TArray<class UIgnitionAudioFlexBinder*> Binders;                                  // 0x00C8 (size: 0x10)
    TMap<class FName, class FIgnitionAudioFlexRtItem> RtItems;                        // 0x00E0 (size: 0x50)

    void Stop(const FName& InItem);
    void SetSwitch(const FName& InItem, FString InGroup, FString InState);
    void SetRTPCValue(const FName& InItem, FString InRTPC, float InValue, int32 InInterpolationTimeMs);
    void SetGlobalRTPC(FString InRTPCName, float InRTPCValue, float InInterpolationTimeSeconds);
    void PostEventWithObject(const FName& InItem, class UObject* EventObj, bool InContinuous);
    void PostEvent(const FName& InItem, FString InEvent, bool InContinuous);
    void PostCustomEvent(const FName& InItem, FString InEvent, bool InContinuous);
    void LoadBanksByName(const TSet<FString>& InBankNames);
    void FlexInit();
    void FlexDeinit();
    void ExecMacro(const FName& InMacro, float InValue);
    void DeactivateItem(const FName& InItem);
    void DeactivateAllItems();
    void ApplyCustomization(const TMap<class FString, class FString>& CustomAudioEvents);
    void ActivateItem(const FName& InItem);
    void ActivateAllItems();
}; // Size: 0x1D0

class UIgnitionAudioFlexItem : public UObject
{
    FName Socket;                                                                     // 0x0028 (size: 0x8)
    bool Active;                                                                      // 0x0030 (size: 0x1)
    bool Orphaned;                                                                    // 0x0031 (size: 0x1)
    bool bComputeDistanceFromFramed;                                                  // 0x0032 (size: 0x1)
    float ItemDopplerExp;                                                             // 0x0034 (size: 0x4)

}; // Size: 0x38

class UIgnitionAudioFlexMacro : public UObject
{
}; // Size: 0x28

class UIgnitionAudioFlexMacroSeq : public UIgnitionAudioFlexMacro
{
    TArray<class UIgnitionAudioFlexCmd*> Cmds;                                        // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIgnitionAudioFunctionLibrary : public UBlueprintFunctionLibrary
{

    FIgnitionAudioUIEventHandle UpdateUIEvent(FIgnitionAudioUIEventHandle InHandle, const FName& InParamId, float InValue);
    void StopUIEvent(FIgnitionAudioUIEventHandle InHandle);
    void SetSpeakerOutputVolume(float InVolume, int32 InPlayerIndex);
    void SetHapticOutputVolume(float InVolume, int32 InPlayerIndex);
    void SetHapticMotionIntensity(float InIntensity);
    void RemoveSpeakerDevice(int32 InPlayerIndex);
    void RemoveHapticDevice(int32 InPlayerIndex);
    FIgnitionAudioUIEventHandle PostUIEvent(const FName& InEventId, const FName& InContext);
    void ConfigureSpeakerDevice(class UWorld* InWorld, bool bForceRecreate);
    void ConfigureHapticDevice(class UWorld* InWorld, bool bForceRecreate);
}; // Size: 0x28

class UIgnitionAudioGlobalParameter : public UObject
{
}; // Size: 0x28

class UIgnitionAudioManagerComponent : public UActorComponent
{
    EIgnitionAudioManagerComponentMode ManagerMode;                                   // 0x00B0 (size: 0x1)

}; // Size: 0xB8

class UIgnitionAudioMovableSourceComponent : public UIgnitionAudioMovableSourceInterface
{
    FVector2D PawnDistanceThresholdsInMeter;                                          // 0x00B0 (size: 0x8)
    class AIgnitionAudioSourceMovementTrack* MovementTrack;                           // 0x00B8 (size: 0x8)
    TArray<class APlayerCameraManager*> PlayerCameraManagers;                         // 0x00C0 (size: 0x10)

    void MoveToStart();
    void MoveToEnd();
}; // Size: 0xF8

class UIgnitionAudioMusicDataAsset : public UIgnitionAudioDataAsset
{
}; // Size: 0x40

class UIgnitionAudioPathComponent : public USceneComponent
{
    bool bDbgDrawCapsule;                                                             // 0x01F8 (size: 0x1)
    float DbgCapsuleRadiusInMeter;                                                    // 0x01FC (size: 0x4)
    TArray<FVector> PathPoints;                                                       // 0x0200 (size: 0x10)

    void AlignPathStartToCurrentLocation();
}; // Size: 0x210

class UIgnitionAudioPlayerBasedBoolParameter : public UIgnitionAudioPlayerBasedParameter
{
}; // Size: 0x28

class UIgnitionAudioPlayerBasedFloatParameter : public UIgnitionAudioPlayerBasedParameter
{
}; // Size: 0x28

class UIgnitionAudioPlayerBasedIntParameter : public UIgnitionAudioPlayerBasedParameter
{
}; // Size: 0x28

class UIgnitionAudioPlayerBasedParameter : public UObject
{
}; // Size: 0x28

class UIgnitionAudioPlayerBasedParametersComponent : public UActorComponent
{
    TArray<FIgnitionAudioPlayerBasedBoolParamEntry> BoolParameters;                   // 0x00B0 (size: 0x10)
    TArray<FIgnitionAudioPlayerBasedIntParamEntry> IntParameters;                     // 0x00C0 (size: 0x10)
    TArray<FIgnitionAudioPlayerBasedFloatParamEntry> FloatParameters;                 // 0x00D0 (size: 0x10)
    class APlayerController* TargetPlayerController;                                  // 0x00E0 (size: 0x8)

}; // Size: 0xE8

class UIgnitionAudioPlayerInteriorComponent : public UActorComponent
{
    class AActor* TargetActor;                                                        // 0x00B0 (size: 0x8)
    FVector BoxMarginPercentage;                                                      // 0x00B8 (size: 0xC)
    float SphereMarginPercentage;                                                     // 0x00C4 (size: 0x4)
    float DbgDrawThickness;                                                           // 0x00C8 (size: 0x4)
    bool bRegisteredOnManager;                                                        // 0x00CC (size: 0x1)
    float CurrentFactor;                                                              // 0x00D0 (size: 0x4)
    class UShapeComponent* ShapeComponent;                                            // 0x00D8 (size: 0x8)
    TArray<class APlayerCameraManager*> PlayerCameraManagers;                         // 0x00E0 (size: 0x10)

}; // Size: 0xF0

class UIgnitionAudioPlayerInteriorGlobalParameterManager : public UIgnitionAudioManagerComponent
{
    TEnumAsByte<EPlayerInteriorParameterSelectionFunction> SelectionFunction;         // 0x00B8 (size: 0x1)
    TArray<class UIgnitionAudioPlayerInteriorParameterComponent*> PlayerInteriorParameterComponents; // 0x00C0 (size: 0x10)
    TArray<class UIgnitionAudioPlayerInteriorComponent*> PlayerInteriorComponents;    // 0x00D0 (size: 0x10)
    float CurrentInteriorFactor;                                                      // 0x00E0 (size: 0x4)

}; // Size: 0xF8

class UIgnitionAudioPlayerInteriorParameterComponent : public UActorComponent
{
    TEnumAsByte<EPlayerInteriorParameterSelectionFunction> SelectionFunction;         // 0x00B0 (size: 0x1)
    float CurrentInteriorFactor;                                                      // 0x00B4 (size: 0x4)

}; // Size: 0xB8

class UIgnitionAudioRewindSfxComponent : public UActorComponent
{
    FVector2D RewindSpeedThresholds;                                                  // 0x00B0 (size: 0x8)

}; // Size: 0xC0

class UIgnitionAudioServiceProvider : public UObject
{
    class UDataTable* GlobalOptionDataTable;                                          // 0x0028 (size: 0x8)
    class UDataTable* UISfxDataTable;                                                 // 0x0030 (size: 0x8)
    class UDataTable* RTPCToSkipOnSplitScreenDataTable;                               // 0x0038 (size: 0x8)
    class UIgnitionAudioEvent* MusicAudioEvent;                                       // 0x0040 (size: 0x8)

}; // Size: 0x48

class UIgnitionAudioSetMusicContextFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FString MusicContext;                                                             // 0x0028 (size: 0x10)
    bool bExecuteOnEnter;                                                             // 0x0038 (size: 0x1)
    bool bExeucteOnExit;                                                              // 0x0039 (size: 0x1)

}; // Size: 0x40

class UIgnitionAudioSetSpatializationStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bPostEventOnEnter;                                                           // 0x0028 (size: 0x1)
    bool bPostEventOnExit;                                                            // 0x0029 (size: 0x1)

}; // Size: 0x30

class UIgnitionAudioSetSplitScreenStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bPostEventOnEnter;                                                           // 0x0028 (size: 0x1)
    bool bPostEventOnExit;                                                            // 0x0029 (size: 0x1)

}; // Size: 0x30

class UIgnitionAudioUIEventHandleUtility : public UObject
{
}; // Size: 0x28

class UIgnitionAudioUISfxDataAsset : public UIgnitionAudioDataAsset
{
}; // Size: 0x40

class UIgnitionAudioVehicleDataComponent : public UActorComponent
{
    bool bUpdateDataEvenOnGhost;                                                      // 0x00B0 (size: 0x1)
    FName Key_InputThrottle;                                                          // 0x00B4 (size: 0x8)
    FName Key_InputBrake;                                                             // 0x00BC (size: 0x8)
    FName Key_InputClutch;                                                            // 0x00C4 (size: 0x8)
    FName Key_EngineThrottle;                                                         // 0x00CC (size: 0x8)
    FName Key_EngineTorqueEfficiency;                                                 // 0x00D4 (size: 0x8)
    FName Key_Gear;                                                                   // 0x00DC (size: 0x8)
    FName Key_SpeedKmH;                                                               // 0x00E4 (size: 0x8)
    FName Key_ForwardSpeedKmH;                                                        // 0x00EC (size: 0x8)
    FName Key_RPM;                                                                    // 0x00F4 (size: 0x8)
    FName Key_NormalizedRPM;                                                          // 0x00FC (size: 0x8)
    FName Key_TuckInLevel;                                                            // 0x0104 (size: 0x8)
    FName Key_DoingBurnout;                                                           // 0x010C (size: 0x8)
    FName Key_CustomLimiterIndex;                                                     // 0x0114 (size: 0x8)
    FName Key_ElectronicThrottleModulation;                                           // 0x011C (size: 0x8)
    FName Key_IsLimiterReached;                                                       // 0x0124 (size: 0x8)
    FName Key_IsFuelOver;                                                             // 0x012C (size: 0x8)
    TMap<int32, float> AudioLimiterSwitchoffHysteresisMap;                            // 0x0138 (size: 0x50)
    TMap<class FName, class bool> BoolDataMap;                                        // 0x0188 (size: 0x50)
    TMap<FName, int32> IntDataMap;                                                    // 0x01D8 (size: 0x50)
    TMap<FName, float> FloatDataMap;                                                  // 0x0228 (size: 0x50)
    TMap<class FName, class FVector> VectorDataMap;                                   // 0x0278 (size: 0x50)
    class APhysicsVehiclePawn* PhysicsVehiclePawn;                                    // 0x02C8 (size: 0x8)
    class UMotorbikeInputHandler* MotorbikeInputHandler;                              // 0x02D0 (size: 0x8)
    class URiderHelpVehicleElement* RiderHelp;                                        // 0x02D8 (size: 0x8)
    class UTCSVehicleElement* TCS;                                                    // 0x02E0 (size: 0x8)
    class UFuelTankVehicleElement* FuelTank;                                          // 0x02E8 (size: 0x8)

}; // Size: 0x308

class UIgnitionAudioVoiceOverComponent : public USceneComponent
{
    FIgnitionAudioVoiceOverComponentOnAllVoiceOverEndedDelegate OnAllVoiceOverEndedDelegate; // 0x0200 (size: 0x10)
    void OnIgnitionAudioVoiceOverStoppedDelegate();
    UClass* DataProvider;                                                             // 0x0210 (size: 0x8)

    bool UnregisterVoiceOver(FName InCategory, FName InSoundEvent);
    void UnregisterAutomaticVoiceOver(FName InCategory);
    void ResumeCurrentEvent();
    bool RemoveRawVoiceOver(FName InEventName);
    bool RegisterVoiceOver(FName InCategory, FName InSoundEvent, bool bRegisterCategoryHistory, bool bForcePlay);
    void RegisterAutomaticVoiceOver(FName InCategory);
    void PauseCurrentEvent();
    void OnIgnitionAudioVoiceOverStoppedDelegate__DelegateSignature();
    bool IsCurrentEventPaused();
    bool AddRawVoiceOver(FName InEventName, bool bForcePlay);
}; // Size: 0x260

class UIgnitionCrowdAudioComponent : public UActorComponent
{
    bool bEnableCheckByDistanceFromPawn;                                              // 0x00B0 (size: 0x1)
    float DistanceFromPawn;                                                           // 0x00B4 (size: 0x4)
    float TargetExcitementValue;                                                      // 0x00B8 (size: 0x4)
    float TargetReactionValue;                                                        // 0x00BC (size: 0x4)

}; // Size: 0xC0

class UIgnitionCrowdAudioManager : public UIgnitionAudioManagerComponent
{
    bool ActivateTickDistributionOptimization;                                        // 0x00B8 (size: 0x1)
    int32 ComponentsElaboratedPerTick;                                                // 0x00BC (size: 0x4)
    float LastExcitementValue;                                                        // 0x00C0 (size: 0x4)
    float LastReactionValue;                                                          // 0x00C4 (size: 0x4)
    TArray<class UIgnitionCrowdAudioComponent*> CrowdAudioComponents;                 // 0x00C8 (size: 0x10)

}; // Size: 0xF8

class UIgnitionCrowdAudioManagerTestComponent : public UActorComponent
{
    float Excitement;                                                                 // 0x00B0 (size: 0x4)
    float Reaction;                                                                   // 0x00B4 (size: 0x4)
    bool bDbgEnableTestMode;                                                          // 0x00B8 (size: 0x1)
    FName DbgExcitementUpKeyName;                                                     // 0x00BC (size: 0x8)
    FName DbgExcitementDownKeyName;                                                   // 0x00C4 (size: 0x8)
    FName DbgExcitementResetKeyName;                                                  // 0x00CC (size: 0x8)
    float DbgExcitementRaiseAmountPerSecond;                                          // 0x00D4 (size: 0x4)
    float DbgExcitementLowerAmountPerSecond;                                          // 0x00D8 (size: 0x4)
    FName DbgReactionUpKeyName;                                                       // 0x00DC (size: 0x8)
    FName DbgReactionDownKeyName;                                                     // 0x00E4 (size: 0x8)
    FName DbgReactionResetKeyName;                                                    // 0x00EC (size: 0x8)
    float DbgReactionRaiseAmountPerSecond;                                            // 0x00F4 (size: 0x4)
    float DbgReactionLowerAmountPerSecond;                                            // 0x00F8 (size: 0x4)

}; // Size: 0x110

class UIgnitionMusicCommandFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TEnumAsByte<EIgnitionMusicCommnadType> MusicCommand;                              // 0x0028 (size: 0x1)
    bool bExecuteOnEnter;                                                             // 0x0029 (size: 0x1)
    bool bExeucteOnExit;                                                              // 0x002A (size: 0x1)

}; // Size: 0x30

class UIgnitionPolyphonyAudioManager : public UIgnitionAudioManagerComponent
{
    bool bNotFramedVehicleAutoLod;                                                    // 0x00B8 (size: 0x1)
    int32 NotFramedVehicleLodIndexByDefault;                                          // 0x00BC (size: 0x4)
    bool EnablePolyphonyData;                                                         // 0x00C0 (size: 0x1)
    EIgnitionPlatformHardware FallbackPolyphonyPlatform;                              // 0x00C1 (size: 0x1)
    TArray<FIgnitionPolyphonyPlatforms> LodAndPolyphonyDataPlatforms;                 // 0x00C8 (size: 0x10)
    float TimeEveryTick;                                                              // 0x00D8 (size: 0x4)
    TArray<TWeakObjectPtr<APlayerCameraManager>> PlayerCameraManagers;                // 0x00E0 (size: 0x10)
    TArray<TWeakObjectPtr<APlayerController>> PlayerControllers;                      // 0x00F0 (size: 0x10)

}; // Size: 0x200

class UIgnitionPostAudioEventFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    class UIgnitionAudioEvent* AudioEvent;                                            // 0x0028 (size: 0x8)
    bool bPostEventOnEnter;                                                           // 0x0030 (size: 0x1)
    bool bPostEventOnExit;                                                            // 0x0031 (size: 0x1)

}; // Size: 0x38

class UIgnitionSetAudioSnapshotFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TArray<FIgnitionAudioSetSnapshotDescriptor> Snapshots;                            // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIgnitionVehicleAudioComponent : public UIgnitionActorComponent
{
    FName EngineSocketName;                                                           // 0x00C8 (size: 0x8)
    FName ExhaustSocketName;                                                          // 0x00D0 (size: 0x8)
    FName EngineLODSocketName;                                                        // 0x00D8 (size: 0x8)
    FName BackfireSocketName;                                                         // 0x00E0 (size: 0x8)
    bool bUseNormalizedRPM;                                                           // 0x00E8 (size: 0x1)
    float ThrottleInterpolationSpeed;                                                 // 0x00EC (size: 0x4)
    bool bUseEngineThrottle;                                                          // 0x00F0 (size: 0x1)
    float WheelInContactTimeThreshold;                                                // 0x00F4 (size: 0x4)
    float IgnoredCollisionImpulseThreshold;                                           // 0x00F8 (size: 0x4)
    float ScratchMinAngleDeg;                                                         // 0x00FC (size: 0x4)
    float ScratchMinImpulse;                                                          // 0x0100 (size: 0x4)
    float ScratchContinueMinImpulse;                                                  // 0x0104 (size: 0x4)
    float ScratchTime;                                                                // 0x0108 (size: 0x4)
    float ScratchDecayTimeScale;                                                      // 0x010C (size: 0x4)
    float ScratchMinSpeedKmH;                                                         // 0x0110 (size: 0x4)
    float ScratchMaxSpeedKmH;                                                         // 0x0114 (size: 0x4)
    float PilotScratchMinAngleDeg;                                                    // 0x0118 (size: 0x4)
    float PilotScratchMinImpulse;                                                     // 0x011C (size: 0x4)
    float PilotScratchContinueMinImpulse;                                             // 0x0120 (size: 0x4)
    float PilotScratchTime;                                                           // 0x0124 (size: 0x4)
    float PilotScratchDecayTimeScale;                                                 // 0x0128 (size: 0x4)
    float PilotScratchMinSpeedKmH;                                                    // 0x012C (size: 0x4)
    float PilotScratchMaxSpeedKmH;                                                    // 0x0130 (size: 0x4)
    float DownShiftEnable;                                                            // 0x0134 (size: 0x4)
    float DownShiftAttackDuration;                                                    // 0x0138 (size: 0x4)
    float DownShiftDecayDuration;                                                     // 0x013C (size: 0x4)
    float DownShiftRpmPercentageSpike;                                                // 0x0140 (size: 0x4)
    int32 LaunchControlCustomLimiterIndex;                                            // 0x0144 (size: 0x4)
    int32 PitCustomLimiterIndex;                                                      // 0x0148 (size: 0x4)
    TArray<FAudioEngineLimiterData> AudioEngineLimiter;                               // 0x0150 (size: 0x10)
    TArray<FName> PilotFilterCollisionBones;                                          // 0x0160 (size: 0x10)
    FName DataComponentKey_InputThrottle;                                             // 0x0170 (size: 0x8)
    FName DataComponentKey_InputBrake;                                                // 0x0178 (size: 0x8)
    FName DataComponentKey_InputClutch;                                               // 0x0180 (size: 0x8)
    FName DataComponentKey_EngineThrottle;                                            // 0x0188 (size: 0x8)
    FName DataComponentKey_EngineTorqueEfficiency;                                    // 0x0190 (size: 0x8)
    FName DataComponentKey_Gear;                                                      // 0x0198 (size: 0x8)
    FName DataComponentKey_SpeedKmH;                                                  // 0x01A0 (size: 0x8)
    FName DataComponentKey_ForwardSpeedKmH;                                           // 0x01A8 (size: 0x8)
    FName DataComponentKey_RPM;                                                       // 0x01B0 (size: 0x8)
    FName DataComponentKey_NormalizedRPM;                                             // 0x01B8 (size: 0x8)
    FName DataComponentKey_TuckInLevel;                                               // 0x01C0 (size: 0x8)
    FName DataComponentKey_DoingBurnout;                                              // 0x01C8 (size: 0x8)
    FName DataComponentKey_CustomLimiterIndex;                                        // 0x01D0 (size: 0x8)
    FName DataComponentKey_IsLimiterReached;                                          // 0x01D8 (size: 0x8)
    FName DataComponentKey_IsFuelOver;                                                // 0x01E0 (size: 0x8)
    FName DataComponentKey_ElectronicThrottleModulation;                              // 0x01E8 (size: 0x8)
    TEnumAsByte<ETickingGroup> AudioComponentTickGroup;                               // 0x01F0 (size: 0x1)
    bool bDbgDisableEngineAudio;                                                      // 0x01F1 (size: 0x1)
    bool bDbgDisableExhaustAudio;                                                     // 0x01F2 (size: 0x1)
    bool bDbgDisableEngineLODAudio;                                                   // 0x01F3 (size: 0x1)
    bool bDbgDisableBackfireAudio;                                                    // 0x01F4 (size: 0x1)
    bool bDbgDisableSuperchargerAudio;                                                // 0x01F5 (size: 0x1)
    bool bDbgDisableTransmissionAudio;                                                // 0x01F6 (size: 0x1)
    bool bDbgDisableBackfireOnGearSwitchAudio;                                        // 0x01F7 (size: 0x1)
    bool bDbgDisableGearUpChangeAudio;                                                // 0x01F8 (size: 0x1)
    bool bDbgDisableGearDownChangeAudio;                                              // 0x01F9 (size: 0x1)
    bool bDbgDisableBrakesAudio;                                                      // 0x01FA (size: 0x1)
    float DbgDisableWheelsAudioPercentage;                                            // 0x01FC (size: 0x4)
    bool bDbgDisableCollisionAudio;                                                   // 0x0200 (size: 0x1)
    bool bDbgDisableScratchAudio;                                                     // 0x0201 (size: 0x1)
    bool bDbgDisablePilotCollisionAudio;                                              // 0x0202 (size: 0x1)
    bool bDbgDisablePilotScratchAudio;                                                // 0x0203 (size: 0x1)
    bool bDbgDisableWindEffectAudio;                                                  // 0x0204 (size: 0x1)
    bool bDbgDisableWheelLandingAudio;                                                // 0x0205 (size: 0x1)
    FName DbgPhysicalMaterialName;                                                    // 0x0208 (size: 0x8)
    int32 DbgForcedCustomLimiterIndex;                                                // 0x0210 (size: 0x4)
    bool bDoDebugDraw;                                                                // 0x0214 (size: 0x1)
    TArray<TWeakObjectPtr<APlayerCameraManager>> PlayerCameraManagers;                // 0x0248 (size: 0x10)
    TArray<TWeakObjectPtr<APlayerController>> PlayerControllers;                      // 0x0258 (size: 0x10)
    TArray<TWeakObjectPtr<APhysicsVehiclePawn>> FramedPhysicsVehiclePawns;            // 0x0330 (size: 0x10)

}; // Size: 0x468

class UIgnitionVoiceOverFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FName Category;                                                                   // 0x0028 (size: 0x8)
    bool StopOnExit;                                                                  // 0x0030 (size: 0x1)
    bool bPlayOnlyOnce;                                                               // 0x0031 (size: 0x1)
    FName StopTransition;                                                             // 0x0034 (size: 0x8)

    void OnVoiceOverStopped();
}; // Size: 0x40

class UWeatherSoundComponent : public UActorComponent
{
    FGameplayTag TimeOfDay;                                                           // 0x00B8 (size: 0x8)
    FGameplayTag WeatherTime;                                                         // 0x00C0 (size: 0x8)
    FGameplayTag RainStrength;                                                        // 0x00C8 (size: 0x8)
    bool bUseLocalizedRainIntensity;                                                  // 0x00D0 (size: 0x1)
    float ForcedRainIntensity;                                                        // 0x00D4 (size: 0x4)
    float ForcedThunderIntensity;                                                     // 0x00D8 (size: 0x4)
    float ForcedWindIntensity;                                                        // 0x00DC (size: 0x4)
    bool bForceDayTime;                                                               // 0x00E0 (size: 0x1)
    float ForcedDayTimeHour;                                                          // 0x00E4 (size: 0x4)
    float ForcedDayTimeMinute;                                                        // 0x00E8 (size: 0x4)
    float ForcedDayTimeSecond;                                                        // 0x00EC (size: 0x4)
    class UIgnitionAmbienceAudioManager* AmbienceSoundManager;                        // 0x00F0 (size: 0x8)

    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer);
}; // Size: 0x100

#endif
