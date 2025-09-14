#ifndef UE4SS_SDK_ignitionaudiowwise_HPP
#define UE4SS_SDK_ignitionaudiowwise_HPP

struct FIgnitionAudioWwiseFlexCompoConfig
{
    float ComponentsAttenuationScalingFactor;                                         // 0x0000 (size: 0x4)
    float ComponentsOcclusionRefreshInterval;                                         // 0x0004 (size: 0x4)
    bool bComponentsUseReverbVolumes;                                                 // 0x0008 (size: 0x1)
    bool bUseSpatialAudio;                                                            // 0x0009 (size: 0x1)
    class UAkAuxBus* EarlyReflectionAuxBus;                                           // 0x0010 (size: 0x8)
    FString EarlyReflectionAuxBusName;                                                // 0x0018 (size: 0x10)
    int32 EarlyReflectionOrder;                                                       // 0x0028 (size: 0x4)
    float EarlyReflectionBusSendGain;                                                 // 0x002C (size: 0x4)
    float EarlyReflectionMaxPathLength;                                               // 0x0030 (size: 0x4)
    uint8 EnableSpotReflectors;                                                       // 0x0034 (size: 0x1)
    float roomReverbAuxBusGain;                                                       // 0x0038 (size: 0x4)
    int32 diffractionMaxEdges;                                                        // 0x003C (size: 0x4)
    int32 diffractionMaxPaths;                                                        // 0x0040 (size: 0x4)
    float diffractionMaxPathLength;                                                   // 0x0044 (size: 0x4)
    uint8 DrawFirstOrderReflections;                                                  // 0x0048 (size: 0x1)
    uint8 DrawSecondOrderReflections;                                                 // 0x0048 (size: 0x1)
    uint8 DrawHigherOrderReflections;                                                 // 0x0048 (size: 0x1)
    uint8 DrawDiffraction;                                                            // 0x0048 (size: 0x1)
    TEnumAsByte<ECollisionChannel> OcclusionCollisionChannel;                         // 0x004C (size: 0x1)

}; // Size: 0x50

struct FIgnitionAudioWwiseFlexItemWrap
{
    class UIgnitionAudioFlexItem* Item;                                               // 0x0000 (size: 0x8)
    class UAkComponent* AkCompo;                                                      // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FIgnitionAudioWwiseFlexManagerBankEntry
{
    class UAkAudioBank* Bank;                                                         // 0x0000 (size: 0x8)

}; // Size: 0x10

struct FIgnitionAudioWwiseGlobalOptionDataTableRow : public FIgnitionAudioGlobalOptionDataTableRow
{
    FString RTPCName;                                                                 // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionAudioWwiseRTPCToSkipOnSplitScreenDataTableRow : public FIgnitionAudioRTPCToSkipOnSplitScreenDataTableRow
{
    FString RTPCName;                                                                 // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FPhysicalMaterialAudioWwiseData : public FPhysicalMaterialAudioData
{
    FString CollisionSwitchState;                                                     // 0x0008 (size: 0x10)
    FString ScratchSwitchState;                                                       // 0x0018 (size: 0x10)
    FString SurfaceSwitchState;                                                       // 0x0028 (size: 0x10)
    class UAkAudioEvent* SurfaceChangedEvent;                                         // 0x0038 (size: 0x8)

}; // Size: 0x40

class AIgnitionAmbientSoundTriggerWwise : public AAkAmbientSound
{
    bool bCollisionVehicleOnly;                                                       // 0x0270 (size: 0x1)
    bool UseBoundsForTickingDistance;                                                 // 0x0271 (size: 0x1)
    float TickingDistance;                                                            // 0x0274 (size: 0x4)
    class UPrimitiveComponent* PrimitiveComp;                                         // 0x0278 (size: 0x8)

    void OnComponentEndOverlap(class UPrimitiveComponent* InOverlappedComponent, class AActor* InOtherActor, class UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex);
    void OnComponentBeginOverlap(class UPrimitiveComponent* InOverlappedComponent, class AActor* InOtherActor, class UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex, bool bInFromSweep, const FHitResult& InSweepResult);
    void AutoSizeSphereWithRollOff();
}; // Size: 0x290

class AIgnitionAudioWwiseFlexManager : public AActor
{
    TArray<FIgnitionAudioWwiseFlexManagerBankEntry> BankEntries;                      // 0x0220 (size: 0x10)

}; // Size: 0x240

class AWwiseInspector : public AActor
{
}; // Size: 0x220

class UIgnitionAkComponent : public UAkComponent
{
    float DeactivationDistance;                                                       // 0x0428 (size: 0x4)
    bool bAutoPlayEvent;                                                              // 0x042C (size: 0x1)

}; // Size: 0x440

class UIgnitionAmbienceAudioWwiseComponent : public UIgnitionAmbienceAudioComponent
{
    FString RTPC_RainIntensity;                                                       // 0x00C0 (size: 0x10)
    FString RTPC_ThunderIntensity;                                                    // 0x00D0 (size: 0x10)
    FString RTPC_WindIntensity;                                                       // 0x00E0 (size: 0x10)
    FString RTPC_DayTime;                                                             // 0x00F0 (size: 0x10)

}; // Size: 0x108

class UIgnitionAudioEventWwise : public UIgnitionAudioEvent
{
    class UAkAudioEvent* AkAudioEvent;                                                // 0x0040 (size: 0x8)

}; // Size: 0x48

class UIgnitionAudioWwiseBaseTriggeredAction : public UIgnitionAudioBaseTriggeredAction
{
}; // Size: 0x28

class UIgnitionAudioWwiseFlexAsset : public UIgnitionAudioFlexAsset
{
    TArray<class UAkAudioBank*> Banks;                                                // 0x0118 (size: 0x10)
    FIgnitionAudioWwiseFlexCompoConfig Config;                                        // 0x0128 (size: 0x50)

}; // Size: 0x178

class UIgnitionAudioWwiseFlexComponent : public UIgnitionAudioFlexComponent
{
    FString RTPC_DFB;                                                                 // 0x01D0 (size: 0x10)
    bool bEnableDopplerOnSplitScreen;                                                 // 0x01E0 (size: 0x1)
    bool bEnableDFB;                                                                  // 0x01E1 (size: 0x1)
    TMap<class FName, class FIgnitionAudioWwiseFlexItemWrap> Items;                   // 0x01E8 (size: 0x50)
    class APawn* FramedPawn;                                                          // 0x0298 (size: 0x8)

}; // Size: 0x2B0

class UIgnitionAudioWwiseFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UIgnitionAudioWwiseMusicDataAsset : public UIgnitionAudioMusicDataAsset
{
    class UAkAudioEvent* AudioEvent;                                                  // 0x0040 (size: 0x8)

}; // Size: 0x48

class UIgnitionAudioWwisePlayerBasedBoolParameter : public UIgnitionAudioPlayerBasedBoolParameter
{
    FString RTPCName;                                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIgnitionAudioWwisePlayerBasedFloatParameter : public UIgnitionAudioPlayerBasedFloatParameter
{
    FString RTPCName;                                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIgnitionAudioWwisePlayerBasedIntParameter : public UIgnitionAudioPlayerBasedIntParameter
{
    FString RTPCName;                                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIgnitionAudioWwisePlayerBasedParametersComponent : public UIgnitionAudioPlayerBasedParametersComponent
{
    class UAkComponent* TargetAkComponent;                                            // 0x00E8 (size: 0x8)

}; // Size: 0xF0

class UIgnitionAudioWwisePlayerInteriorGlobalParameterManager : public UIgnitionAudioPlayerInteriorGlobalParameterManager
{
    FString RTPCName;                                                                 // 0x00F8 (size: 0x10)

}; // Size: 0x108

class UIgnitionAudioWwisePlayerInteriorParameterComponent : public UIgnitionAudioPlayerInteriorParameterComponent
{
    FString RTPCName;                                                                 // 0x00B8 (size: 0x10)
    class UAkComponent* AkComponent;                                                  // 0x00C8 (size: 0x8)

}; // Size: 0xD0

class UIgnitionAudioWwiseRewindSfxComponent : public UIgnitionAudioRewindSfxComponent
{
    class UAkAudioEvent* EnterRewindEvent;                                            // 0x00C0 (size: 0x8)
    class UAkAudioEvent* ExitRewindEvent;                                             // 0x00C8 (size: 0x8)
    FString RTPC_PlaySpeed;                                                           // 0x00D0 (size: 0x10)
    bool bUseSpatialAudio;                                                            // 0x00E0 (size: 0x1)
    class UAkComponent* AkComponent;                                                  // 0x00E8 (size: 0x8)

}; // Size: 0xF0

class UIgnitionAudioWwiseServiceProvider : public UIgnitionAudioServiceProvider
{
}; // Size: 0x48

class UIgnitionAudioWwiseUISfxDataAsset : public UIgnitionAudioUISfxDataAsset
{
    class UAkAudioEvent* AudioEvent;                                                  // 0x0040 (size: 0x8)

}; // Size: 0x48

class UIgnitionAudioWwiseVoiceOverComponent : public UIgnitionAudioVoiceOverComponent
{
    class UAkComponent* AkComponent;                                                  // 0x0270 (size: 0x8)

    void EndOfEvent(EAkCallbackType InCallbackType, class UAkCallbackInfo* InCallbackInfo);
}; // Size: 0x280

class UIgnitionAudioWwiseVoiceOverSubsystem : public UGameInstanceSubsystem
{
    class UAkAudioBank* VoiceOverBank;                                                // 0x0068 (size: 0x8)

    void UnLoadVoiceOverBank();
    void OnBankUnLoaded(EAkResult InResult);
    void OnBankLoaded(EAkResult InResult);
    void LoadVoiceOverBank(bool bIsCompleted);
    bool IsInitialized();
}; // Size: 0x70

class UIgnitionCrowdAudioWwiseComponent : public UIgnitionCrowdAudioComponent
{
    FString RTPC_CrowdExcitement;                                                     // 0x00C0 (size: 0x10)
    FString RTPC_CrowdReaction;                                                       // 0x00D0 (size: 0x10)

}; // Size: 0xE8

class UIgnitionLateReverbComponent : public UAkLateReverbComponent
{
    bool bUseInsideVolume;                                                            // 0x0238 (size: 0x1)
    class UShapeComponent* LocalShapeComponent;                                       // 0x0240 (size: 0x8)

}; // Size: 0x250

class UIgnitionVehicleAudioWwiseComponent : public UIgnitionVehicleAudioComponent
{
    class UAkAudioEvent* EngineEvent;                                                 // 0x0468 (size: 0x8)
    class UAkAudioEvent* ExhaustEvent;                                                // 0x0470 (size: 0x8)
    class UAkAudioEvent* EngineLODEvent;                                              // 0x0478 (size: 0x8)
    class UAkAudioEvent* BackfireEvent;                                               // 0x0480 (size: 0x8)
    class UAkAudioEvent* BackfireOnGearSwitchEvent;                                   // 0x0488 (size: 0x8)
    class UAkAudioEvent* SuperchargerEvent;                                           // 0x0490 (size: 0x8)
    class UAkAudioEvent* TransmissionEvent;                                           // 0x0498 (size: 0x8)
    class UAkAudioEvent* GearUpChangeEvent;                                           // 0x04A0 (size: 0x8)
    class UAkAudioEvent* GearDownChangeEvent;                                         // 0x04A8 (size: 0x8)
    class UAkAudioEvent* BrakesEvent;                                                 // 0x04B0 (size: 0x8)
    class UAkAudioEvent* CollisionEvent;                                              // 0x04B8 (size: 0x8)
    class UAkAudioEvent* ScratchEvent;                                                // 0x04C0 (size: 0x8)
    class UAkAudioEvent* PilotCollisionEvent;                                         // 0x04C8 (size: 0x8)
    class UAkAudioEvent* PilotScratchEvent;                                           // 0x04D0 (size: 0x8)
    class UAkAudioEvent* PlaySurfaceEvent;                                            // 0x04D8 (size: 0x8)
    class UAkAudioEvent* StopSurfaceEvent;                                            // 0x04E0 (size: 0x8)
    class UAkAudioEvent* WheelLandingEvent;                                           // 0x04E8 (size: 0x8)
    class UAkAudioEvent* WindEffectEvent;                                             // 0x04F0 (size: 0x8)
    class UDataTable* PhysicalMaterialsAudioDataTable;                                // 0x04F8 (size: 0x8)
    int32 MufflerFilter;                                                              // 0x0500 (size: 0x4)
    bool bEngineRequireGearUpDownData;                                                // 0x0504 (size: 0x1)
    bool bExhaustRequireGearUpDownData;                                               // 0x0505 (size: 0x1)
    bool bUseUnifiedGearUpDownParam;                                                  // 0x0506 (size: 0x1)
    bool bRecalculateDFBWhenUsingReplayCamera;                                        // 0x0507 (size: 0x1)
    float DFBMultiplierWhenUsingReplayCamera;                                         // 0x0508 (size: 0x4)
    float RTPC_MaxSpeedKmH;                                                           // 0x050C (size: 0x4)
    float RTPC_MaxRotationSpeedDegreesSecond;                                         // 0x0510 (size: 0x4)
    float RTPC_MaxDeltaSpeedKmH;                                                      // 0x0514 (size: 0x4)
    float BrakeThreshold;                                                             // 0x0518 (size: 0x4)
    bool WheelStopSoundWhenNoContact;                                                 // 0x051C (size: 0x1)
    float WheelMaxLongitudinalSlip;                                                   // 0x0520 (size: 0x4)
    float WheelMaxLateralSlip;                                                        // 0x0524 (size: 0x4)
    float VehicleCollisionMinImpulse;                                                 // 0x0528 (size: 0x4)
    float VehicleCollisionMaxImpulse;                                                 // 0x052C (size: 0x4)
    float PilotCollisionMinImpulse;                                                   // 0x0530 (size: 0x4)
    float PilotCollisionMaxImpulse;                                                   // 0x0534 (size: 0x4)
    bool bEnableDopplerOnSplitScreen;                                                 // 0x0538 (size: 0x1)
    FVector2D DopplerEffectValueRange;                                                // 0x053C (size: 0x8)
    float EngineEventDopplerExp;                                                      // 0x0544 (size: 0x4)
    float ExhaustEventDopplerExp;                                                     // 0x0548 (size: 0x4)
    float EngineLODEventDopplerExp;                                                   // 0x054C (size: 0x4)
    float BackfireEventDopplerExp;                                                    // 0x0550 (size: 0x4)
    float SuperchargerEventDopplerExp;                                                // 0x0554 (size: 0x4)
    float TransmissionEventDopplerExp;                                                // 0x0558 (size: 0x4)
    float GearChangeEventDopplerExp;                                                  // 0x055C (size: 0x4)
    float BrakesEventDopplerExp;                                                      // 0x0560 (size: 0x4)
    float CollisionEventDopplerExp;                                                   // 0x0564 (size: 0x4)
    float ScratchEventDopplerExp;                                                     // 0x0568 (size: 0x4)
    float PilotCollisionEventDopplerExp;                                              // 0x056C (size: 0x4)
    float PilotScratchEventDopplerExp;                                                // 0x0570 (size: 0x4)
    float SurfaceEventDopplerExp;                                                     // 0x0574 (size: 0x4)
    float WheelLandingEventDopplerExp;                                                // 0x0578 (size: 0x4)
    float WindEffectEventDopplerExp;                                                  // 0x057C (size: 0x4)
    float ComponentsAttenuationScalingFactor;                                         // 0x0580 (size: 0x4)
    float ComponentsOcclusionRefreshInterval;                                         // 0x0584 (size: 0x4)
    bool bComponentsUseReverbVolumes;                                                 // 0x0588 (size: 0x1)
    bool bUseSpatialAudio;                                                            // 0x0589 (size: 0x1)
    class UAkAuxBus* EarlyReflectionAuxBus;                                           // 0x0590 (size: 0x8)
    FString EarlyReflectionAuxBusName;                                                // 0x0598 (size: 0x10)
    int32 EarlyReflectionOrder;                                                       // 0x05A8 (size: 0x4)
    float EarlyReflectionBusSendGain;                                                 // 0x05AC (size: 0x4)
    float EarlyReflectionMaxPathLength;                                               // 0x05B0 (size: 0x4)
    uint8 EnableSpotReflectors;                                                       // 0x05B4 (size: 0x1)
    float roomReverbAuxBusGain;                                                       // 0x05B8 (size: 0x4)
    int32 diffractionMaxEdges;                                                        // 0x05BC (size: 0x4)
    int32 diffractionMaxPaths;                                                        // 0x05C0 (size: 0x4)
    float diffractionMaxPathLength;                                                   // 0x05C4 (size: 0x4)
    uint8 DrawFirstOrderReflections;                                                  // 0x05C8 (size: 0x1)
    uint8 DrawSecondOrderReflections;                                                 // 0x05C8 (size: 0x1)
    uint8 DrawHigherOrderReflections;                                                 // 0x05C8 (size: 0x1)
    uint8 DrawDiffraction;                                                            // 0x05C8 (size: 0x1)
    TEnumAsByte<ECollisionChannel> OcclusionCollisionChannel;                         // 0x05CC (size: 0x1)
    FString RTPC_MufflerFilter;                                                       // 0x05D0 (size: 0x10)
    FString RTPC_EngineRPM;                                                           // 0x05E0 (size: 0x10)
    FString RTPC_Throttle;                                                            // 0x05F0 (size: 0x10)
    FString RTPC_InputThrottle;                                                       // 0x0600 (size: 0x10)
    FString RTPC_Gear;                                                                // 0x0610 (size: 0x10)
    FString RTPC_GearUpDown;                                                          // 0x0620 (size: 0x10)
    FString RTPC_GearUp;                                                              // 0x0630 (size: 0x10)
    FString RTPC_GearDown;                                                            // 0x0640 (size: 0x10)
    FString RTPC_TorqueEfficiency;                                                    // 0x0650 (size: 0x10)
    FString RTPC_AverageSuspensionsCompression;                                       // 0x0660 (size: 0x10)
    FString RTPC_RearSuspensionCompression;                                           // 0x0670 (size: 0x10)
    FString RTPC_DistanceFromBike;                                                    // 0x0680 (size: 0x10)
    FString RTPC_DeltaSpeed;                                                          // 0x0690 (size: 0x10)
    FString RTPC_Clutch;                                                              // 0x06A0 (size: 0x10)
    FString RTPC_VehicleSpeed;                                                        // 0x06B0 (size: 0x10)
    FString RTPC_RagdollSpeed;                                                        // 0x06C0 (size: 0x10)
    FString RTPC_VehicleForwardSpeed;                                                 // 0x06D0 (size: 0x10)
    FString RTPC_BrakingForce;                                                        // 0x06E0 (size: 0x10)
    FString RTPC_LongitudinalSlip;                                                    // 0x06F0 (size: 0x10)
    FString RTPC_LateralSlip;                                                         // 0x0700 (size: 0x10)
    FString RTPC_Wet;                                                                 // 0x0710 (size: 0x10)
    FString RTPC_Intensity;                                                           // 0x0720 (size: 0x10)
    FString RTPC_TuckInLevel;                                                         // 0x0730 (size: 0x10)
    FString RTPC_DoingBurnout;                                                        // 0x0740 (size: 0x10)
    FString RTPC_ElectronicThrottleModulation;                                        // 0x0750 (size: 0x10)
    FString RTPC_WheelRotationSpeed;                                                  // 0x0760 (size: 0x10)
    FString RTPC_Doppler;                                                             // 0x0770 (size: 0x10)
    FString RTPC_EngineRPMLaunchControl;                                              // 0x0780 (size: 0x10)
    FString RTPC_EngineRPMPitLimiter;                                                 // 0x0790 (size: 0x10)
    FString RTPC_BackfireIntensity;                                                   // 0x07A0 (size: 0x10)
    FString RTPC_IsBackfireFlame;                                                     // 0x07B0 (size: 0x10)
    FString RTPC_IsFramed;                                                            // 0x07C0 (size: 0x10)
    FString RTPC_P1Speed;                                                             // 0x07D0 (size: 0x10)
    FString RTPC_EngineLimiterStatus;                                                 // 0x07E0 (size: 0x10)
    FString RTPC_Fuel;                                                                // 0x07F0 (size: 0x10)
    FString SwitchGroup_Collisions;                                                   // 0x0800 (size: 0x10)
    FString SwitchGroup_Scratch;                                                      // 0x0810 (size: 0x10)
    FString SwitchGroup_Surfaces;                                                     // 0x0820 (size: 0x10)
    TEnumAsByte<ETickingGroup> AkComponentsTickGroup;                                 // 0x0830 (size: 0x1)
    bool bDbgAdditionalDebugDraw;                                                     // 0x0831 (size: 0x1)
    bool bDebugDrawLineFromListenerToVehicle;                                         // 0x0832 (size: 0x1)
    bool bDebugDrawAudioComponentPositions;                                           // 0x0833 (size: 0x1)
    float DebugDrawAudioComponentPositionRadius;                                      // 0x0834 (size: 0x4)
    float DebugDrawAudioComponentPositionThickness;                                   // 0x0838 (size: 0x4)
    FColor DebugAudioComponentPositionColor;                                          // 0x083C (size: 0x4)
    FColor DebugPlayingAudioComponentPositionColor;                                   // 0x0840 (size: 0x4)
    TArray<class UAkAudioBank*> LoadedBanks;                                          // 0x0848 (size: 0x10)
    TArray<class UAkComponent*> AudioComponentArray;                                  // 0x0858 (size: 0x10)

}; // Size: 0x918

class UIgnitionWwisePostEventTriggeredAction : public UIgnitionAudioWwiseBaseTriggeredAction
{
    class AActor* TargetActor;                                                        // 0x0028 (size: 0x8)
    class UAkAudioEvent* AkAudioEvent;                                                // 0x0030 (size: 0x8)

}; // Size: 0x38

class UIgnitionWwiseSetStateTriggeredAction : public UIgnitionAudioWwiseBaseTriggeredAction
{
    FString StateGroup;                                                               // 0x0028 (size: 0x10)
    FString StateName;                                                                // 0x0038 (size: 0x10)

}; // Size: 0x48

#endif
