#ifndef UE4SS_SDK_hotwheels_HPP
#define UE4SS_SDK_hotwheels_HPP

#include "hotwheels_enums.hpp"

struct FAIBoostItem
{
}; // Size: 0x8

struct FAIBoostItemList
{
}; // Size: 0x10

struct FAcmeRocketLauncherState
{
    EAcmeRocketLauncherStatus Status;                                                 // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FAcmeRocketState
{
    EAcmeRocketStatus Status;                                                         // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)
    class USplineComponent* ActiveSpline;                                             // 0x0008 (size: 0x8)
    float ImpactSplineDistancePerc;                                                   // 0x0010 (size: 0x4)
    float SpawnTime;                                                                  // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FAcmeRocketStatePrediction
{
}; // Size: 0x8

struct FActionTransitionsPairing
{
    TMap<class FName, class FName> ParameterToTransitionMap;                          // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FAreaConfiguration : public FTableRowBase
{
    TArray<FName> WallSlots;                                                          // 0x0008 (size: 0x10)
    TArray<FName> ItemSlots;                                                          // 0x0018 (size: 0x10)
    FName OverviewCameraTag;                                                          // 0x0028 (size: 0x8)
    FName BackTransitionName;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FAvailableModeKeysByEditMode
{
    TArray<FName> AvailableModeKeys;                                                  // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FBackgroundCustomizationData
{
    FName BackgroundKey;                                                              // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FBarrierState
{
    EBarrierStatus Status;                                                            // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FBasementCollectionData
{
    FName VariantID;                                                                  // 0x0000 (size: 0x8)
    bool bIsNew;                                                                      // 0x0008 (size: 0x1)
    bool bIsFavorite;                                                                 // 0x0009 (size: 0x1)
    bool bIsReleased;                                                                 // 0x000A (size: 0x1)
    bool bIsMissingDLC;                                                               // 0x000B (size: 0x1)

}; // Size: 0xC

struct FBasementCustomizationData
{
    TArray<FBasementSlotCustomizationData> CustomizationData;                         // 0x0000 (size: 0x10)
    TArray<FName> CupSlots;                                                           // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FBasementSlotConfiguration : public FTableRowBase
{
    FName VariantCategory;                                                            // 0x0008 (size: 0x8)
    FName SlotLocalizationGroup;                                                      // 0x0010 (size: 0x8)
    FName DefaultVariantID;                                                           // 0x0018 (size: 0x8)
    FLinearColor DefaultVariantColor;                                                 // 0x0020 (size: 0x10)
    TArray<FName> ActorTags;                                                          // 0x0030 (size: 0x10)

}; // Size: 0x48

struct FBasementSlotCustomizationData
{
    FName SlotKey;                                                                    // 0x0000 (size: 0x8)
    FName Variant;                                                                    // 0x0008 (size: 0x8)
    FLinearColor Color;                                                               // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FBasementSlotEditorConfiguration
{
}; // Size: 0x14

struct FBasementVariant
{
    FName VariantID;                                                                  // 0x0000 (size: 0x8)
    uint8 Price;                                                                      // 0x0008 (size: 0x1)
    FName DLCKey;                                                                     // 0x000C (size: 0x8)
    bool bIsReleased;                                                                 // 0x0014 (size: 0x1)
    bool bIsMissingDLC;                                                               // 0x0015 (size: 0x1)
    int32 RacingSeasonIndex;                                                          // 0x0018 (size: 0x4)
    bool bIsInCurrentRacingSeason;                                                    // 0x001C (size: 0x1)
    bool bIsUnlockedByCareer;                                                         // 0x001D (size: 0x1)
    FLinearColor DefaultColor;                                                        // 0x0020 (size: 0x10)
    FName IconName;                                                                   // 0x0030 (size: 0x8)

}; // Size: 0x48

struct FBasementVariantColor : public FTableRowBase
{
    FLinearColor DefaultColor;                                                        // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBasementVariantConfiguration : public FTableRowBase
{
    FName VariantCategoryName;                                                        // 0x0008 (size: 0x8)
    bool bIsColorCustomizable;                                                        // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FBasementVariantIcon : public FTableRowBase
{
    FName IconName;                                                                   // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FBlindBoxData
{
    int32 NumBlindBoxesOpenedSinceLastReset;                                          // 0x0010 (size: 0x4)
    int32 NumOwnedBlindBoxes;                                                         // 0x0014 (size: 0x4)
    int32 ProbabilityTier;                                                            // 0x0018 (size: 0x4)
    TSet<FName> FoundVehiclesHistory;                                                 // 0x0020 (size: 0x50)
    int32 NumTotBlindBoxesOpened;                                                     // 0x0070 (size: 0x4)

}; // Size: 0x78

struct FBoostHUDEffectEntry
{
    FDataTableRowHandle PresetHandle;                                                 // 0x0000 (size: 0x10)
    bool bIsPowerUpEffect;                                                            // 0x0010 (size: 0x1)
    TArray<class UHUDBehavior*> HUDBehaviors;                                         // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FBoostPoints
{
    float TargetOffset;                                                               // 0x0000 (size: 0x4)
    float MinCurveR;                                                                  // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FButtonIdsList
{
    TArray<FName> ButtonIds;                                                          // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FButtonsListElementSetup
{
    FGameSpecificButtonSetup ButtonProperties;                                        // 0x0000 (size: 0xA8)
    TSubclassOf<class UGameSpecificButtonUserWidget> ButtonClassOverride;             // 0x00A8 (size: 0x8)

}; // Size: 0xB0

struct FCameraCompetitorData
{
    class UIgnitionCameraComponent* Camera;                                           // 0x0000 (size: 0x8)
    class AActor* CameraTarget;                                                       // 0x0010 (size: 0x8)
    class AIgnitionVehiclePawn* VehicleTarget;                                        // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FCameraLocalizedIdTableRow : public FTableRowBase
{
    FName CameraLocalizedId;                                                          // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCameraTransitionData
{
    FName CompetitorId;                                                               // 0x0000 (size: 0x8)
    ESpectatorCamera Camera;                                                          // 0x0008 (size: 0x1)
    bool bSmooth;                                                                     // 0x0009 (size: 0x1)

}; // Size: 0xC

struct FCarAnimationKeysList
{
    TArray<FName> CarAnimationKeys;                                                   // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCarSelectionFilterDataContainer
{
}; // Size: 0x8

struct FCareerActivityTaskRequirement
{
    FString TaskName;                                                                 // 0x0000 (size: 0x10)
    int32 EventsToComplete;                                                           // 0x0010 (size: 0x4)
    int32 GrandRacesToComplete;                                                       // 0x0014 (size: 0x4)
    FName EventKeyToComplete;                                                         // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FCareerDLCInfo
{
    bool hasSeenDLCTutorial;                                                          // 0x0000 (size: 0x1)
    bool hasSeenDLCEnding;                                                            // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FCareerPadSavePacket
{
    bool _Hidden;                                                                     // 0x0000 (size: 0x1)
    bool _Completed;                                                                  // 0x0001 (size: 0x1)
    int32 _Rank;                                                                      // 0x0004 (size: 0x4)
    float _BestLapTime;                                                               // 0x0008 (size: 0x4)
    TMap<FName, int32> VehiclesUsedToRank;                                            // 0x0010 (size: 0x50)
    bool _IsNew;                                                                      // 0x0060 (size: 0x1)
    FCareerScenePadSteadyLookKey _PreviousLook;                                       // 0x0061 (size: 0x2)

}; // Size: 0x68

struct FCareerProgressStruct
{
    int32 SingleRaceEvents;                                                           // 0x0000 (size: 0x4)
    int32 CompletedSingleRaceEvents;                                                  // 0x0004 (size: 0x4)
    int32 MaxedSingleRaceEvents;                                                      // 0x0008 (size: 0x4)
    int32 TimeAttackEvents;                                                           // 0x000C (size: 0x4)
    int32 CompletedTimeAttackEvents;                                                  // 0x0010 (size: 0x4)
    int32 MaxedTimeAttackEvents;                                                      // 0x0014 (size: 0x4)
    int32 GrandRaceEvents;                                                            // 0x0018 (size: 0x4)
    int32 CompletedGrandRaceEvents;                                                   // 0x001C (size: 0x4)
    int32 ReachableGrandRaceEvents;                                                   // 0x0020 (size: 0x4)
    int32 ReachableRewardsNodes;                                                      // 0x0024 (size: 0x4)
    int32 SecretNodes;                                                                // 0x0028 (size: 0x4)
    int32 ReachableSecretNodes;                                                       // 0x002C (size: 0x4)
    int32 DiscoveredNodes;                                                            // 0x0030 (size: 0x4)
    int32 Nodes;                                                                      // 0x0034 (size: 0x4)
    int32 CompletedNodes;                                                             // 0x0038 (size: 0x4)
    int32 RacingEvents;                                                               // 0x003C (size: 0x4)
    int32 CompletedRacingEvents;                                                      // 0x0040 (size: 0x4)
    int32 TotalMaxedOutEvents;                                                        // 0x0044 (size: 0x4)

}; // Size: 0x48

struct FCareerRewardTuple
{
}; // Size: 0x3C

struct FCareerScenePadLink
{
    class ACareerScenePadActor* OtherActor;                                           // 0x0000 (size: 0x8)
    class ACareerSceneRouteActor* RouteActor;                                         // 0x0008 (size: 0x8)
    bool Incoming;                                                                    // 0x0010 (size: 0x1)
    bool Bidirectional;                                                               // 0x0011 (size: 0x1)
    ECareerSceneDirection OtherSlot;                                                  // 0x0012 (size: 0x1)

}; // Size: 0x18

struct FCareerScenePadParticleEntry
{
    class UParticleSystem* ParticleSys;                                               // 0x0000 (size: 0x8)
    float ParticleSortPrio;                                                           // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FCareerScenePadSteadyLookEntry
{
    class UMaterialInterface* Material;                                               // 0x0000 (size: 0x8)
    class UTexture2D* Tex;                                                            // 0x0008 (size: 0x8)
    bool InjectTex;                                                                   // 0x0010 (size: 0x1)
    class UParticleSystem* ParticleSys;                                               // 0x0018 (size: 0x8)
    float ParticleSortPrio;                                                           // 0x0020 (size: 0x4)
    class UMaterialInterface* SingleObjMaterial;                                      // 0x0028 (size: 0x8)
    class UMaterialInterface* SemiObjMaterial;                                        // 0x0030 (size: 0x8)
    class UMaterialInterface* FullObjMaterial;                                        // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FCareerScenePadSteadyLookGroup
{
    FCareerScenePadSteadyLookEntry Unconnected;                                       // 0x0000 (size: 0x40)
    FCareerScenePadSteadyLookEntry New;                                               // 0x0040 (size: 0x40)
    FCareerScenePadSteadyLookEntry Connected;                                         // 0x0080 (size: 0x40)
    FCareerScenePadSteadyLookEntry Semicompleted;                                     // 0x00C0 (size: 0x40)
    FCareerScenePadSteadyLookEntry Completed;                                         // 0x0100 (size: 0x40)

}; // Size: 0x140

struct FCareerScenePadSteadyLookKey
{
    ECareerScenePadLookType Type;                                                     // 0x0000 (size: 0x1)
    ECareerScenePadLookStatus Status;                                                 // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FCareerScenePadTransConfigEntry
{
    int32 FromTypes;                                                                  // 0x0000 (size: 0x4)
    int32 FromStatuses;                                                               // 0x0004 (size: 0x4)
    int32 ToTypes;                                                                    // 0x0008 (size: 0x4)
    int32 ToStatuses;                                                                 // 0x000C (size: 0x4)
    FName Tag;                                                                        // 0x0010 (size: 0x8)
    FCareerScenePadTransLookEntry Core;                                               // 0x0018 (size: 0x88)

}; // Size: 0xA0

struct FCareerScenePadTransLookEntry
{
    class UMaterialInterface* Material;                                               // 0x0000 (size: 0x8)
    bool InjectFromTex;                                                               // 0x0008 (size: 0x1)
    bool InjectToTex;                                                                 // 0x0009 (size: 0x1)
    TArray<class UCareerSceneAnimBase*> Anims;                                        // 0x0010 (size: 0x10)
    class UParticleSystem* ParticleSys;                                               // 0x0020 (size: 0x8)
    float ParticleSortPrio;                                                           // 0x0028 (size: 0x4)
    TMap<class FName, class FCareerScenePadParticleEntry> DlcParticleMap;             // 0x0030 (size: 0x50)
    int32 Order;                                                                      // 0x0080 (size: 0x4)

}; // Size: 0x88

struct FCareerScenePadTransLookKey
{
    FCareerScenePadSteadyLookKey From;                                                // 0x0000 (size: 0x2)
    FCareerScenePadSteadyLookKey To;                                                  // 0x0002 (size: 0x2)
    FName Tag;                                                                        // 0x0004 (size: 0x8)

}; // Size: 0xC

struct FCareerTutorialDialogsShown
{
    bool FirstEnter;                                                                  // 0x0000 (size: 0x1)
    bool FirstCompleted;                                                              // 0x0001 (size: 0x1)
    bool FirstFullyCompleted;                                                         // 0x0002 (size: 0x1)
    bool FirstRewardPad;                                                              // 0x0003 (size: 0x1)
    bool FirstSecretHint;                                                             // 0x0004 (size: 0x1)
    bool FirstSecret;                                                                 // 0x0005 (size: 0x1)
    bool FirstGrandRaceUnlocked;                                                      // 0x0006 (size: 0x1)
    bool FirstGrandRaceCompleted;                                                     // 0x0007 (size: 0x1)
    bool AllGrandRaceCompleted;                                                       // 0x0008 (size: 0x1)
    bool CareerCompleted;                                                             // 0x0009 (size: 0x1)

}; // Size: 0xA

struct FCareerUnhidingConditions
{
    FName RequiredVehicleKey;                                                         // 0x0000 (size: 0x8)
    FName RacePadToCompleteKey;                                                       // 0x0008 (size: 0x8)
    bool MustMaxOutPad;                                                               // 0x0010 (size: 0x1)
    int32 RacePadsToUnlock;                                                           // 0x0014 (size: 0x4)
    int32 SecretsToDiscover;                                                          // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FCatchphraseConfig
{
    TSoftObjectPtr<UTexture2D> Texture;                                               // 0x0000 (size: 0x28)
    FTransform RelativeTransform;                                                     // 0x0030 (size: 0x30)

}; // Size: 0x60

struct FCategoriesPerModeConfiguration
{
    TArray<FCategoryConfiguration> CategoriesArray;                                   // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCategoryConfiguration
{
    FName CategoryId;                                                                 // 0x0000 (size: 0x8)
    FText CategoryText;                                                               // 0x0008 (size: 0x18)

}; // Size: 0x20

struct FCategoryFiltersMap
{
    FName Category;                                                                   // 0x0000 (size: 0x8)
    TArray<FName> Filters;                                                            // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCategoryPhysicConfig
{
    TSoftObjectPtr<UDataAsset> BasePhysicsDataAsset;                                  // 0x0000 (size: 0x28)
    TSoftObjectPtr<UDataAsset> AIPhysicsDataAssetOverride;                            // 0x0028 (size: 0x28)

}; // Size: 0x50

struct FChargedData
{
}; // Size: 0x8

struct FChargedStartingGridBarConfiguration
{
    FName BarTag;                                                                     // 0x0000 (size: 0x8)
    FColor BarColor;                                                                  // 0x0008 (size: 0x4)
    FFloatRange ValueRange;                                                           // 0x000C (size: 0x10)
    float BarChargeGained;                                                            // 0x001C (size: 0x4)
    float DecreasePerSec;                                                             // 0x0020 (size: 0x4)
    float BoostDuration;                                                              // 0x0024 (size: 0x4)
    FStartingGridEffectParameters EffectParameters;                                   // 0x0028 (size: 0x24)
    bool bIsPerfectStart;                                                             // 0x004C (size: 0x1)

}; // Size: 0x50

struct FChargedTuning
{
    float Probability;                                                                // 0x0000 (size: 0x4)
    float StartDelay;                                                                 // 0x0004 (size: 0x4)
    float PressButtonRatePerSecond;                                                   // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FCheckPointStatus
{
    int32 CheckpointIdx;                                                              // 0x0000 (size: 0x4)
    bool bInvalidLap;                                                                 // 0x0004 (size: 0x1)
    int32 Lap;                                                                        // 0x0008 (size: 0x4)
    int32 CurrentLap;                                                                 // 0x000C (size: 0x4)
    float LastRefDistance;                                                            // 0x0010 (size: 0x4)
    float LastCurveDistance;                                                          // 0x0014 (size: 0x4)
    int32 LastCurveIndex;                                                             // 0x0018 (size: 0x4)
    bool bWasOutOfTrack;                                                              // 0x001C (size: 0x1)
    bool bCheckpointMissed;                                                           // 0x001D (size: 0x1)
    bool bIsOnWarningInterval;                                                        // 0x001E (size: 0x1)
    float DeltaDistOnWarningInterval;                                                 // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FCheckpointsHistory
{
    TArray<int32> Checkpoints;                                                        // 0x0000 (size: 0x10)
    TArray<int32> LapStartIndex;                                                      // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCobraActorState
{
    ECobraHeadActorStatus Status;                                                     // 0x0000 (size: 0x1)
    TMap<ECobraHeadActorStatus, float> Duration;                                      // 0x0008 (size: 0x50)
    float FullCycleDuration;                                                          // 0x0058 (size: 0x4)
    FQuat HeadRotation;                                                               // 0x0060 (size: 0x10)
    FLinearColor EyeColor;                                                            // 0x0070 (size: 0x10)
    float MaxMouthAperture;                                                           // 0x0080 (size: 0x4)

}; // Size: 0x90

struct FCoinsRaceRewards
{
    TArray<int32> CoinsRewardByPosition;                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCollectionVehicleModelUIData
{
    FName VehicleUID;                                                                 // 0x0000 (size: 0x8)
    bool bIsFavourite;                                                                // 0x0008 (size: 0x1)
    int32 SellingPrice;                                                               // 0x000C (size: 0x4)
    int32 GearsForDismantle;                                                          // 0x0010 (size: 0x4)
    int32 GearsForUpgrade;                                                            // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FCommandConfiguration
{
    FName CommandAction;                                                              // 0x0000 (size: 0x8)
    FName CommandParameter;                                                           // 0x0008 (size: 0x8)
    FText CommandText;                                                                // 0x0010 (size: 0x18)
    FName CommandInputNavAction;                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FCommandTabConfiguration
{
    TArray<FCommandConfiguration> DefaultConfigurationArray;                          // 0x0000 (size: 0x10)
    TArray<FCommandConfiguration> LeftConfigurationArray;                             // 0x0010 (size: 0x10)
    TArray<FCommandConfiguration> RightConfigurationArray;                            // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCompetitorSelectionData
{
    FVehicleCustomizationData VehicleCustomizationData;                               // 0x0000 (size: 0x20)
    FName VehicleUID;                                                                 // 0x0020 (size: 0x8)
    FRiderCustomizationData RiderCustomizationData;                                   // 0x0028 (size: 0x18)

}; // Size: 0x40

struct FContinuousOptionMultiplierRow : public FTableRowBase
{
    FContinuousOptionMultipliers MultiplierData;                                      // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FContinuousOptionMultipliers
{
    TMap<float, float> ValueMultiplierMap;                                            // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FCrossplatformIcon : public FTableRowBase
{
    class UTexture2D* Icon;                                                           // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCurrentReplayState
{
}; // Size: 0x14

struct FCustomizableActorsConfig
{
    TArray<FName> ActorTags;                                                          // 0x0000 (size: 0x10)
    FName DataTableTag;                                                               // 0x0010 (size: 0x8)
    FName GraphTag;                                                                   // 0x0018 (size: 0x8)
    TSubclassOf<class UIgnitionCustomizationGraph> CustomizationGraphClass;           // 0x0020 (size: 0x8)

}; // Size: 0x80

struct FCustomizationKey
{
    FName Slot;                                                                       // 0x0000 (size: 0x8)
    FName Variant;                                                                    // 0x0008 (size: 0x8)
    FLinearColor Color;                                                               // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FCustomizePhysicsCategoryParameters
{
    FName BaseAssetTag;                                                               // 0x0000 (size: 0x8)
    FName AIAssetTag;                                                                 // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCustomizePhysicsTuningOverrideParameters
{
    FString CustomIDPrefix;                                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FDBCareerRewardTrack
{
    FName TrackKey;                                                                   // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FDBEnvironment
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    FString MapName;                                                                  // 0x0008 (size: 0x10)
    TArray<FString> AdditionalLevels;                                                 // 0x0018 (size: 0x10)
    FName DLCKey;                                                                     // 0x0028 (size: 0x8)

}; // Size: 0x38

struct FDBLocalCustomTrack : public FDBTrack
{
    FString TrackUserName;                                                            // 0x0038 (size: 0x10)
    FName Tag1;                                                                       // 0x0048 (size: 0x8)
    FName Tag2;                                                                       // 0x0050 (size: 0x8)
    TArray<FName> RequiredDLCs;                                                       // 0x0058 (size: 0x10)
    TArray<FName> ModulesLockedByProgression;                                         // 0x0068 (size: 0x10)
    TArray<FName> InteractiveObjectsLockedByProgression;                              // 0x0078 (size: 0x10)
    TArray<FName> CustomizationsLockedByProgression;                                  // 0x0088 (size: 0x10)
    FDateTime CreationTime;                                                           // 0x0098 (size: 0x8)
    FDateTime LastEditingTime;                                                        // 0x00A0 (size: 0x8)
    bool bIsUploaded;                                                                 // 0x00A8 (size: 0x1)
    bool bIsFavourite;                                                                // 0x00A9 (size: 0x1)
    int32 UncompressedTrackSize;                                                      // 0x00AC (size: 0x4)
    int32 CompressedTrackSize;                                                        // 0x00B0 (size: 0x4)
    TArray<uint8> CompressedTrackEditorData;                                          // 0x00B8 (size: 0x10)
    bool bIsValidated;                                                                // 0x00C8 (size: 0x1)

}; // Size: 0xD0

struct FDBOfficialTrack : public FDBTrack
{
    FName DLCKey;                                                                     // 0x0038 (size: 0x8)
    int32 Price;                                                                      // 0x0040 (size: 0x4)
    FName Difficulty;                                                                 // 0x0044 (size: 0x8)
    bool bIsAvailableInPlayGo;                                                        // 0x004C (size: 0x1)

}; // Size: 0x50

struct FDBRarity
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    int32 OnlineID;                                                                   // 0x0008 (size: 0x4)
    int32 PurchasePriceCoins;                                                         // 0x000C (size: 0x4)
    int32 SellingPriceCoins;                                                          // 0x0010 (size: 0x4)
    int32 GearsByDismantle;                                                           // 0x0014 (size: 0x4)
    int32 GearsForUpgrade;                                                            // 0x0018 (size: 0x4)
    FName RarityAfterUpgrade;                                                         // 0x001C (size: 0x8)
    float BlindBoxDefaultDropRate;                                                    // 0x0024 (size: 0x4)
    float BlindBoxDropRateModifier;                                                   // 0x0028 (size: 0x4)
    bool bBlindBoxResetDropRate;                                                      // 0x002C (size: 0x1)
    bool bBlindBoxDuplicateProtectionEnabled;                                         // 0x002D (size: 0x1)
    bool bTimeShopDuplicateProtectionEnabled;                                         // 0x002E (size: 0x1)
    bool bBlindBoxEnabled;                                                            // 0x002F (size: 0x1)

}; // Size: 0x30

struct FDBRider
{
    FName Key;                                                                        // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FDBServerCustomTrack : public FDBTrack
{
    FName UserId;                                                                     // 0x0038 (size: 0x8)
    FString TrackUserName;                                                            // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FDBTrack
{
    FName TrackKey;                                                                   // 0x0000 (size: 0x8)
    FName EnvironmentKey;                                                             // 0x0008 (size: 0x8)
    TArray<FString> AdditionalLevels;                                                 // 0x0010 (size: 0x10)
    bool bIsCircuit;                                                                  // 0x0020 (size: 0x1)
    TArray<uint8> TrackEditorData;                                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FDBVehicle
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    int32 DefaultRarityIndex;                                                         // 0x0008 (size: 0x4)
    FName DLCKey;                                                                     // 0x000C (size: 0x8)
    int32 RacePassNumber;                                                             // 0x0014 (size: 0x4)
    int32 SerialNo;                                                                   // 0x0018 (size: 0x4)
    int32 OnlineID;                                                                   // 0x001C (size: 0x4)
    int32 Year;                                                                       // 0x0020 (size: 0x4)
    FName Manufacturer;                                                               // 0x0024 (size: 0x8)
    FName SeriesName;                                                                 // 0x002C (size: 0x8)
    bool bIsReleased;                                                                 // 0x0034 (size: 0x1)
    bool bIsInCurrentRacingSeason;                                                    // 0x0035 (size: 0x1)
    bool bRacingSeasonIsKnown;                                                        // 0x0036 (size: 0x1)
    ECarSuffixType CarNameSuffixType;                                                 // 0x0037 (size: 0x1)
    bool bCustomizable;                                                               // 0x0038 (size: 0x1)

}; // Size: 0x3C

struct FDBVehicleCustomization
{
    FName CustomizationKey;                                                           // 0x0000 (size: 0x8)
    FName VehicleKey;                                                                 // 0x0008 (size: 0x8)
    int32 RarityIndex;                                                                // 0x0010 (size: 0x4)
    int32 PhysicsIndex;                                                               // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FDBVehicleInitialSetEntry
{
    int32 VehiclePool;                                                                // 0x0000 (size: 0x4)
    FName VehicleKey;                                                                 // 0x0004 (size: 0x8)

}; // Size: 0xC

struct FDBVehicleShopDefaults
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    int32 BlindBoxPriceCoins;                                                         // 0x0008 (size: 0x4)
    int32 BlindBoxExtractionsForTier;                                                 // 0x000C (size: 0x4)
    int32 BlindBoxMaxTiers;                                                           // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FDLCDetailData
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    FName DLCKey;                                                                     // 0x0008 (size: 0x8)
    EDLCDetailType DetailType;                                                        // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FDLCUIStruct
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    TEnumAsByte<EDLCState::Type> State;                                               // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FDLCVehiclesUpgradedByRarityCounterTuple
{
    TMap<int32, int32> VehicleUpgradedByRarityCounter;                                // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FDecalCategoryInfo
{
    FName CategoryKey;                                                                // 0x0000 (size: 0x8)
    int32 UI_Index;                                                                   // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FDecalEditorDataRow : public FTableRowBase
{
    TSoftObjectPtr<UTexture2D> AssetId;                                               // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FDecalEditorGroupDataRow : public FTableRowBase
{
    FName DecalGroup;                                                                 // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FDecalInfo
{
    FName DecalKey;                                                                   // 0x0000 (size: 0x8)
    FName CategoryKey;                                                                // 0x0008 (size: 0x8)
    FName GroupRule;                                                                  // 0x0010 (size: 0x8)
    int32 UI_Index;                                                                   // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FDifficultyTuning
{
    TArray<float> TimedProbabilityIntervals;                                          // 0x0000 (size: 0x10)
    TArray<FChargedTuning> ChargedTuning;                                             // 0x0010 (size: 0x10)
    FFloatRange ChargedStartThrottleInterval;                                         // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FDiscreteOptionMultiplierRow : public FTableRowBase
{
    FDiscreteOptionMultipliers MultiplierData;                                        // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FDiscreteOptionMultipliers
{
    TMap<FName, float> ValueMultiplierMap;                                            // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FDodgeOutput
{
}; // Size: 0x10

struct FDragonActorState
{
    EDragonActorStatus Status;                                                        // 0x0000 (size: 0x1)
    int32 ActiveButton;                                                               // 0x0004 (size: 0x4)
    float StatusStartTime;                                                            // 0x0008 (size: 0x4)
    float SubStatusStartTime;                                                         // 0x000C (size: 0x4)
    float IdleStatusStartTime;                                                        // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FDragonDeviatorActorStatus
{
    EDragonDeviatorActorState State;                                                  // 0x0000 (size: 0x1)
    float PhaseCurrentTime;                                                           // 0x0004 (size: 0x4)
    float PhaseTotTime;                                                               // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FDragonDeviatorAnimInstanceProxy : public FAnimInstanceProxy
{
}; // Size: 0x760

struct FDuplicatesProtectionVehicleList
{
    TArray<FName> PurchasedVehicles;                                                  // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FDynamicResourcePath : public FTableRowBase
{
    FString RelativePath;                                                             // 0x0008 (size: 0x10)
    FString Suffix;                                                                   // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FEditorColorDataRow : public FTableRowBase
{
    FName ColorName;                                                                  // 0x0008 (size: 0x8)
    FLinearColor Color;                                                               // 0x0010 (size: 0x10)
    int32 UIIndex;                                                                    // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FEndRaceQuestRecap
{
}; // Size: 0x20

struct FExperienceRaceRewards
{
    TArray<int32> ExperienceRewardByPosition;                                         // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FFSRVideoSettingsRow : public FTableRowBase
{
    TArray<FIgnitionNumericConsoleVariable> Values;                                   // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FFavoriteUGCData
{
    TArray<FString> FavoriteTracks;                                                   // 0x0000 (size: 0x10)
    TArray<FString> FavoriteLiveries;                                                 // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FFireParticlesInfo
{
    FName Tag;                                                                        // 0x0000 (size: 0x8)
    float LifeTime;                                                                   // 0x0008 (size: 0x4)
    EFireParticlesType EFireParticlesType;                                            // 0x000C (size: 0x1)

}; // Size: 0x10

struct FFreezedVehiclesPositions
{
    class AGameBaseVehicle* Vehicle;                                                  // 0x0000 (size: 0x8)
    FTransform PrevTransform;                                                         // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FGameActivityOnlineData
{
    FString ActivityID;                                                               // 0x0000 (size: 0x10)
    TArray<class UGameActivityStat*> Stats;                                           // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FGameAnimObjExampleState
{
    EGameAnimObjExampleStatus Status;                                                 // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FGameAudioSettings
{
    float MasterVolume;                                                               // 0x0000 (size: 0x4)
    float MusicVolume;                                                                // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FGameMenuSceneTrackBillEntry
{
    FDataTableRowHandle PresetHandle;                                                 // 0x0000 (size: 0x10)
    TSubclassOf<class AActor> PresetModuleActor;                                      // 0x0010 (size: 0x8)
    FVector Shift;                                                                    // 0x0018 (size: 0xC)
    FMaterialSpriteElement SpriteElement;                                             // 0x0028 (size: 0x28)

}; // Size: 0x50

struct FGameObjectPoolEntry
{
    TScriptInterface<class IPoolableGameObject> FaceWrap;                             // 0x0000 (size: 0x10)

}; // Size: 0x18

struct FGameObjectPooledState
{
    bool Active;                                                                      // 0x0000 (size: 0x1)
    FTransform ActivateTransform;                                                     // 0x0010 (size: 0x30)
    float ActivateTime;                                                               // 0x0040 (size: 0x4)

}; // Size: 0x50

struct FGameParticlePoolEntry
{
    class UParticleSystemComponent* Compo;                                            // 0x0000 (size: 0x8)

}; // Size: 0x70

struct FGameSettings
{
    FLanguageSettings LanguageSettings;                                               // 0x0000 (size: 0x8)
    FGeneralGameSettings GeneralGameSettings;                                         // 0x0008 (size: 0x8)
    FGameAudioSettings AudioSettings;                                                 // 0x0010 (size: 0x8)
    FImageSettings ImageSettings;                                                     // 0x0018 (size: 0xC)
    FVideoSettings VideoSettings;                                                     // 0x0024 (size: 0xB0)
    FVideoSettings WinGDKVideoSettings;                                               // 0x00D4 (size: 0xB0)

}; // Size: 0x184

struct FGameSpecificButtonSetup
{
    FName ButtonId;                                                                   // 0x0000 (size: 0x8)
    FName Action;                                                                     // 0x0008 (size: 0x8)
    FName Parameter;                                                                  // 0x0010 (size: 0x8)
    bool IsLocked;                                                                    // 0x0018 (size: 0x1)
    bool IsEnabled;                                                                   // 0x0019 (size: 0x1)
    FText Text;                                                                       // 0x0020 (size: 0x18)
    bool LocalizeText;                                                                // 0x0038 (size: 0x1)
    FPlatformVisibility PlatformVisibility;                                           // 0x0040 (size: 0x58)
    TArray<FName> HoldActions;                                                        // 0x0098 (size: 0x10)

}; // Size: 0xA8

struct FGameSpecificDialogConfiguration : public FTableRowBase
{
    TArray<FName> NavigationButtons;                                                  // 0x0008 (size: 0x10)
    TMap<class FName, class EIgnitionDialogResponse> NavigationButtonsResponses;      // 0x0018 (size: 0x50)

}; // Size: 0x68

struct FGameSpecificNavigationButtonConfiguration
{
    FName ModifierInputAction;                                                        // 0x0000 (size: 0x8)
    TArray<FName> DisablingModifierInputActions;                                      // 0x0008 (size: 0x10)
    bool bUseHoldLogic;                                                               // 0x0018 (size: 0x1)
    FName HoldEndSoundEventOverride;                                                  // 0x001C (size: 0x8)
    bool bIsDisabledDuringPlayGo;                                                     // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FGameSpecificNavigationButtonRow : public FIgnitionNavigationButtonRowBase
{
    FGameSpecificNavigationButtonConfiguration NavigationButtonExtraConfiguration;    // 0x0388 (size: 0x28)

}; // Size: 0x3B0

struct FGeneralGameSettings
{
    int32 AIDIFFICULTY;                                                               // 0x0000 (size: 0x4)
    bool bIsUsingInches;                                                              // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FGhostPlatformSpecificSettings
{
    bool bOverrideForOfficialTracks;                                                  // 0x0000 (size: 0x1)
    bool bOverrideForUGCTracks;                                                       // 0x0001 (size: 0x1)
    int32 MaxCompressedSizeOfficialTrack;                                             // 0x0004 (size: 0x4)
    int32 MaxCompressedSizeUCGTrack;                                                  // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FGorillaGarageAnimInstanceProxy : public FAnimInstanceProxy
{
}; // Size: 0x760

struct FHUDTrackValidationBranchData
{
}; // Size: 0x28

struct FHUDTrackValidationSegmentWidgetBranchConfig
{
    TSoftObjectPtr<UTexture2D> SegmentTexture;                                        // 0x0000 (size: 0x28)
    FVector2D CheckpointImageOffset;                                                  // 0x0028 (size: 0x8)
    TSoftObjectPtr<UTexture2D> PlayerTexture;                                         // 0x0030 (size: 0x28)
    FVector2D PlayerImageOffset;                                                      // 0x0058 (size: 0x8)

}; // Size: 0x60

struct FHUDTrackValidationSegmentWidgetConfig
{
    FHUDTrackValidationSegmentWidgetBranchConfig LeftBranchOrEntireSegment;           // 0x0000 (size: 0x60)
    FHUDTrackValidationSegmentWidgetBranchConfig RightBranch;                         // 0x0060 (size: 0x60)

}; // Size: 0xC0

struct FIdleOption
{
    int32 Index;                                                                      // 0x0000 (size: 0x4)
    float OnDuration;                                                                 // 0x0004 (size: 0x4)
    float OffDuration;                                                                // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FImageRow : public FTableRowBase
{
    class UTexture2D* Icon;                                                           // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FImageSettings
{
    float Value;                                                                      // 0x0000 (size: 0x4)
    int32 HDRValue;                                                                   // 0x0004 (size: 0x4)
    bool FrameRateValue;                                                              // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FIndyTrapActorState
{
    EIndyTrapActorStatus Status;                                                      // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)
    int32 PatternIdx;                                                                 // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FIndyTrapBoulderState
{
    EIndyTrapBoulderStatus Status;                                                    // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FIndyTrapPattern
{
    TArray<FIndyTrapPatternEntry> Entries;                                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIndyTrapPatternEntry
{
    int32 Hole;                                                                       // 0x0000 (size: 0x4)
    float WaitTime;                                                                   // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FInputKeyList
{
    TArray<FKey> Keys;                                                                // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FInputTypeArray
{
    TArray<ETrackEditorInputType> InputTypeList;                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FInteractiveObjectAtDistanceMap
{
    TArray<FInteractiveObjectList> InteractiveObjectAtDistance;                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FInteractiveObjectDataContainer
{
    TArray<class UInteractiveObjectInfo*> InteractiveVehicles;                        // 0x0000 (size: 0x10)
    TArray<class UInteractiveObjectInfo*> DynamicInteractiveObjects;                  // 0x0010 (size: 0x10)
    TArray<class UInteractiveObjectInfo*> StaticInteractiveObject;                    // 0x0020 (size: 0x10)
    class UInteractiveObjectInfo* OptiSplineObject;                                   // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FInteractiveObjectList
{
    TArray<class UInteractiveObjectInfo*> InteractiveObjectList;                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FInteractiveObjectUtilityConfigRow : public FTableRowBase
{
    TSubclassOf<class UInteractiveObjectInfo> ObjectInfoUtilityClass;                 // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FInteractiveObjectUtilityInput
{
    class UGameSERInteractiveObjectsData* Params;                                     // 0x0000 (size: 0x8)
    class UIgnitionAIStrategy* AICurrentStrategy;                                     // 0x0018 (size: 0x8)
    class UIgnitionAIStrategy* AIPrevStrategy;                                        // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FInteractiveObjectUtilityOutput
{
}; // Size: 0x48

struct FKeyDecorator : public FTableRowBase
{
    FString Prefix;                                                                   // 0x0008 (size: 0x10)
    FString Suffix;                                                                   // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FLanguageSettings
{
    FName Culture;                                                                    // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FLapTimeInfoOnCustomTrack
{
    FName TrackKey;                                                                   // 0x0000 (size: 0x8)
    int32 VehicleOnlineID;                                                            // 0x0008 (size: 0x4)
    int32 RarityOnlineID;                                                             // 0x000C (size: 0x4)
    int32 LapTimeMilliseconds;                                                        // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FLayerEditingUIInfo
{
    int32 CurrentNumLayer;                                                            // 0x0000 (size: 0x4)
    int32 MaxNumLayer;                                                                // 0x0004 (size: 0x4)
    float TranslationX;                                                               // 0x0008 (size: 0x4)
    float TranslationY;                                                               // 0x000C (size: 0x4)
    int32 ScaleX;                                                                     // 0x0010 (size: 0x4)
    int32 ScaleY;                                                                     // 0x0014 (size: 0x4)
    float SkewX;                                                                      // 0x0018 (size: 0x4)
    float SkewY;                                                                      // 0x001C (size: 0x4)
    float Rotation;                                                                   // 0x0020 (size: 0x4)
    float Opacity;                                                                    // 0x0024 (size: 0x4)
    float Depth;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x2C

struct FLeaderboardData
{
}; // Size: 0x80

struct FLiveryModelUIData
{
    FName VehicleKey;                                                                 // 0x0000 (size: 0x8)
    FGuid LiveryID;                                                                   // 0x0008 (size: 0x10)
    bool bIsFavourite;                                                                // 0x0018 (size: 0x1)
    TArray<FName> MissingDLCKeys;                                                     // 0x0020 (size: 0x10)
    TArray<FName> NeededDLCKeys;                                                      // 0x0030 (size: 0x10)
    bool bIsMissingDLC;                                                               // 0x0040 (size: 0x1)
    bool bIsBundledDLC;                                                               // 0x0041 (size: 0x1)
    FText LiveryName;                                                                 // 0x0048 (size: 0x18)
    class UTexture2D* SnapshotTexture;                                                // 0x0060 (size: 0x8)

}; // Size: 0x68

struct FLiverySelectionFilterDataContainer
{
}; // Size: 0x28

struct FLocalUserAnalytics
{
}; // Size: 0x1C

struct FMinimapCurveEntry
{
    class UCurve* Curve;                                                              // 0x0000 (size: 0x8)

}; // Size: 0x18

struct FMinimapEntry
{
    class AIgnitionCompetitor* Competitor;                                            // 0x0000 (size: 0x8)
    class AGameBaseVehicle* Vehicle;                                                  // 0x0008 (size: 0x8)
    class UStaticMeshComponent* MarkerCompo;                                          // 0x0010 (size: 0x8)

}; // Size: 0x20

struct FModuleConfiguration
{
    FName ModuleId;                                                                   // 0x0000 (size: 0x8)
    TSoftObjectPtr<UTexture2D> TextureImage;                                          // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FModulesPerCategoryConfiguration
{
    FName CategoryId;                                                                 // 0x0000 (size: 0x8)
    TArray<FModuleConfiguration> ModulesArray;                                        // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FMusicBinderJumpParameters
{
    float JumpStartTime;                                                              // 0x0000 (size: 0x4)
    float MinVehicleSpeed;                                                            // 0x0004 (size: 0x4)
    float MaxDownSpeed;                                                               // 0x0008 (size: 0x4)
    float MinJumpAngle;                                                               // 0x000C (size: 0x4)
    float GravityValue;                                                               // 0x0010 (size: 0x4)
    float JumpTimeConstant;                                                           // 0x0014 (size: 0x4)
    float OffGroundThreshold;                                                         // 0x0018 (size: 0x4)
    float AdditionalTrackSize;                                                        // 0x001C (size: 0x4)

}; // Size: 0x20

struct FMusicBinderLoopParameters
{
    float AccelerationThreshold;                                                      // 0x0000 (size: 0x4)
    float SpeedThreshold;                                                             // 0x0004 (size: 0x4)
    float FilterThreshold;                                                            // 0x0008 (size: 0x4)
    float LoopThreshold;                                                              // 0x000C (size: 0x4)
    float FilterTimeConstant;                                                         // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FMusicBinderOvertakeParameters
{
    float OvertakeDuration;                                                           // 0x0000 (size: 0x4)
    float NoOVertakeTime;                                                             // 0x0004 (size: 0x4)
    TArray<float> OvertakeMap;                                                        // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FMusicBinderPowerUpRTPC
{
    FString RTPCName;                                                                 // 0x0000 (size: 0x10)
    FDataTableRowHandle PresetHandle;                                                 // 0x0010 (size: 0x10)
    bool bIsPowerUpEffect;                                                            // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FNavigationButtonSetup
{
}; // Size: 0x30

struct FNewElementTypesArray
{
    TArray<ENewElementType> NewElementsTypes;                                         // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FNewElementsCollection
{
    TSet<FName> NewElements;                                                          // 0x0000 (size: 0x50)
    TSet<FName> ConsumedElements;                                                     // 0x0050 (size: 0x50)

}; // Size: 0xA0

struct FOctopusPattern
{
    TArray<FOctopusPatternEntry> Entries;                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FOctopusPatternEntry
{
    float Time;                                                                       // 0x0000 (size: 0x4)
    int32 Tentacle;                                                                   // 0x0004 (size: 0x4)
    bool Zone;                                                                        // 0x0008 (size: 0x1)
    int32 Count;                                                                      // 0x000C (size: 0x4)

}; // Size: 0x10

struct FOctopusPhysicalBone
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    bool IncludeSelf;                                                                 // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FOctopusState
{
    EOctopusStatus Status;                                                            // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)
    int32 PatternIdx;                                                                 // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FOfficialTrackProgressData
{
    FName OfficialTrackKey;                                                           // 0x0000 (size: 0x8)
    bool bIsLocked;                                                                   // 0x0008 (size: 0x1)
    bool bRequiresPurchase;                                                           // 0x0009 (size: 0x1)
    bool bIsFavourite;                                                                // 0x000A (size: 0x1)

}; // Size: 0xC

struct FOnlineRaceOptions
{
    ESessionJoinability Joinability;                                                  // 0x0000 (size: 0x1)
    EBinarySwitchFilter Voting;                                                       // 0x0001 (size: 0x1)
    int32 Rarity;                                                                     // 0x0004 (size: 0x4)
    EBinarySwitchFilter Collision;                                                    // 0x0008 (size: 0x1)
    EBinarySwitchFilter CrossplayEnabled;                                             // 0x0009 (size: 0x1)

}; // Size: 0xC

struct FOnlineStatConfigurationEntry
{
    FString StatGroup;                                                                // 0x0000 (size: 0x10)
    FString StatName;                                                                 // 0x0010 (size: 0x10)
    FString StatPath;                                                                 // 0x0020 (size: 0x10)
    FString JsonPath;                                                                 // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FOptionConstraint
{
    FName OptionLabel;                                                                // 0x0000 (size: 0x8)
    EOptionConstraintApplyRule ApplyRule;                                             // 0x0008 (size: 0x1)
    bool bApplyInvertedIfNotMatch;                                                    // 0x0009 (size: 0x1)
    TArray<FName> ValueList;                                                          // 0x0010 (size: 0x10)
    TArray<FOptionForcedConfiguration> OptionListToChange;                            // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FOptionForcedConfiguration
{
    FName OptionLabel;                                                                // 0x0000 (size: 0x8)
    FName Value;                                                                      // 0x0008 (size: 0x8)
    bool bUpdateLocked;                                                               // 0x0010 (size: 0x1)
    bool bIsLocked;                                                                   // 0x0011 (size: 0x1)
    bool bUpdateVisible;                                                              // 0x0012 (size: 0x1)
    bool bIsVisible;                                                                  // 0x0013 (size: 0x1)

}; // Size: 0x14

struct FOptionTableRow : public FTableRowBase
{
    class UGlobalOptionAsset* OptionAsset;                                            // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FPendingClusterToSleepItem
{
}; // Size: 0x8

struct FPhotoModeOption
{
    FName DefaultNameValue;                                                           // 0x0000 (size: 0x8)
    float DefaultNumValue;                                                            // 0x0008 (size: 0x4)
    FName Action;                                                                     // 0x000C (size: 0x8)
    FName Parameter;                                                                  // 0x0014 (size: 0x8)
    class UTexture2D* Icon;                                                           // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FPhotoModePagesStructure : public FTableRowBase
{
    TMap<class FName, class FPhotoModeOption> ContextOptions;                         // 0x0008 (size: 0x50)
    class UTexture2D* TagButtomImage;                                                 // 0x0058 (size: 0x8)

}; // Size: 0x60

struct FPhotoModeResolvedValues : public FTableRowBase
{
    FName ResolvedValue;                                                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FPhotoModeUIStatus
{
}; // Size: 0x8

struct FPhotoModeUIUpdateInfo
{
    EUpdateRule NavBarVisible;                                                        // 0x0000 (size: 0x1)
    EUpdateRule EffectsVisible;                                                       // 0x0001 (size: 0x1)
    EUpdateRule GridVisible;                                                          // 0x0002 (size: 0x1)
    EUpdateRule FocusTargetVisible;                                                   // 0x0003 (size: 0x1)
    EUpdateRule LoadingVisible;                                                       // 0x0004 (size: 0x1)

}; // Size: 0x5

struct FPlatformConfiguration
{
    TSet<EIgnitionPlatform> EnabledPlatforms;                                         // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FPlatformRestrictionsStruct : public FTableRowBase
{
    bool bSupportInvite;                                                              // 0x0008 (size: 0x1)
    bool bSupportPlatformProfile;                                                     // 0x0009 (size: 0x1)
    bool bSupportVoiceChat;                                                           // 0x000A (size: 0x1)
    bool bSupportInviteToCreate;                                                      // 0x000B (size: 0x1)
    bool bSupportBlockPlayers;                                                        // 0x000C (size: 0x1)

}; // Size: 0x10

struct FPlayerCurrenciesData
{
    int32 Coins;                                                                      // 0x0020 (size: 0x4)
    int32 Gears;                                                                      // 0x0024 (size: 0x4)
    int32 TotalObtainedCoins;                                                         // 0x0028 (size: 0x4)
    int32 TotalObtainedGears;                                                         // 0x002C (size: 0x4)

}; // Size: 0x30

struct FPlayerProfileSelection
{
    FString MilenetId;                                                                // 0x0000 (size: 0x10)
    FString PlayerName;                                                               // 0x0010 (size: 0x10)
    FBPUniqueNetId UniqueId;                                                          // 0x0020 (size: 0x20)

}; // Size: 0x40

struct FPlayerSelectionData
{
    FName VehicleUID;                                                                 // 0x0000 (size: 0x8)
    FName RiderIcon;                                                                  // 0x0008 (size: 0x8)
    FName RiderTag;                                                                   // 0x0010 (size: 0x8)
    FName RiderCardBackground;                                                        // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FPlayerUnlockablesData
{
    TMap<int32, int32> VehicleUpgradedByRarityCounter;                                // 0x0010 (size: 0x50)
    TMap<class FName, class FDLCVehiclesUpgradedByRarityCounterTuple> DLCVehiclesUpgradedByRarityCounter; // 0x0060 (size: 0x50)
    TMap<class EEventType, class FRaceCompletedPosDataCounter> AfterRaceFinishedPosDataByEventTypeCounter; // 0x00B0 (size: 0x50)
    TArray<FName> ValidatedTracksList;                                                // 0x0100 (size: 0x10)
    float TotalBoostDurationSec;                                                      // 0x0110 (size: 0x4)
    float TotalDriftDistanceCm;                                                       // 0x0114 (size: 0x4)
    int32 TotalShopPurchasesCounter;                                                  // 0x0118 (size: 0x4)

}; // Size: 0x120

struct FPowerUpCurveActivatorSection
{
    class UCurve* Curve;                                                              // 0x0000 (size: 0x8)

}; // Size: 0x18

struct FPowerUpParticleSpawnerEntry
{
    TSubclassOf<class UGenericPowerUpEffect> PowerUpEffectClass;                      // 0x0000 (size: 0x8)
    TArray<FName> SocketNames;                                                        // 0x0008 (size: 0x10)
    FDataTableRowHandle PresetHandle;                                                 // 0x0018 (size: 0x10)
    FName TemplateName;                                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FProfileCareerRewardStructData
{
}; // Size: 0x20

struct FProfileItemCollectionData
{
    FName ItemKey;                                                                    // 0x0000 (size: 0x8)
    bool bIsNew;                                                                      // 0x000C (size: 0x1)
    bool bIsUnlockedByCareerEvent;                                                    // 0x000D (size: 0x1)
    bool bIsDLCMissing;                                                               // 0x000E (size: 0x1)
    bool bIsReleased;                                                                 // 0x000F (size: 0x1)

}; // Size: 0x10

struct FProfileItemData
{
}; // Size: 0x24

struct FProfileStatisticsServiceStruct
{
    int32 CareerSingleRaces;                                                          // 0x0000 (size: 0x4)
    int32 CareerTimeAttacks;                                                          // 0x0004 (size: 0x4)
    int32 CareerGrandRaces;                                                           // 0x0008 (size: 0x4)
    int32 CareerSecrets;                                                              // 0x000C (size: 0x4)
    int32 TotalCareerSingleRaces;                                                     // 0x0010 (size: 0x4)
    int32 TotalCareerTimeAttacks;                                                     // 0x0014 (size: 0x4)
    int32 TotalCareerGrandRaces;                                                      // 0x0018 (size: 0x4)
    int32 TotalCareerSecrets;                                                         // 0x001C (size: 0x4)
    int32 ObtainedCars;                                                               // 0x0020 (size: 0x4)
    int32 PlayedRaces;                                                                // 0x0024 (size: 0x4)
    int32 TracksCreated;                                                              // 0x0028 (size: 0x4)
    int32 StickersCreated;                                                            // 0x002C (size: 0x4)
    int32 LiveriesCreated;                                                            // 0x0030 (size: 0x4)
    FString BigBackgroundName;                                                        // 0x0038 (size: 0x10)
    FString FavouriteVehicleName;                                                     // 0x0048 (size: 0x10)
    FString DefaultFavouriteVehicleName;                                              // 0x0058 (size: 0x10)
    FString PlayerTag;                                                                // 0x0068 (size: 0x10)
    FString ProfileBackgroundName;                                                    // 0x0078 (size: 0x10)
    FString ProfileIconName;                                                          // 0x0088 (size: 0x10)
    FString BasementCustomization;                                                    // 0x0098 (size: 0x10)
    int32 PlayerTagOnlineID;                                                          // 0x00A8 (size: 0x4)
    int32 ProfileBackgroundOnlineID;                                                  // 0x00AC (size: 0x4)
    int32 ProfileIconOnlineID;                                                        // 0x00B0 (size: 0x4)
    int32 BigBackgroundOnlineID;                                                      // 0x00B4 (size: 0x4)
    int32 FavouriteVehicleOnlineID;                                                   // 0x00B8 (size: 0x4)
    int32 FavouriteVehicleIndex;                                                      // 0x00BC (size: 0x4)
    FString CustomLivery;                                                             // 0x00C0 (size: 0x10)
    int32 SeasonOneExperience;                                                        // 0x00D0 (size: 0x4)
    int32 SeasonTwoExperience;                                                        // 0x00D4 (size: 0x4)
    int32 SeasonThreeExperience;                                                      // 0x00D8 (size: 0x4)
    int32 SeasonFourExperience;                                                       // 0x00DC (size: 0x4)
    int32 TimedSeasonDailyQuestsData;                                                 // 0x00E0 (size: 0x4)
    bool bCrossPlayFullEnabled;                                                       // 0x00E4 (size: 0x1)

}; // Size: 0xE8

struct FProjectionAreaEditRuleSet
{
    bool bCanChangeColor;                                                             // 0x0000 (size: 0x1)
    bool bCanChangeAreaMaterial;                                                      // 0x0001 (size: 0x1)
    bool bCanChangeStickerMaterial;                                                   // 0x0002 (size: 0x1)
    bool bCanPrintDecals;                                                             // 0x0003 (size: 0x1)

}; // Size: 0x4

struct FProjectionEditorDecalCategoryRow : public FTableRowBase
{
    int32 UI_Index;                                                                   // 0x0008 (size: 0x4)
    TSoftObjectPtr<UTexture2D> IconAsset;                                             // 0x0010 (size: 0x28)

}; // Size: 0x38

struct FProjectionEditorDecalRow : public FTableRowBase
{
    FName CategoryKey;                                                                // 0x0008 (size: 0x8)
    FName DecalGroupRule;                                                             // 0x0010 (size: 0x8)
    int32 UI_Index;                                                                   // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FRaceCompletedPosDataCounter
{
    int32 WonCounter;                                                                 // 0x0000 (size: 0x4)
    TMap<FName, int32> WonCounterByEnv;                                               // 0x0008 (size: 0x50)
    int32 Top3Counter;                                                                // 0x0058 (size: 0x4)
    TMap<FName, int32> Top3CounterByEnv;                                              // 0x0060 (size: 0x50)
    int32 CompletedCounter;                                                           // 0x00B0 (size: 0x4)
    TMap<FName, int32> CompletedCounterByEnv;                                         // 0x00B8 (size: 0x50)

}; // Size: 0x108

struct FRaceOptions
{
    FOnlineRaceOptions OnlineRaceOptions;                                             // 0x0000 (size: 0xC)
    int32 MaxLapsNumAllowed;                                                          // 0x000C (size: 0x4)
    int32 AIDIFFICULTY;                                                               // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FRaceRewards
{
}; // Size: 0x8

struct FRaceSelectionData
{
    TArray<FRaceTrack> Tracks;                                                        // 0x0000 (size: 0x10)
    FRaceOptions RaceOptions;                                                         // 0x0010 (size: 0x14)

}; // Size: 0x28

struct FRaceTrack
{
    FName TrackKey;                                                                   // 0x0000 (size: 0x8)
    ETrackType TrackType;                                                             // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FRacelineNetworkEntry
{
    class UIgnitionSplineComponent* SplineComponent;                                  // 0x0000 (size: 0x8)
    class UCurve* Curve;                                                              // 0x0008 (size: 0x8)

}; // Size: 0xD8

struct FRacelineNetworkParams
{
    float ForkDistThresh;                                                             // 0x0000 (size: 0x4)
    float SamplingDistance;                                                           // 0x0004 (size: 0x4)
    int32 Raycasts;                                                                   // 0x0008 (size: 0x4)
    float WidthReduce;                                                                // 0x000C (size: 0x4)
    float RaycastOffset;                                                              // 0x0010 (size: 0x4)
    float NormalThreshold;                                                            // 0x0014 (size: 0x4)
    TEnumAsByte<ECollisionChannel> CollisionChannel;                                  // 0x0018 (size: 0x1)
    bool bUseRaycastByObjectType;                                                     // 0x0019 (size: 0x1)
    ERacelineFlatType FlatType;                                                       // 0x001A (size: 0x1)
    float ResampleDistance;                                                           // 0x001C (size: 0x4)
    bool ApplyOptimization;                                                           // 0x0020 (size: 0x1)
    FRacelineOptiParams OptimizeParams;                                               // 0x0024 (size: 0x28)

}; // Size: 0x4C

struct FRacelineNetworkPosition
{
    class UCurve* Curve;                                                              // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FRacingSeasonCollectionData
{
    FName RewardKey;                                                                  // 0x0000 (size: 0x8)
    bool bIsNew;                                                                      // 0x0008 (size: 0x1)
    bool bIsDLCMissing;                                                               // 0x0010 (size: 0x1)
    bool bIsReleased;                                                                 // 0x0011 (size: 0x1)

}; // Size: 0x14

struct FRacingSeasonData
{
    FRacingSeasonQuestContainer RacingSeasonQuests;                                   // 0x0000 (size: 0x78)
    int32 SeasonNumber;                                                               // 0x0078 (size: 0x4)
    bool bSeasonIsActive;                                                             // 0x007C (size: 0x1)
    FSeasonRewardsData SeasonOneRewards;                                              // 0x0080 (size: 0x20)
    FSeasonRewardsData SeasonTwoRewards;                                              // 0x00A0 (size: 0x20)
    FSeasonRewardsData SeasonThreeRewards;                                            // 0x00C0 (size: 0x20)
    FSeasonRewardsData SeasonFourRewards;                                             // 0x00E0 (size: 0x20)

}; // Size: 0x118

struct FRacingSeasonItemModelData
{
    bool bIsRacingSeasonItem;                                                         // 0x0000 (size: 0x1)
    bool bRequiresPremiumDLC;                                                         // 0x0001 (size: 0x1)
    int32 RacingSeasonNumber;                                                         // 0x0004 (size: 0x4)
    int32 RacingSeasonLevelForReward;                                                 // 0x0008 (size: 0x4)
    FString RacingSeasonTagID;                                                        // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FRacingSeasonLevelDetail
{
    int32 LevelFrom;                                                                  // 0x0000 (size: 0x4)
    int32 LevelTo;                                                                    // 0x0004 (size: 0x4)
    int32 PrevLevelCap;                                                               // 0x0008 (size: 0x4)
    int32 CurrentLevelCap;                                                            // 0x000C (size: 0x4)
    int32 StartingXP;                                                                 // 0x0010 (size: 0x4)
    int32 EndingXP;                                                                   // 0x0014 (size: 0x4)
    int32 XPIncrease;                                                                 // 0x0018 (size: 0x4)
    float StartingXPPercentage;                                                       // 0x001C (size: 0x4)
    float EndingXPPercentage;                                                         // 0x0020 (size: 0x4)
    class URacingSeasonItemModel* ItemToScrollTo;                                     // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FRacingSeasonQuestContainer
{
    TArray<FRacingSeasonQuestData> ActiveQuests;                                      // 0x0000 (size: 0x10)
    TArray<FName> AlreadyCompletedMissions;                                           // 0x0010 (size: 0x10)
    FRacingSeasonTimerData LastQuestTimer;                                            // 0x0020 (size: 0x48)
    int32 LastCompletedQuestTimestampInDays;                                          // 0x0068 (size: 0x4)

}; // Size: 0x78

struct FRacingSeasonQuestData : public FTableRowBase
{
    FName ID;                                                                         // 0x0008 (size: 0x8)
    ERacingSeasonQuestTier Tier;                                                      // 0x0010 (size: 0x1)
    ERacingSeasonQuestType Type;                                                      // 0x0011 (size: 0x1)
    int32 Experience;                                                                 // 0x0014 (size: 0x4)
    int32 Parameter;                                                                  // 0x0018 (size: 0x4)
    int32 Progress;                                                                   // 0x001C (size: 0x4)
    bool IsCompleted;                                                                 // 0x0020 (size: 0x1)
    bool IsGiven;                                                                     // 0x0021 (size: 0x1)

}; // Size: 0x28

struct FRacingSeasonRewardsItemData
{
}; // Size: 0x60

struct FRacingSeasonTimerData : public FTableRowBase
{
    FName ID;                                                                         // 0x0008 (size: 0x8)
    FName Name;                                                                       // 0x0010 (size: 0x8)
    FDateTime DateFrom;                                                               // 0x0018 (size: 0x8)
    FDateTime DateTo;                                                                 // 0x0020 (size: 0x8)
    int32 SeasonNumber;                                                               // 0x0028 (size: 0x4)
    FName DLCKey;                                                                     // 0x002C (size: 0x8)
    bool IsDLCTimer;                                                                  // 0x0034 (size: 0x1)
    FString RacingSet;                                                                // 0x0038 (size: 0x10)

}; // Size: 0x48

struct FReplayCompetitorData
{
}; // Size: 0x48

struct FReplayPlatformSpecificConfiguration
{
    int32 Frequency;                                                                  // 0x0000 (size: 0x4)
    FString Filename;                                                                 // 0x0008 (size: 0x10)
    int32 NumChunks;                                                                  // 0x0018 (size: 0x4)
    int32 ChunkSize;                                                                  // 0x001C (size: 0x4)
    int32 MaxFileSize;                                                                // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FReportUGCInfo
{
}; // Size: 0x30

struct FRespawnPoint
{
}; // Size: 0x8

struct FRespawnPointList
{
}; // Size: 0x10

struct FRiderCustomizationData
{
    FName RiderIcon;                                                                  // 0x0000 (size: 0x8)
    FName RiderTag;                                                                   // 0x0008 (size: 0x8)
    FName RiderCardBackground;                                                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FRubberbandInput
{
}; // Size: 0x24

struct FRubberbandOutput
{
}; // Size: 0x14

struct FRubberbandZoneParams
{
    FRuntimeFloatCurve DifficultyToZoneSize;                                          // 0x0000 (size: 0x88)
    FRuntimeFloatCurve DifficultyToProbabilityActivation;                             // 0x0088 (size: 0x88)
    float MaxSpeedReductionPerc;                                                      // 0x0110 (size: 0x4)
    TArray<float> MaxSpeedReductionPercPerDifficulty;                                 // 0x0118 (size: 0x10)
    FClampedRangeTranslator DistancePercToLerpFactor;                                 // 0x0128 (size: 0xA0)
    TArray<FClampedRangeTranslator> DistancePercToLerpFactorPerDifficulty;            // 0x01C8 (size: 0x10)
    FClampedRangeTranslator DistancePercToMul;                                        // 0x01D8 (size: 0xA0)
    TArray<FClampedRangeTranslator> DistancePercToMulPerDifficulty;                   // 0x0278 (size: 0x10)
    FClampedRangeTranslator DistancePercToBoostUsage;                                 // 0x0288 (size: 0xA0)
    TArray<FClampedRangeTranslator> DistancePercToBoostUsagePerDifficulty;            // 0x0328 (size: 0x10)
    FClampedRangeTranslator DistancePercToMaxBoostDuration;                           // 0x0338 (size: 0xA0)
    TArray<FClampedRangeTranslator> DistancePercToMaxBoostDurationPerDifficulty;      // 0x03D8 (size: 0x10)
    FClampedRangeTranslator DistancePercToTimeBetweenTwoBoost;                        // 0x03E8 (size: 0xA0)
    TArray<FClampedRangeTranslator> DistancePercToTimeBetweenTwoBoostPerDifficulty;   // 0x0488 (size: 0x10)
    bool bFollowAheadCompetitor;                                                      // 0x0498 (size: 0x1)
    FClampedRangeTranslator AheadDistanceToSpeedReduction;                            // 0x04A0 (size: 0xA0)

}; // Size: 0x540

struct FSaveFailedResult
{
    FName SlotName;                                                                   // 0x0000 (size: 0x8)
    FName CompleteSlotName;                                                           // 0x0008 (size: 0x8)
    ESaveOperationResult OperationResult;                                             // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FScaledCoinsRaceRewards
{
    TMap<float, FCoinsRaceRewards> CoinsByCompletionRatio;                            // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FScaledExperienceRaceRewards
{
    TMap<float, FExperienceRaceRewards> ExperienceByCompletionRatio;                  // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FSeasonRewardsData
{
    TArray<FName> SeasonRewards;                                                      // 0x0000 (size: 0x10)
    int32 SeasonExperience;                                                           // 0x0010 (size: 0x4)
    bool bSeasonWasSeen;                                                              // 0x0014 (size: 0x1)

}; // Size: 0x20

struct FSelectionItemModelData
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    bool bIsLocked;                                                                   // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FSelectionsHistory
{
    FPlayerSelectionData PlayerSelection;                                             // 0x0004 (size: 0x20)
    TMap<class EEventType, class FRaceSelectionData> RaceSelections;                  // 0x0028 (size: 0x50)

}; // Size: 0x78

struct FSharkActorStatus
{
    ESharkState State;                                                                // 0x0000 (size: 0x1)
    float PhaseTime;                                                                  // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FSharkTooth
{
    ESharkToothState State;                                                           // 0x0000 (size: 0x1)
    float StateStartTime;                                                             // 0x0004 (size: 0x4)
    class UStaticMeshComponent* ToothMesh;                                            // 0x0008 (size: 0x8)
    FVector ToothInitialRelPos;                                                       // 0x0010 (size: 0xC)

}; // Size: 0x20

struct FSimpleUILayerConfig
{
    bool bIsOverlay;                                                                  // 0x0000 (size: 0x1)
    TSubclassOf<class UIgnitionBackground> BackgroundClass;                           // 0x0008 (size: 0x8)
    TSubclassOf<class UIgnitionOverlay> OverlayClass;                                 // 0x0010 (size: 0x8)
    FName LayerName;                                                                  // 0x0018 (size: 0x8)
    bool bShowInPlayerScreen;                                                         // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FSismicRiftActorState
{
    ESismicRiftActorStatus Status;                                                    // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)
    int32 PatternIdx;                                                                 // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FSismicRiftPattern
{
    TArray<FSismicRiftPatternEntry> Entries;                                          // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSismicRiftPatternEntry
{
    int32 Lane;                                                                       // 0x0000 (size: 0x4)
    float WaitTime;                                                                   // 0x0004 (size: 0x4)
    FDataTableRowHandle PRESET;                                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FSismicRiftPresetToWaveClassEntry
{
    FDataTableRowHandle PRESET;                                                       // 0x0000 (size: 0x10)
    TSubclassOf<class AGameActorPool> WavePoolClass;                                  // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSismicRiftWaveState
{
    ESismicRiftWaveStatus Status;                                                     // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)
    float InitialDistance;                                                            // 0x0008 (size: 0x4)
    float FinalDistance;                                                              // 0x000C (size: 0x4)
    float Offset;                                                                     // 0x0010 (size: 0x4)
    int32 NumModules;                                                                 // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FSlotLoadFailedResult
{
    FName SlotName;                                                                   // 0x0000 (size: 0x8)
    FName CompleteSlotName;                                                           // 0x0008 (size: 0x8)
    ESaveOperationResult OperationResult;                                             // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FSlotNameLoadSetting
{
    FName SlotName;                                                                   // 0x0000 (size: 0x8)
    bool IsActive;                                                                    // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FSmoothCameraTransitionsData
{
    float TransitionTime;                                                             // 0x0000 (size: 0x4)
    uint8 EasingFunction;                                                             // 0x0004 (size: 0x1)
    float Exp;                                                                        // 0x0008 (size: 0x4)
    int32 Steps;                                                                      // 0x000C (size: 0x4)
    float VehicleTransparency;                                                        // 0x0010 (size: 0x4)
    float VehicleTransparencyThresholdSquaredDistance;                                // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FSpeedLanePattern
{
    ESpeedLaneDirection FirstLaneDirection;                                           // 0x0000 (size: 0x1)
    ESpeedLaneDirection SecondLaneDirection;                                          // 0x0001 (size: 0x1)
    ESpeedLaneDirection ThirdLaneDirection;                                           // 0x0002 (size: 0x1)

}; // Size: 0x3

struct FSpiderActorState
{
    ESpiderActorStatus Status;                                                        // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FSpiderWebBulletState
{
    float Speed;                                                                      // 0x0000 (size: 0x4)
    FVector SpiderForw;                                                               // 0x0004 (size: 0xC)
    float ImpactTime;                                                                 // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FSpiderWebPuddleState
{
    ESpiderWebPuddleStatus Status;                                                    // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)
    FVector DisappearLoc;                                                             // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FSplitDeviatorActorState
{
    ESplitDeviatorActorStatus Status;                                                 // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FSpotlightProducts
{
    FString ProductId;                                                                // 0x0000 (size: 0x10)
    int32 UIIndex;                                                                    // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FStartingGridEffectParameters
{
    EStartingGridEffectType EffectType;                                               // 0x0000 (size: 0x1)
    FLinearColor EffectColor;                                                         // 0x0004 (size: 0x10)
    FVector EffectSize;                                                               // 0x0014 (size: 0xC)
    float EffectLife;                                                                 // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FSteamJetConfig
{
    float StartDelay;                                                                 // 0x0000 (size: 0x4)
    float IdleTime;                                                                   // 0x0004 (size: 0x4)
    float CharingTime;                                                                // 0x0008 (size: 0x4)
    float SprayingTime;                                                               // 0x000C (size: 0x4)

}; // Size: 0x10

struct FStuntBridgeActorState
{
    EStuntBridgeActorStatus Status;                                                   // 0x0000 (size: 0x1)
    FQuat BridgeRotation;                                                             // 0x0010 (size: 0x10)
    FVector BridgeTranslation;                                                        // 0x0020 (size: 0xC)

}; // Size: 0x30

struct FStuntBridgeActorSynchState
{
    bool bActive;                                                                     // 0x0000 (size: 0x1)
    float StartTime;                                                                  // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FSuperDealershipPowerUpPattern
{
    class USuperDealershipPowerUp* FirstFloorPowerUp;                                 // 0x0000 (size: 0x8)
    class USuperDealershipPowerUp* SecondFloorPowerUp;                                // 0x0008 (size: 0x8)
    class USuperDealershipPowerUp* ThirdFloorPowerUp;                                 // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FTRexActorLocalState
{
    ETRexActorStatus Status;                                                          // 0x0000 (size: 0x1)
    ETRexAnimationStatus AnimationStatus;                                             // 0x0001 (size: 0x1)
    FRotator JawRotation;                                                             // 0x0004 (size: 0xC)

}; // Size: 0x10

struct FTileMarketingDownloadedData
{
    FString ProductId;                                                                // 0x0000 (size: 0x10)
    FString ExternalLinkUrl;                                                          // 0x0010 (size: 0x10)
    TMap<class FString, class FString> DescriptionByCultures;                         // 0x0020 (size: 0x50)
    uint8 TileMarketingType;                                                          // 0x0070 (size: 0x1)
    int32 Day;                                                                        // 0x0074 (size: 0x4)
    int32 Month;                                                                      // 0x0078 (size: 0x4)
    int32 Year;                                                                       // 0x007C (size: 0x4)
    FString ImageUrl;                                                                 // 0x0080 (size: 0x10)
    uint8 ServiceLabel;                                                               // 0x0090 (size: 0x1)

}; // Size: 0xD8

struct FTileMarketingItemModelData
{
    int32 Day;                                                                        // 0x0000 (size: 0x4)
    int32 Month;                                                                      // 0x0004 (size: 0x4)
    int32 Year;                                                                       // 0x0008 (size: 0x4)
    FString DescriptionText;                                                          // 0x0010 (size: 0x10)
    TSoftObjectPtr<UTexture2D> TileTextureSoftPtr;                                    // 0x0020 (size: 0x28)

}; // Size: 0x48

struct FTileMarketingLogicData
{
}; // Size: 0x30

struct FTimeShopData
{
    float RefreshCounter;                                                             // 0x0020 (size: 0x4)
    TArray<FName> TimeShopAvailableVehicles;                                          // 0x0028 (size: 0x10)
    TArray<int32> PurchasedVehiclesIndexes;                                           // 0x0038 (size: 0x10)
    TMap<int32, FDuplicatesProtectionVehicleList> DuplicatesProtectionListByRarity;   // 0x0048 (size: 0x50)
    TMap<int32, bool> DuplicatesProtectionActiveByRarity;                             // 0x0098 (size: 0x50)

}; // Size: 0xE8

struct FTimeShopPackData
{
}; // Size: 0x8

struct FTimeShopVehicleItemModelData
{
    FName VehicleKey;                                                                 // 0x0000 (size: 0x8)
    ECarSuffixType CarSuffixType;                                                     // 0x0008 (size: 0x1)
    int32 Price;                                                                      // 0x000C (size: 0x4)
    int32 RarityIndex;                                                                // 0x0010 (size: 0x4)
    bool bIsOwned;                                                                    // 0x0014 (size: 0x1)

}; // Size: 0x18

struct FTimedStartingGridInterval
{
    FString IntervalTag;                                                              // 0x0000 (size: 0x10)
    FFloatRange TimeInterval;                                                         // 0x0010 (size: 0x10)
    float BoostFuel;                                                                  // 0x0020 (size: 0x4)
    float BoostFuelReachargeTime;                                                     // 0x0024 (size: 0x4)
    float FlameDuration;                                                              // 0x0028 (size: 0x4)
    FStartingGridEffectParameters EffectParameters;                                   // 0x002C (size: 0x24)
    bool bIsPerfectStart;                                                             // 0x0050 (size: 0x1)

}; // Size: 0x58

struct FTitledOptionBlock
{
    FName BlockName;                                                                  // 0x0000 (size: 0x8)
    TSubclassOf<class UIgnitionWidget> SeparatorWidget;                               // 0x0008 (size: 0x8)
    FName HeaderLabelID;                                                              // 0x0010 (size: 0x8)
    TSubclassOf<class UGameSpecificButtonUserWidget> HeaderWidget;                    // 0x0018 (size: 0x8)
    TArray<FName> OptionsList;                                                        // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FTornadoActorPosParams
{
    float InitPos;                                                                    // 0x0000 (size: 0x4)
    float HalfWidth;                                                                  // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FTornadoActorState
{
    ETornadoActorStatus Status;                                                       // 0x0000 (size: 0x1)
    float StatusStartTime;                                                            // 0x0004 (size: 0x4)
    float StatusStartPhase;                                                           // 0x0008 (size: 0x4)
    float CaptureY;                                                                   // 0x000C (size: 0x4)

}; // Size: 0x10

struct FTornadoCarEntry
{
    class AGameBaseVehicle* Car;                                                      // 0x0000 (size: 0x8)

}; // Size: 0x10

struct FTowerMeshMaterials
{
    TArray<class UMaterialInterface*> MaterialList;                                   // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FTowerState
{
    ETowerStatus Status;                                                              // 0x0000 (size: 0x1)
    float StatusTime;                                                                 // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FTrackEditorCustomizationRow : public FTableRowBase
{
    FName Category;                                                                   // 0x0008 (size: 0x8)
    ETrackEditorCustomizationType CustomizationType;                                  // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FTrackEditorInputAxisConfiguration
{
    FName InputAxis;                                                                  // 0x0000 (size: 0x8)
    FName NavigationButtonId;                                                         // 0x0008 (size: 0x8)
    TArray<ETrackEditorInputType> SupportedInputTypes;                                // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FTrackEditorInputConfiguration
{
    FName NavigationButtonId;                                                         // 0x0000 (size: 0x8)
    TArray<ETrackEditorInputType> SupportedInputTypes;                                // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FTrackEditorInteractiveObjectAndModuleRelationshipRow : public FTableRowBase
{
    FTrackEditorModuleSet ModuleSet;                                                  // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FTrackEditorInteractiveObjectRow : public FTableRowBase
{
    FName Category;                                                                   // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FTrackEditorItem
{
}; // Size: 0x18

struct FTrackEditorMaterialRow : public FTableRowBase
{
    FSegmentOverrideMaterials Materials;                                              // 0x0008 (size: 0x18)

}; // Size: 0x20

struct FTrackEditorMessageRow : public FTableRowBase
{
    FText TextID;                                                                     // 0x0008 (size: 0x18)
    FLinearColor Color;                                                               // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FTrackEditorModeHUD
{
    TMap<class EPlayerRole, class TSubclassOf<UUserWidget>> HUDMap;                   // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FTrackEditorModuleCustomizationPreset
{
    FName PresetName;                                                                 // 0x0000 (size: 0x8)
    TArray<FName> CustomizationItemList;                                              // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FTrackEditorModuleRow : public FTableRowBase
{
    FName Category;                                                                   // 0x0008 (size: 0x8)
    FName DLCKey;                                                                     // 0x0010 (size: 0x8)
    ETrackEditorModuleType ModuleType;                                                // 0x0018 (size: 0x1)
    ETrackModuleUnlockSource LockedStatus;                                            // 0x0019 (size: 0x1)
    FName ColorPreset;                                                                // 0x001C (size: 0x8)
    FName LeftWallPreset;                                                             // 0x0024 (size: 0x8)
    FName RightWallPreset;                                                            // 0x002C (size: 0x8)

}; // Size: 0x38

struct FTrackEditorModuleSet
{
    TSet<FName> ModuleKeys;                                                           // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FTrackEditorOptionConfiguration
{
    FName OptionLabel;                                                                // 0x0000 (size: 0x8)
    ETrackEditorInput InputCommand;                                                   // 0x0008 (size: 0x1)
    TMap<class FName, class FName> EnumNameToOptionValueMap;                          // 0x0010 (size: 0x50)

}; // Size: 0x60

struct FTrackEditorSelectionItemsArray
{
    TArray<class UItemModel*> ItemModels;                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FTrackEditorWallComposition
{
    FName WallName;                                                                   // 0x0000 (size: 0x8)
    TArray<FName> WallComponentList;                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FTrackModelUIData
{
    FName TrackKey;                                                                   // 0x0000 (size: 0x8)
    ETrackType TrackType;                                                             // 0x0008 (size: 0x1)
    FName EnvironmentKey;                                                             // 0x000C (size: 0x8)
    bool bIsFavourite;                                                                // 0x0014 (size: 0x1)
    bool bRequiresPurchase;                                                           // 0x0015 (size: 0x1)
    FName PrimaryDLCKey;                                                              // 0x0018 (size: 0x8)
    bool bIsBundledDLC;                                                               // 0x0020 (size: 0x1)
    TArray<FName> MissingDLCKeys;                                                     // 0x0028 (size: 0x10)
    TArray<FName> NeededDLCKeys;                                                      // 0x0038 (size: 0x10)
    bool bIsMissingDLC;                                                               // 0x0048 (size: 0x1)
    int32 Price;                                                                      // 0x004C (size: 0x4)
    FName Difficulty;                                                                 // 0x0050 (size: 0x8)
    FText TrackNameText;                                                              // 0x0058 (size: 0x18)
    bool bRequiresValidation;                                                         // 0x0070 (size: 0x1)
    bool bIsCircuit;                                                                  // 0x0071 (size: 0x1)
    bool bShowCircuitWidget;                                                          // 0x0072 (size: 0x1)

}; // Size: 0x78

struct FTrackModuleProgressTuple
{
    FName TrackModuleKey;                                                             // 0x0000 (size: 0x8)
    FName DLCKey;                                                                     // 0x0008 (size: 0x8)
    uint8 UnlockOriginFlags;                                                          // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FTrackSelectionFilterDataContainer
{
}; // Size: 0x40

struct FTutorialSectionData
{
    FName SectionDataId;                                                              // 0x0000 (size: 0x8)
    int32 CheckpointIndex;                                                            // 0x0008 (size: 0x4)
    int32 LapToShow;                                                                  // 0x000C (size: 0x4)
    TSubclassOf<class UTutorialOverlayWidget> TutorialOverlayClass;                   // 0x0010 (size: 0x8)
    int32 UIIndex;                                                                    // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FUGCContestDBData
{
    FName ContestKey;                                                                 // 0x0000 (size: 0x8)
    FName ContestTag;                                                                 // 0x0008 (size: 0x8)
    FName VehicleKey;                                                                 // 0x0010 (size: 0x8)
    FString RulesPageUrl;                                                             // 0x0018 (size: 0x10)
    bool bIsPastContest;                                                              // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FUGCContestData
{
    TArray<FName> AcceptedContestIds;                                                 // 0x0000 (size: 0x10)
    FUGCContestTimerData LastSavedUGCLiveryContestTimerData;                          // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FUGCContestTimerData
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    FName Name;                                                                       // 0x0008 (size: 0x8)
    FDateTime DateFrom;                                                               // 0x0010 (size: 0x8)
    FDateTime DateTo;                                                                 // 0x0018 (size: 0x8)
    FName ContestKey;                                                                 // 0x0020 (size: 0x8)
    FName ContestType;                                                                // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FUGCModelUIData
{
    FString UGCKey;                                                                   // 0x0000 (size: 0x10)
    bool bIsProject;                                                                  // 0x0010 (size: 0x1)
    bool bIsBanned;                                                                   // 0x0011 (size: 0x1)
    bool bIsUGCContentBlocked;                                                        // 0x0012 (size: 0x1)
    FText CreationDateText;                                                           // 0x0018 (size: 0x18)
    FString UserFriendlyName;                                                         // 0x0030 (size: 0x10)
    TArray<FName> Tags;                                                               // 0x0040 (size: 0x10)
    TArray<FText> LocalizedTagTexts;                                                  // 0x0050 (size: 0x10)
    int32 LikesCount;                                                                 // 0x0060 (size: 0x4)
    bool bWasReported;                                                                // 0x0064 (size: 0x1)
    FString CreatorPlayerName;                                                        // 0x0068 (size: 0x10)
    FName CreatorPlayerTag;                                                           // 0x0098 (size: 0x8)
    FName CreatorBackgroundName;                                                      // 0x00A0 (size: 0x8)
    FName CreatorProfileIconName;                                                     // 0x00A8 (size: 0x8)
    FName CreatorPlatform;                                                            // 0x00B0 (size: 0x8)

}; // Size: 0xC0

struct FUGCRewardData
{
    TMap<FString, int32> LikeCountForUGC;                                             // 0x0000 (size: 0x50)
    int32 PendingCoins;                                                               // 0x0050 (size: 0x4)
    int32 PendingGears;                                                               // 0x0054 (size: 0x4)
    FDateTime LastRewardTime;                                                         // 0x0058 (size: 0x8)
    bool bShowUGCRewardsOnStartupCompleted;                                           // 0x0060 (size: 0x1)

}; // Size: 0x68

struct FUIOptionConfiguration
{
    FName OptionLabel;                                                                // 0x0000 (size: 0x8)
    EOptionsTypeWidget OptionType;                                                    // 0x0008 (size: 0x1)
    FPlatformConfiguration EnabledPlatforms;                                          // 0x0010 (size: 0x50)
    class UOptionConfiguration* Configuration;                                        // 0x0060 (size: 0x8)
    class UOptionLocalization* Localization;                                          // 0x0068 (size: 0x8)

}; // Size: 0x70

struct FUIVehicleStatistics
{
    FName CustomizationKey;                                                           // 0x0000 (size: 0x8)
    int32 Rarity;                                                                     // 0x0008 (size: 0x4)
    int32 Speed;                                                                      // 0x000C (size: 0x4)
    int32 Acceleration;                                                               // 0x0010 (size: 0x4)
    int32 Brake;                                                                      // 0x0014 (size: 0x4)
    int32 Boost;                                                                      // 0x0018 (size: 0x4)
    int32 Maneuverability;                                                            // 0x001C (size: 0x4)
    bool bIsFuelBoost;                                                                // 0x0020 (size: 0x1)

}; // Size: 0x24

struct FUnlockableDefinition
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    class UUnlockableData* Data;                                                      // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FVehicleCollectionData
{
    FName VehicleUID;                                                                 // 0x0000 (size: 0x8)
    FName VehicleKey;                                                                 // 0x0008 (size: 0x8)
    FString LiveryKey;                                                                // 0x0010 (size: 0x10)
    bool bIgnoreLivery;                                                               // 0x0020 (size: 0x1)
    int32 RarityIndex;                                                                // 0x0024 (size: 0x4)
    bool bIsNew;                                                                      // 0x0028 (size: 0x1)
    bool bIsFavourite;                                                                // 0x0029 (size: 0x1)
    bool bIsDLCMissing;                                                               // 0x002A (size: 0x1)
    EVehicleAcquisitionMethod AcquisitionMethod;                                      // 0x002B (size: 0x1)

}; // Size: 0x30

struct FVehicleCustomizationData
{
    FName CustomizationKey;                                                           // 0x0000 (size: 0x8)
    bool bObscured;                                                                   // 0x0008 (size: 0x1)
    FString LiveryID;                                                                 // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FVehicleEditorProject : public FEditorProject
{
    FVehicleSharedInfo VehicleExtraInfo;                                              // 0x01C0 (size: 0x110)
    TArray<FName> RequiredDLCs;                                                       // 0x02D0 (size: 0x10)
    bool bIsMissingDLCs;                                                              // 0x02E0 (size: 0x1)
    FName ContestTag;                                                                 // 0x02E4 (size: 0x8)
    int32 CompressedSize;                                                             // 0x02EC (size: 0x4)
    int32 VersionNumber;                                                              // 0x02F0 (size: 0x4)

}; // Size: 0x2F8

struct FVehicleElaborationCustomization
{
    FName VEHICLE_ID;                                                                 // 0x0000 (size: 0x8)
    FName LIVERY_MATERIAL;                                                            // 0x0008 (size: 0x8)
    FName CHASSIS_MATERIAL;                                                           // 0x0010 (size: 0x8)
    FName INTERIOR_MATERIAL;                                                          // 0x0018 (size: 0x8)
    FName EXTERIOR_MATERIAL;                                                          // 0x0020 (size: 0x8)
    FName EXTRA_MATERIAL;                                                             // 0x0028 (size: 0x8)
    FName RIM_MATERIAL;                                                               // 0x0030 (size: 0x8)
    FLinearColor LIVERY_COLOR;                                                        // 0x0038 (size: 0x10)
    FLinearColor CHASSIS_COLOR;                                                       // 0x0048 (size: 0x10)
    FLinearColor INTERIOR_COLOR;                                                      // 0x0058 (size: 0x10)
    FLinearColor EXTERIOR_COLOR;                                                      // 0x0068 (size: 0x10)
    FLinearColor EXTRA_COLOR;                                                         // 0x0078 (size: 0x10)
    FLinearColor RIM_COLOR;                                                           // 0x0088 (size: 0x10)
    FLinearColor TYRE_COLOR;                                                          // 0x0098 (size: 0x10)
    FLinearColor GLASS_COLOR;                                                         // 0x00A8 (size: 0x10)

}; // Size: 0xB8

struct FVehicleInfoParams
{
    FVector2D Dimensions;                                                             // 0x0000 (size: 0x8)
    float UtilityK;                                                                   // 0x0008 (size: 0x4)
    FClampedRangeTranslator TTRToUtility;                                             // 0x0010 (size: 0xA0)
    float FurtherZoneUtilityReduction;                                                // 0x00B0 (size: 0x4)
    float PenaltyK;                                                                   // 0x00B4 (size: 0x4)
    FClampedRangeTranslator TTRToPenalty;                                             // 0x00B8 (size: 0xA0)
    float StartingGridDuration;                                                       // 0x0158 (size: 0x4)
    FVector2D StartingGridBoostDistanceThresholdRange;                                // 0x015C (size: 0x8)
    float StartingGridBoostTTRThreshold;                                              // 0x0164 (size: 0x4)
    FClampedRangeTranslator StartingGridTTRToDeltaSpeed;                              // 0x0168 (size: 0xA0)
    FVector2D BoostDistanceThresholdRange;                                            // 0x0208 (size: 0x8)
    float BoostTTRThreshold;                                                          // 0x0210 (size: 0x4)
    FClampedRangeTranslator TTRToDeltaSpeed;                                          // 0x0218 (size: 0xA0)
    float MinReferenceSpeed;                                                          // 0x02B8 (size: 0x4)
    bool bComputeDodge;                                                               // 0x02BC (size: 0x1)
    int32 DodgetPriority;                                                             // 0x02C0 (size: 0x4)
    float HeatPeak;                                                                   // 0x02C4 (size: 0x4)
    FClampedRangeTranslator DynamicHeatLongitudinalBySpeed;                           // 0x02C8 (size: 0xA0)
    FClampedRangeTranslator DynamicHeatLateralBySpeed;                                // 0x0368 (size: 0xA0)
    FClampedRangeTranslator SteerByHeatTranslator;                                    // 0x0408 (size: 0xA0)
    FClampedRangeTranslator DriftSteerByHeatTranslator;                               // 0x04A8 (size: 0xA0)
    FClampedRangeTranslator SteerByStartingTimeTranslator;                            // 0x0548 (size: 0xA0)
    FClampedRangeTranslator BrakeByHeatTranslator;                                    // 0x05E8 (size: 0xA0)
    FClampedRangeTranslator DriftBrakeByHeatTranslator;                               // 0x0688 (size: 0xA0)
    FClampedRangeTranslator BrakeByStartingTimeTranslator;                            // 0x0728 (size: 0xA0)

}; // Size: 0x7C8

struct FVehicleMaterialPowerUpEffect
{
    FDataTableRowHandle PresetHandle;                                                 // 0x0000 (size: 0x10)
    FVector2D FadeInOutDuration;                                                      // 0x0010 (size: 0x8)
    bool bUsePowerUpEffect;                                                           // 0x0018 (size: 0x1)
    class UTexture2D* BaseColorTexture;                                               // 0x0020 (size: 0x8)
    class UTexture2D* NormalTexture;                                                  // 0x0028 (size: 0x8)
    TArray<class UMaterialInterface*> MaterialsToMatch;                               // 0x0030 (size: 0x10)
    TArray<class UMaterialInstanceDynamic*> Materials;                                // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FVehicleMaterialPowerUpEffectManager
{
    TArray<FVehicleMaterialPowerUpEffect> MatPowerUpEffects;                          // 0x0000 (size: 0x10)
    FName EffectValueParameterName;                                                   // 0x0010 (size: 0x8)
    FName BaseColorParameterName;                                                     // 0x0018 (size: 0x8)
    FName NormalParameterName;                                                        // 0x0020 (size: 0x8)

}; // Size: 0x38

struct FVehicleMaterialToAreaAvailabilityRow : public FTableRowBase
{
    bool CHASSIS;                                                                     // 0x0008 (size: 0x1)
    bool LIVERY;                                                                      // 0x0009 (size: 0x1)
    bool GLASS;                                                                       // 0x000A (size: 0x1)
    bool INTERIOR;                                                                    // 0x000B (size: 0x1)
    bool EXTERIOR;                                                                    // 0x000C (size: 0x1)
    bool WHEEL_RIM;                                                                   // 0x000D (size: 0x1)
    bool WHEEL_TYR;                                                                   // 0x000E (size: 0x1)
    bool EXTRA;                                                                       // 0x000F (size: 0x1)

}; // Size: 0x10

struct FVehicleModelUIData
{
    FName VehicleKey;                                                                 // 0x0000 (size: 0x8)
    ECarSuffixType CarSuffixType;                                                     // 0x0008 (size: 0x1)
    FName Rarity;                                                                     // 0x000C (size: 0x8)
    int32 RarityIndex;                                                                // 0x0014 (size: 0x4)
    FName DLCKey;                                                                     // 0x0018 (size: 0x8)
    bool bIsMissingDLC;                                                               // 0x0020 (size: 0x1)
    bool bIsBundledDLC;                                                               // 0x0021 (size: 0x1)
    int32 SerialNumber;                                                               // 0x0024 (size: 0x4)
    int32 Year;                                                                       // 0x0028 (size: 0x4)
    FName Manufacturer;                                                               // 0x002C (size: 0x8)
    FName SeriesName;                                                                 // 0x0034 (size: 0x8)
    EVehicleUpgradeStatus UpgradeStatus;                                              // 0x003C (size: 0x1)
    bool bIsDismnatlable;                                                             // 0x003D (size: 0x1)
    bool bIsSellable;                                                                 // 0x003E (size: 0x1)
    bool bIsBuyable;                                                                  // 0x003F (size: 0x1)
    FName ImmunitiesDescriptionId;                                                    // 0x0040 (size: 0x8)
    FUIVehicleStatistics UIStatistics;                                                // 0x0048 (size: 0x24)
    FUIVehicleStatistics UIStatisticsAfterUpgrade;                                    // 0x006C (size: 0x24)

}; // Size: 0x90

struct FVehiclePhysicsConfig
{
    TMap<FName, float> PropertiesOverride;                                            // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FVehiclePowerUpExtActivateParams
{
    FVector ActivatePos;                                                              // 0x0000 (size: 0xC)
    FQuat ActivateOrient;                                                             // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FVehicleSharedInfo
{
    FName VehicleID;                                                                  // 0x0000 (size: 0x8)
    FVehicleElaborationCustomization VehicleElaborationCustomization;                 // 0x0008 (size: 0xB8)
    FTextureData VehicleSnapshot;                                                     // 0x00C0 (size: 0x28)
    FTextureData ModerationSnapshot;                                                  // 0x00E8 (size: 0x28)

}; // Size: 0x110

struct FVideoSettings
{
    FName RESOLUTION;                                                                 // 0x0000 (size: 0x8)
    FName WINDOWED;                                                                   // 0x0008 (size: 0x8)
    FName VerticalSync;                                                               // 0x0010 (size: 0x8)
    FName ResolutionScale;                                                            // 0x0018 (size: 0x8)
    FName FPSDynamic;                                                                 // 0x0020 (size: 0x8)
    FName Presets;                                                                    // 0x0028 (size: 0x8)
    FName AntiAlias;                                                                  // 0x0030 (size: 0x8)
    FName TextureDetails;                                                             // 0x0038 (size: 0x8)
    FName Anisotropic;                                                                // 0x0040 (size: 0x8)
    FName ShadowQuality;                                                              // 0x0048 (size: 0x8)
    FName Reflections;                                                                // 0x0050 (size: 0x8)
    FName Occlusion;                                                                  // 0x0058 (size: 0x8)
    FName DepthOfField;                                                               // 0x0060 (size: 0x8)
    FName MotionBlur;                                                                 // 0x0068 (size: 0x8)
    FName BloomQuality;                                                               // 0x0070 (size: 0x8)
    FName LensFlare;                                                                  // 0x0078 (size: 0x8)
    FName ParticleQuality;                                                            // 0x0080 (size: 0x8)
    FName ContactShadow;                                                              // 0x0088 (size: 0x8)
    FName DLSSMode;                                                                   // 0x0090 (size: 0x8)
    FName FSRMode;                                                                    // 0x0098 (size: 0x8)
    FName ResolutionScaleToRestore;                                                   // 0x00A0 (size: 0x8)
    FName AntialiasToRestore;                                                         // 0x00A8 (size: 0x8)

}; // Size: 0xB0

struct FVideoSettingsBaseStruct
{
    FName Value;                                                                      // 0x0000 (size: 0x8)
    FName Key;                                                                        // 0x0008 (size: 0x8)
    bool bIsDefault;                                                                  // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FVideoSettingsPresetRow : public FTableRowBase
{
    FName AntiAlias;                                                                  // 0x0008 (size: 0x8)
    FName TextureDetails;                                                             // 0x0010 (size: 0x8)
    FName Anisotropic;                                                                // 0x0018 (size: 0x8)
    FName ShadowQuality;                                                              // 0x0020 (size: 0x8)
    FName Reflections;                                                                // 0x0028 (size: 0x8)
    FName Occlusion;                                                                  // 0x0030 (size: 0x8)
    FName DepthOfField;                                                               // 0x0038 (size: 0x8)
    FName MotionBlur;                                                                 // 0x0040 (size: 0x8)
    FName BloomQuality;                                                               // 0x0048 (size: 0x8)
    FName LensFlare;                                                                  // 0x0050 (size: 0x8)
    FName Particle;                                                                   // 0x0058 (size: 0x8)

}; // Size: 0x60

struct FVideoSettingsRow : public FTableRowBase
{
    TArray<FVideoSettingsBaseStruct> Values;                                          // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FVotingTrackStruct
{
    FRaceTrack TrackData;                                                             // 0x0000 (size: 0xC)
    FName EnviromentKey;                                                              // 0x000C (size: 0x8)

}; // Size: 0x14

struct FWreckingBallComponent
{
    class UStaticMeshComponent* SceneCompo;                                           // 0x0000 (size: 0x8)
    class UStaticMeshComponent* CollisionMesh;                                        // 0x0008 (size: 0x8)
    float NormPhase;                                                                  // 0x0010 (size: 0x4)
    float MovementeDirection;                                                         // 0x0014 (size: 0x4)

}; // Size: 0x18

class AAIBoostItemManagerActor : public AActor
{
    float Step;                                                                       // 0x0220 (size: 0x4)
    float MinCurvaturR;                                                               // 0x0224 (size: 0x4)
    int32 BoostStepLength;                                                            // 0x0228 (size: 0x4)
    TMap<class UCurve*, class FAIBoostItemList> AIBoostItemListOnCurve;               // 0x0230 (size: 0x50)

    void DrawDebugBoostPoints();
}; // Size: 0x280

class AAIForceBoostBehaviorItemActor : public AAIForcedBehaviorItemActor
{
    FVector2D SpeedThreshold;                                                         // 0x0230 (size: 0x8)
    bool bForceBoostDisabled;                                                         // 0x0238 (size: 0x1)
    float BoostThresholdRefill;                                                       // 0x023C (size: 0x4)

}; // Size: 0x240

class AAIForceBordersBehaviorItemActor : public AAIForcedBehaviorItemActor
{
    FVector2D Borders;                                                                // 0x0230 (size: 0x8)

}; // Size: 0x238

class AAIForceSuggestedSpeedBehaviorItemActor : public AAIForcedBehaviorItemActor
{
    float MaxSpeed;                                                                   // 0x0230 (size: 0x4)

}; // Size: 0x238

class AAIForcedBehaviorItemActor : public AActor
{
    float Length;                                                                     // 0x0220 (size: 0x4)
    float StartDistance;                                                              // 0x0224 (size: 0x4)
    class UCurve* Curve;                                                              // 0x0228 (size: 0x8)

}; // Size: 0x230

class AAIForcedBehaviorManagerActor : public AActor
{
    float UpOffset;                                                                   // 0x0220 (size: 0x4)
    float Radius;                                                                     // 0x0224 (size: 0x4)
    int32 Segments;                                                                   // 0x0228 (size: 0x4)
    TArray<class AAIForcedBehaviorItemActor*> AIForcedBehaviorList;                   // 0x0230 (size: 0x10)
    TArray<class UAIForcedBehaviorUserData*> AIForcedBehaviorUserDataList;            // 0x0240 (size: 0x10)

    void DrawUserDataPoints();
}; // Size: 0x250

class AAIInteractiveObjectManagerActor : public AActor
{
    float StepSize;                                                                   // 0x0220 (size: 0x4)
    FName OptiSplineInfoKey;                                                          // 0x0224 (size: 0x8)
    FName VehicleInfoKey;                                                             // 0x022C (size: 0x8)
    TMap<class TSubclassOf<AActor>, class TSubclassOf<UInteractiveObjectInfo>> AddActorsInfoMap; // 0x0238 (size: 0x50)
    TArray<class TSubclassOf<AActor>> InvSamplingActorFilter;                         // 0x0288 (size: 0x10)
    float InvSamplingLongStep;                                                        // 0x0298 (size: 0x4)
    float InvSamplingLatStep;                                                         // 0x029C (size: 0x4)
    float InvMaxDistanceForClustering;                                                // 0x02A0 (size: 0x4)
    float InvMaxClusterlenght;                                                        // 0x02A4 (size: 0x4)
    float InvMaxClusterWidthRatio;                                                    // 0x02A8 (size: 0x4)
    float InvSweepTestH;                                                              // 0x02AC (size: 0x4)
    float MissingFloorSweepTestH;                                                     // 0x02B0 (size: 0x4)
    float InvStartOffset;                                                             // 0x02B4 (size: 0x4)
    TMap<class AGameBaseVehicle*, class FInteractiveObjectDataContainer> InteractiveObjectPerVehicleData; // 0x02B8 (size: 0x50)

}; // Size: 0x308

class AAISlowDownBehaviorItemActor : public AAIForcedBehaviorItemActor
{
    float MaxSpeed;                                                                   // 0x0230 (size: 0x4)
    bool bForceDriftDisabled;                                                         // 0x0234 (size: 0x1)
    bool bForceBrakeAllowed;                                                          // 0x0235 (size: 0x1)

}; // Size: 0x248

class AAISplitDeviatorManager : public AActor
{
    TArray<class AActor*> DeviatorActors;                                             // 0x0220 (size: 0x10)

}; // Size: 0x230

class AAcmeRocket : public AGameActorServerPooled
{
    class UStaticMeshComponent* BulletComponent;                                      // 0x0310 (size: 0x8)
    class UStaticMeshComponent* TargetViewComponent;                                  // 0x0318 (size: 0x8)
    class UStaticMeshComponent* OuterExplosionAreaComponent;                          // 0x0320 (size: 0x8)
    class UStaticMeshComponent* InnerExplosionAreaComponent;                          // 0x0328 (size: 0x8)
    class UParticleSystemComponent* SpawnParticleEffect;                              // 0x0330 (size: 0x8)
    class UParticleSystemComponent* FlyParticleEffect;                                // 0x0338 (size: 0x8)
    class UParticleSystemComponent* ExplosionParticleEffect;                          // 0x0340 (size: 0x8)
    class UAkComponent* SoundEffect;                                                  // 0x0348 (size: 0x8)
    class UAcmeRocketLauncherConfig* Config;                                          // 0x0350 (size: 0x8)
    FAcmeRocketState State;                                                           // 0x0358 (size: 0x18)
    FAcmeRocketState PrevState;                                                       // 0x0370 (size: 0x18)
    TArray<class USplineComponent*> Splines;                                          // 0x0388 (size: 0x10)

    void OnRaceRestart();
}; // Size: 0x4A0

class AAcmeRocketLauncher : public AGameAnimatedModulesBase
{
    class UBoxComponent* CollisionCheckArea;                                          // 0x0240 (size: 0x8)
    class UAcmeRocketLauncherConfig* Config;                                          // 0x0248 (size: 0x8)
    TArray<class USplineComponent*> DXSplines;                                        // 0x0250 (size: 0x10)
    TArray<class USplineComponent*> SXSplines;                                        // 0x0260 (size: 0x10)
    FAcmeRocketLauncherState State;                                                   // 0x0270 (size: 0x8)
    class AGameActorPool* ActorPool;                                                  // 0x0280 (size: 0x8)

}; // Size: 0x288

class AAirportAttackActor : public AActor
{
    class UAirportAttackConfig* Config;                                               // 0x0220 (size: 0x8)
    class UStaticMeshComponent* Planes;                                               // 0x0228 (size: 0x8)

}; // Size: 0x238

class AAutoSetupGameplayCompetition : public AGameGameplayCompetition
{
    int32 MaxCompetitors;                                                             // 0x0318 (size: 0x4)
    int32 MinAIRarityAllowed;                                                         // 0x031C (size: 0x4)
    int32 MaxAIRarityAllowed;                                                         // 0x0320 (size: 0x4)
    TArray<FString> OverrideVehicles;                                                 // 0x0328 (size: 0x10)
    bool bForceHumansInLastPositions;                                                 // 0x0338 (size: 0x1)

}; // Size: 0x340

class ABarrierActor : public AActor
{
    class UBarrierConfig* Config;                                                     // 0x0230 (size: 0x8)
    class UShapeComponent* ShapeComponent;                                            // 0x0238 (size: 0x8)
    class UMeshComponent* MeshComponent;                                              // 0x0240 (size: 0x8)
    FBarrierState State;                                                              // 0x0248 (size: 0x8)
    class UBarriersInfo* InteractiveBarrierObject;                                    // 0x0250 (size: 0x8)
    class AGameBaseVehicle* VehiclePawn;                                              // 0x0258 (size: 0x8)

    void OnRaceStart(class AIgnitionGameplayCompetition* InCompetition);
    void OnRaceRestart();
}; // Size: 0x280

class ABasketActor : public AGameAnimatedModulesBase
{
    class UBoxComponent* OverlapArea;                                                 // 0x0240 (size: 0x8)
    class UStaticMeshComponent* MovingMesh;                                           // 0x0248 (size: 0x8)
    class UStaticMeshComponent* OverlapMesh;                                          // 0x0250 (size: 0x8)
    class UBasketConfig* Config;                                                      // 0x0258 (size: 0x8)
    TArray<class AGameBaseVehicle*> OverlappingVehicles;                              // 0x0270 (size: 0x10)

    void VehicleOverlapSuccessEvent(class AGameBaseVehicle* InVehicle);
    void Multicast_OnVehicleOverlapSuccess(class AGameBaseVehicle* InVehicle);
}; // Size: 0x280

class ABlindBoxFsmHelper : public AActor
{
    int32 CurrentBoxIndex;                                                            // 0x0220 (size: 0x4)
    bool bFirstBootTutorialEnabled;                                                   // 0x0224 (size: 0x1)
    EGameMenuSceneManagerMode SceneManagerMode;                                       // 0x0225 (size: 0x1)

    int32 NextBlindBoxPoolIndex();
    int32 FirstBootBlindBoxesToOpen();
}; // Size: 0x240

class ABoostBumperActor : public AStaticMeshActor
{
    class UBoostBumperConfig* Config;                                                 // 0x0230 (size: 0x8)
    class USphereComponent* TeslaArea;                                                // 0x0238 (size: 0x8)

}; // Size: 0x240

class ACareerGrandRaceCompetition : public ACareerRaceCompetition
{
}; // Size: 0x350

class ACareerProcMeshActor : public AActor
{
    class UProceduralMeshComponent* ProcMeshCompo;                                    // 0x0220 (size: 0x8)
    int32 Iters;                                                                      // 0x0228 (size: 0x4)
    float ExtentX;                                                                    // 0x022C (size: 0x4)
    float ExtentY;                                                                    // 0x0230 (size: 0x4)

    void Create();
}; // Size: 0x238

class ACareerRaceCompetition : public AQuickRaceCompetition
{
    FName CareerPadKey;                                                               // 0x0348 (size: 0x8)

}; // Size: 0x350

class ACareerSceneController : public AActor
{
    class ACareerSceneManager* Manager;                                               // 0x0220 (size: 0x8)

    void UpdatePads(const TArray<class UCareerPad*>& ModelPads);
}; // Size: 0x2A0

class ACareerSceneManager : public AActor
{
    class UCareerSceneManagerConfig* Config;                                          // 0x0220 (size: 0x8)
    class UBoxComponent* BoundsCompo;                                                 // 0x0228 (size: 0x8)
    TArray<class ACareerSceneTile*> Tiles;                                            // 0x0230 (size: 0x10)
    TArray<class UStaticMeshComponent*> TileCompos;                                   // 0x0240 (size: 0x10)
    class UCareerSceneNavHub* NavHub;                                                 // 0x0250 (size: 0x8)
    class UCareerSceneAnimHub* AnimHub;                                               // 0x0258 (size: 0x8)
    class UCareerSceneDebugHub* DebugHub;                                             // 0x0260 (size: 0x8)
    TArray<class ACareerScenePadActor*> PadActors;                                    // 0x0268 (size: 0x10)
    TMap<class FName, class ACareerScenePadActor*> PadActorMap;                       // 0x0278 (size: 0x50)
    class ACareerScenePadActor* CurrPad;                                              // 0x02C8 (size: 0x8)
    class ACareerScenePadActor* SavedCurrPad;                                         // 0x02D0 (size: 0x8)
    TMap<class FCareerScenePadSteadyLookKey, class UMaterialInterface*> PadSteadyMaterialCache; // 0x02D8 (size: 0x50)
    TMap<class FCareerScenePadTransLookKey, class UMaterialInterface*> PadTransMaterialCache; // 0x0328 (size: 0x50)

}; // Size: 0x400

class ACareerScenePadActor : public AActor
{
    class USceneComponent* BaseCompo;                                                 // 0x0220 (size: 0x8)
    class UStaticMeshComponent* MeshCompo;                                            // 0x0228 (size: 0x8)
    class UParticleSystemComponent* ParticleCompo;                                    // 0x0230 (size: 0x8)
    class UStaticMeshComponent* SingleObjCompo;                                       // 0x0238 (size: 0x8)
    class UStaticMeshComponent* SemiObjCompo;                                         // 0x0240 (size: 0x8)
    class UStaticMeshComponent* FullObjCompo;                                         // 0x0248 (size: 0x8)
    FGuid Guid;                                                                       // 0x0250 (size: 0x10)
    FName CareerKey;                                                                  // 0x0260 (size: 0x8)
    FName EventKey;                                                                   // 0x0268 (size: 0x8)
    ECareerPadType PadType;                                                           // 0x0270 (size: 0x1)
    bool StartsAsHidden;                                                              // 0x0271 (size: 0x1)
    FCareerScenePadLink Links;                                                        // 0x0278 (size: 0x60)
    class ACareerSceneManager* Manager;                                               // 0x02D8 (size: 0x8)
    class UCareerPad* ModelPad;                                                       // 0x02E0 (size: 0x8)
    FCareerScenePadTransLookKey TransLookKey;                                         // 0x02E8 (size: 0xC)

}; // Size: 0x2F8

class ACareerSceneRouteActor : public AActor
{
    TArray<class USplineMeshComponent*> SplineCompos;                                 // 0x0220 (size: 0x10)
    FName CareerKey;                                                                  // 0x0230 (size: 0x8)

    void RemoveLastSplineCompo();
    void RemoveAllSplineCompos();
    void AddSplineCompo();
}; // Size: 0x240

class ACareerSceneTile : public AActor
{
    FName DLCName;                                                                    // 0x0220 (size: 0x8)
    class UStaticMeshComponent* MeshCompo;                                            // 0x0228 (size: 0x8)

}; // Size: 0x230

class ACareerTimeAttackCompetition : public AAutoSetupGameplayCompetition
{
    float GoldTime;                                                                   // 0x0348 (size: 0x4)
    bool bIsGoldTimeAchieved;                                                         // 0x034C (size: 0x1)
    bool bIsGoldTimeJustAchieved;                                                     // 0x034D (size: 0x1)
    float SilverTime;                                                                 // 0x0350 (size: 0x4)
    bool bIsSilverTimeAchieved;                                                       // 0x0354 (size: 0x1)
    bool bIsSilverTimeJustAchieved;                                                   // 0x0355 (size: 0x1)
    FName CareerPadKey;                                                               // 0x0358 (size: 0x8)

}; // Size: 0x360

class ACheckpointActor : public AGameAnimatedModulesBase
{
    class UBoxComponent* SplineTrackBox;                                              // 0x0230 (size: 0x8)
    TSoftObjectPtr<UAkAudioEvent> AudioEventSoftPtr;                                  // 0x0238 (size: 0x28)
    class UAkAudioEvent* AudioEventPtr;                                               // 0x0260 (size: 0x8)
    float AboveRoadDistance;                                                          // 0x0268 (size: 0x4)
    float UnderRoadDistance;                                                          // 0x026C (size: 0x4)
    float UnderGhostRoadDistance;                                                     // 0x0270 (size: 0x4)
    float SplineDistRange;                                                            // 0x0274 (size: 0x4)

    void OnCheckPointPassed(class AIgnitionVehiclePawn* InVehicle, int32 InCheckpointIdx, int32 InCompletedCheckpoints);
}; // Size: 0x278

class ACobraActor : public AStaticMeshActor
{
    class UCobraConfig* Config;                                                       // 0x0230 (size: 0x8)
    class UStaticMeshComponent* MovableMesh;                                          // 0x0238 (size: 0x8)
    class UMaterialInstanceDynamic* EyeDynamicMaterial;                               // 0x0240 (size: 0x8)

    void OnStatusChanged(ECobraHeadActorStatus NewStatus, ECobraHeadActorStatus OldStatus);
    void OnRaceInitalizationCompleted();
}; // Size: 0x2F0

class ACustomizationGameMode : public AIgnitionGameMode
{
    FName DefaultEntryPoint;                                                          // 0x0390 (size: 0x8)
    class UIgnitionFsmComponent* FSMComponent;                                        // 0x0398 (size: 0x8)

}; // Size: 0x3A0

class ACustomizationPlayerController : public AGamePlayerController
{
}; // Size: 0x868

class ADinopultActor : public AActor
{
    class UBoxComponent* OverlapArea;                                                 // 0x0230 (size: 0x8)
    class UDinopultConfig* Config;                                                    // 0x0238 (size: 0x8)
    class USceneComponent* MoveCompo;                                                 // 0x0240 (size: 0x8)

    void StatusChanged(EDinopultStatus PrevStatus, EDinopultStatus CurrStatus, bool WasTimeJump);
    void OnTrackEditorReset();
    void OnRaceSetup();
    void OnRaceRestart();
}; // Size: 0x250

class ADragonActor : public ASkeletalMeshActor
{
    class UDragonConfig* Config;                                                      // 0x02B8 (size: 0x8)
    class USphereComponent* Button1Trigger;                                           // 0x02C0 (size: 0x8)
    class USphereComponent* Button2Trigger;                                           // 0x02C8 (size: 0x8)
    class USphereComponent* Button3Trigger;                                           // 0x02D0 (size: 0x8)
    class UBoxComponent* VehicleTrigger;                                              // 0x02D8 (size: 0x8)
    class UBoxComponent* SnapShape;                                                   // 0x02E0 (size: 0x8)
    class UParticleSystemComponent* MouthFire;                                        // 0x02E8 (size: 0x8)
    class UParticleSystemComponent* BottomFire;                                       // 0x02F0 (size: 0x8)
    class UParticleSystemComponent* MouthSmokeL;                                      // 0x02F8 (size: 0x8)
    class UParticleSystemComponent* MouthSmokeR;                                      // 0x0300 (size: 0x8)
    class UParticleSystemComponent* NoseSmokeL;                                       // 0x0308 (size: 0x8)
    class UParticleSystemComponent* NoseSmokeR;                                       // 0x0310 (size: 0x8)
    FDragonActorState State;                                                          // 0x0318 (size: 0x14)
    class UMaterialInstanceDynamic* LeftButtonDynamicMaterial;                        // 0x0330 (size: 0x8)
    class UMaterialInstanceDynamic* MiddleButtonDynamicMaterial;                      // 0x0338 (size: 0x8)
    class UMaterialInstanceDynamic* RightButtonDynamicMaterial;                       // 0x0340 (size: 0x8)

    void VehicleEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void VehicleBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void SetIdleIndex(const int32 Index);
    void OnTrackPreviewCameraSwitch(const int32 CameraIndex);
    void OnRaceStart(class AIgnitionGameplayCompetition* Competition);
    void OnRaceRestart();
    void ButtonOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x3D0

class ADragonDeviatorActor : public ASkeletalMeshActor
{
    class UDragonDeviatorConfig* Config;                                              // 0x02A8 (size: 0x8)
    class UBoxComponent* VehicleLeftTrigger;                                          // 0x02B0 (size: 0x8)
    class UBoxComponent* VehicleRightTrigger;                                         // 0x02B8 (size: 0x8)
    class UMaterialInstanceDynamic* LeftButtonDynamicMaterial;                        // 0x02D0 (size: 0x8)
    class UMaterialInstanceDynamic* MiddleButtonDynamicMaterial;                      // 0x02D8 (size: 0x8)
    class UMaterialInstanceDynamic* RightButtonDynamicMaterial;                       // 0x02E0 (size: 0x8)

    void OnStateChanged(EDragonDeviatorActorState NewState, EDragonDeviatorActorState OldState);
    void OnRaceSetup();
    void OnRaceRestart();
    void OnRaceInitalizationCompleted();
    void OnFireEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnFireBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x2F0

class AGameActorPool : public AGameObjectPool
{
    TSubclassOf<class AActor> ActorClass;                                             // 0x0248 (size: 0x8)
    int32 PoolSize;                                                                   // 0x0250 (size: 0x4)
    FVector LimboLocation;                                                            // 0x0254 (size: 0xC)
    bool AutoInitIfNeeded;                                                            // 0x0260 (size: 0x1)
    bool AutoInitServerOnly;                                                          // 0x0261 (size: 0x1)

}; // Size: 0x268

class AGameActorServerPooled : public AActor
{
    bool ReplayActivateLocation;                                                      // 0x0238 (size: 0x1)
    bool ReplayActivateRotation;                                                      // 0x0239 (size: 0x1)
    bool ReplayActivateScale;                                                         // 0x023A (size: 0x1)
    bool ReplayActivateTime;                                                          // 0x023B (size: 0x1)
    FGameObjectPooledState PooledState;                                               // 0x0240 (size: 0x50)

    void OnRep_PooledState();
}; // Size: 0x310

class AGameAnalyticsEventsLoggerActor : public AActor
{

    void OnWrongWayStartCbk(FName CompetitorId);
    void OnWrongWayEndCbk(FName CompetitorId);
    void OnSpiderWebTrappedCbk(FName CompetitorId);
    void OnOutOfSplineStartCbk(FName CompetitorId);
    void OnOutOfSplineEndCbk(FName CompetitorId);
    void OnManualRespawnCbk(FName CompetitorId);
    void OnCompetitorEndRaceCbk(FName CompetitorId);
    void OnCollisionTrackCbk(FName CompetitorId);
    void OnCollisionAICbk(FName CompetitorId);
    void OnBoostUsedCbk(FName CompetitorId);
    void OnAutomaticRespawnCbk(FName CompetitorId);
}; // Size: 0x290

class AGameAnimObjExampleActor1 : public AActor
{
    class UStaticMeshComponent* MeshCompo;                                            // 0x0220 (size: 0x8)
    float Phase1Duration;                                                             // 0x0228 (size: 0x4)
    int32 Phase1Reps;                                                                 // 0x022C (size: 0x4)
    float Phase1Amp;                                                                  // 0x0230 (size: 0x4)
    float Phase2Duration;                                                             // 0x0234 (size: 0x4)
    int32 Phase2Reps;                                                                 // 0x0238 (size: 0x4)
    float Phase3Duration;                                                             // 0x023C (size: 0x4)
    int32 Phase3Reps;                                                                 // 0x0240 (size: 0x4)
    float Phase3Amp;                                                                  // 0x0244 (size: 0x4)

}; // Size: 0x248

class AGameAnimObjExampleActor2 : public AActor
{
    class UStaticMeshComponent* MeshCompo;                                            // 0x0230 (size: 0x8)
    float Phase1Duration;                                                             // 0x0238 (size: 0x4)
    int32 Phase1Reps;                                                                 // 0x023C (size: 0x4)
    float Phase2Duration;                                                             // 0x0240 (size: 0x4)
    int32 Phase2Reps;                                                                 // 0x0244 (size: 0x4)
    float Phase3Duration;                                                             // 0x0248 (size: 0x4)
    int32 Phase3Reps;                                                                 // 0x024C (size: 0x4)
    FGameAnimObjExampleState State;                                                   // 0x0250 (size: 0x8)

    void OnRep_State();
}; // Size: 0x268

class AGameAnimatedModulesBase : public AActor
{
    class UCurve* Curve;                                                              // 0x0220 (size: 0x8)

    void OnUninitRaceEvent();
    void OnSetupRaceEvent();
    void OnRaceRestartEvent();
    void OnRaceInitalizationCompleted();
    void OnInitRaceEvent();
    void OnGenericSetupRaceEvent();
    void OnGenericRestartEvent();
}; // Size: 0x230

class AGameAudioManagers : public AIgnitionAudioManagers
{
    FName MusicOffSwitchGroup;                                                        // 0x0230 (size: 0x8)
    FName MusicOffSwitchState;                                                        // 0x0238 (size: 0x8)
    FName MusicOnSwitchState;                                                         // 0x0240 (size: 0x8)
    bool MusicOff;                                                                    // 0x0248 (size: 0x1)

}; // Size: 0x250

class AGameBaseVehicle : public AIgnitionVehiclePawn
{
    FGameBaseVehicleOnVehicleInitialized OnVehicleInitialized;                        // 0x0788 (size: 0x10)
    void VehicleInitializedDelegate();
    FPerPlatformInt MinLODModel;                                                      // 0x0798 (size: 0x4)
    class UTuningComponent* TuningComponent;                                          // 0x07A0 (size: 0x8)
    class UVehicleCheckpointComponent* CheckpointComponent;                           // 0x07A8 (size: 0x8)
    class UVehicleParticlesSpawnerComponent* VParticlesSpawnerComponent;              // 0x07B0 (size: 0x8)
    class URespawnCoordinatorComponent* RespawnCoordinatorComponent;                  // 0x07B8 (size: 0x8)
    class UGameAutomaticRespawnComponent* AutomaticRespawnComponent;                  // 0x07C0 (size: 0x8)
    class UGameManualRespawnComponent* ManualRespawnComponent;                        // 0x07C8 (size: 0x8)
    class USpiderVehicleComponent* SpiderVehicleComponent;                            // 0x07D0 (size: 0x8)
    class UVehicleRespawnPointComponent* RespawnPointComponent;                       // 0x07D8 (size: 0x8)
    class UVehicleTimedStartingGridComponent* TimedStartingGridComponent;             // 0x07E0 (size: 0x8)
    class UVehicleChargedStartingGridComponent* ChargedStartingGridComponent;         // 0x07E8 (size: 0x8)
    class UVehicleBoostHUDLogicComponent* BoostHUDLogicComponent;                     // 0x07F0 (size: 0x8)
    class UGameCurveFollower* CurveFollower;                                          // 0x07F8 (size: 0x8)
    class ULapCurveFollower* LapCurveFollower;                                        // 0x0800 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostElem;                                      // 0x0808 (size: 0x8)
    class UGravityChangerVehicleElement* GravityChangerElem;                          // 0x0810 (size: 0x8)
    class UStartingGridShakeVehicleElement* StartingGridShakeElem;                    // 0x0818 (size: 0x8)
    class UGameVehicleRaceStatsComponent* VehicleRaceStatsComponent;                  // 0x0820 (size: 0x8)
    class UGameVehicleDirtComponent* GameDirtComponent;                               // 0x0828 (size: 0x8)
    class UPowerUpVehicleElement* PowerUpElem;                                        // 0x0830 (size: 0x8)
    class UBillboardComponent* CatchphraseComponent;                                  // 0x0838 (size: 0x8)
    class UPowerUpTuningHelperComponent* PowerUpTuningHelperComponent;                // 0x0840 (size: 0x8)
    class UGameAntiTrollComponent* AntiTrollComponent;                                // 0x0848 (size: 0x8)
    bool EnableRespawn;                                                               // 0x0850 (size: 0x1)
    float MaxCurveDistance;                                                           // 0x0854 (size: 0x4)
    class UPhysicalMaterial* TrackPhysicalMaterial;                                   // 0x0858 (size: 0x8)
    bool RacelineHUDUsesCOM;                                                          // 0x0860 (size: 0x1)
    TSubclassOf<class UGameCurveFollower> CurveFollowerClass;                         // 0x0868 (size: 0x8)
    bool bEnableBoostDestructible;                                                    // 0x0870 (size: 0x1)
    ESplineTrackRefPointMode RefPointMode;                                            // 0x0871 (size: 0x1)
    class UIgnitionGaugeLogicWidget* VehicleHUDRef;                                   // 0x0878 (size: 0x8)
    bool bIsFacingWrongWayDirection;                                                  // 0x0880 (size: 0x1)
    float WrongWayCosAngleTreshold;                                                   // 0x0884 (size: 0x4)
    bool bRestoreBoostOnRespawn;                                                      // 0x0888 (size: 0x1)
    class URacelineHUD* RacelineHUD;                                                  // 0x0898 (size: 0x8)
    class UIgnitionVehiclePhysicsSetup* BasePhysicsDataAsset;                         // 0x08B0 (size: 0x8)
    class UIgnitionVehiclePhysicsSetup* AIPhysicsDataAssetOverride;                   // 0x08B8 (size: 0x8)

    void VehicleInitializedDelegate__DelegateSignature();
    void UpdateCurveFollower(float DeltaTime);
    void TickNative(float DeltaTime);
    void SetupVehicleForCutscene(bool IsInCutscene);
    void SetThrottleInput2(float AxisValue);
    void SetThrottleInput1(float AxisValue);
    void Server_LapStarted(int32 Lap);
    void Server_LapFinished(int32 Lap);
    void Server_CheckpointStatusRestore(int32 CheckpointIdx, int32 Lap);
    void Server_CheckpointPassed(int32 CheckpointIdx);
    void Server_BackTrackLap(int32 Lap);
    void RespawnRequested(float BoostFuelGained, bool bForce);
    void PerformRespawn(float BoostFuelGained);
    void OnVehicleCustomizedBP();
    void MulticastResetPowerupActivation(FName Name);
    void MulticastIncreasePowerupActivationWithExtParams(FName Name, const FVehiclePowerUpExtActivateParams& InParams);
    void MulticastIncreasePowerupActivation(FName Name);
    void MulticastDecreasePowerupActivation(FName Name);
    void MulticastBumpExternalActivationTimerWithExtParams(FName Name, float Time, const FVehiclePowerUpExtActivateParams& InParams);
    void MulticastBumpExternalActivationTimer(FName Name, float Time);
    void LapStarted(int32 Lap);
    void LapFinished(int32 Lap);
    void InitVehicle();
    void InitCurveFollower();
    void CurveNetworkChanged(class ATrackEditor* Editor);
    void ClientPushSuspendRespawn();
    void ClientPopSuspendRespawn();
    void CheckpointStatusRestore(int32 CheckpointIdx, int32 Lap);
    void CheckpointPassed(int32 CheckpointIdx);
    void BacktrackLap(int32 Lap);
}; // Size: 0x9C0

class AGameCameraManager : public AIgnitionCameraManager
{
    bool bIsInAnselSession;                                                           // 0x2DC0 (size: 0x1)
    TMap<class FName, class AActor*> UsedCameraActor;                                 // 0x2DC8 (size: 0x50)
    TWeakObjectPtr<class AActor> CurrentSelectedCameraActor;                          // 0x2E18 (size: 0x8)
    FTViewTarget CachedViewTarget;                                                    // 0x2E20 (size: 0x600)

    bool IsInAnselSession();
}; // Size: 0x3430

class AGameCheckpointManager : public AActor
{
    class ATrackEditor* TrackEditor;                                                  // 0x0220 (size: 0x8)
    TArray<FDataTableRowHandle> CheckpointHandles;                                    // 0x0228 (size: 0x10)
    TArray<FDataTableRowHandle> SavepointHandles;                                     // 0x0238 (size: 0x10)
    float RespawnTime;                                                                // 0x0248 (size: 0x4)
    TArray<class UIgnitionSplineComponent*> SplineComponentList;                      // 0x0368 (size: 0x10)

    void TrackRebuild(bool bEditing);
}; // Size: 0x378

class AGameCompetitor : public AIgnitionCompetitor
{
}; // Size: 0x2A0

class AGameCullDistanceVolume : public ACullDistanceVolume
{
    float CullRatioSingleScreen;                                                      // 0x0270 (size: 0x4)
    float CullRatioSplitScreen;                                                       // 0x0274 (size: 0x4)
    float CullRatioStopSize;                                                          // 0x0278 (size: 0x4)

}; // Size: 0x280

class AGameEOSPlayerState : public AIgnitionPlayerState
{
    FUniqueNetIdRepl EOSUniqueId;                                                     // 0x0388 (size: 0x28)

    void OnRep_EOSUniqueId();
}; // Size: 0x3B0

class AGameFastSplineActor : public AActor
{
    int32 MaxTreeEntriesPerNode;                                                      // 0x0220 (size: 0x4)
    int32 MaxTreeDepth;                                                               // 0x0224 (size: 0x4)
    float TreeTolerance;                                                              // 0x0228 (size: 0x4)
    float MaxSplitExtent;                                                             // 0x022C (size: 0x4)
    int32 MaxSplitDepth;                                                              // 0x0230 (size: 0x4)
    class UCurveNetwork* CurveNetwork;                                                // 0x0238 (size: 0x8)

    void InitializeNetwork(const class UCurveNetwork* InCurveNetwork);
}; // Size: 0x310

class AGameFreeCameraActor : public AIgnitionFreeCameraActor
{
    bool bOverrideInitalPositionIfObstructed;                                         // 0x0480 (size: 0x1)
    bool bOverrideInitalRotationToLookAtTarget;                                       // 0x0481 (size: 0x1)
    float CameraVerticalOffset;                                                       // 0x0484 (size: 0x4)
    class UMaterialInterface* StillMotionBlurMaterialInterface;                       // 0x0488 (size: 0x8)
    class UMaterialInterface* TiltShiftMaterial;                                      // 0x0490 (size: 0x8)
    class UPostProcessComponent* StillMotionBlurPostProcessComponent;                 // 0x0498 (size: 0x8)
    class UMaterialInstanceDynamic* StillMotionBlurMaterial;                          // 0x04A0 (size: 0x8)
    class UMaterialInstanceDynamic* TiltShiftDynamicMat;                              // 0x04F8 (size: 0x8)
    class UCameraComponent* FreeCameraComponent;                                      // 0x0500 (size: 0x8)

    void SetRotationInputEnabled(bool InEnabled);
}; // Size: 0x508

class AGameGameplayCompetition : public AIgnitionGameplayCompetition
{
    TSubclassOf<class UServerRaceComponent> ServerRaceComponentClass;                 // 0x02F8 (size: 0x8)
    TSubclassOf<class UClientRaceComponent> ClientRaceComponentClass;                 // 0x0300 (size: 0x8)
    FRaceTrack Track;                                                                 // 0x0308 (size: 0xC)
    bool bIsTimed;                                                                    // 0x0314 (size: 0x1)

}; // Size: 0x318

class AGameHUD : public AIgnitionHUD
{
    class UIgnitionFSMDebugHUDComponent* FSMDebuggerComponent;                        // 0x0310 (size: 0x8)
    class UReplayDebugHUDComponent* ReplayDebuggerComponent;                          // 0x0318 (size: 0x8)

}; // Size: 0x320

class AGameMenuSceneManager : public AActor
{
    EGameMenuSceneManagerMode Mode;                                                   // 0x0220 (size: 0x1)
    TArray<class UGameMenuSceneHandler*> Handlers;                                    // 0x0228 (size: 0x10)
    FViewTargetTransitionParams ModeTransitionParams;                                 // 0x0238 (size: 0x10)
    TArray<FString> TestTrackPaths;                                                   // 0x0248 (size: 0x10)

    void TestTrackSelection();
    void TestTrackManipulation();
    void TestCustomizeCar();
    void TestCarManipulation();
}; // Size: 0x270

class AGameObjectConfigManager : public AActor
{
    class USpiderConfig* SpiderConfig;                                                // 0x0220 (size: 0x8)
    class USpiderConfig* MTSpiderConfig;                                              // 0x0228 (size: 0x8)

}; // Size: 0x230

class AGameObjectPool : public AActor
{
    TArray<FGameObjectPoolEntry> Entries;                                             // 0x0230 (size: 0x10)

}; // Size: 0x248

class AGameObjectPoolManager : public AActor
{
    TMap<class UClass*, class AGameObjectPool*> Map;                                  // 0x0220 (size: 0x50)

}; // Size: 0x270

class AGameObjectTimeManager : public AActor
{
}; // Size: 0x238

class AGameParticlePool : public AActor
{
    TArray<class UParticleSystem*> Templates;                                         // 0x0230 (size: 0x10)
    int32 PoolSize;                                                                   // 0x0240 (size: 0x4)
    TArray<FGameParticlePoolEntry> Entries;                                           // 0x0248 (size: 0x10)

    void OnRestartRace();
}; // Size: 0x258

class AGameParticlesActor : public AIgnitionActivableParticlesActor
{
    class UParticlesLightControllerComponent* ParticlesLightControllerComponent;      // 0x0230 (size: 0x8)
    class UIgnitionActivablesParticlesActivatorComponent* ActivatorComponent;         // 0x0238 (size: 0x8)
    class UIgnitionActivableLifeTimeComponent* LifeTimeComponent;                     // 0x0240 (size: 0x8)

    void DeactivateParticlesBP();
    void ActivateParticlesBP();
}; // Size: 0x250

class AGameParticlesManager : public AParticlesManagerActor
{
    class UParticleSystem* BoostTemplate;                                             // 0x02B8 (size: 0x8)
    class UParticleSystem* BoostForcedTemplate;                                       // 0x02C0 (size: 0x8)
    class UParticleSystem* BoostInfiniteTemplate;                                     // 0x02C8 (size: 0x8)
    TMap<class FName, class UParticleSystem*> PowerUpTemplates;                       // 0x02D0 (size: 0x50)
    class UParticleSystem* StartingGridBigFlameTemplate;                              // 0x0320 (size: 0x8)
    class UParticleSystem* StartingGridSmallFlameTemplate;                            // 0x0328 (size: 0x8)
    class UParticleSystem* StartingGridSmokeTemplate;                                 // 0x0330 (size: 0x8)

}; // Size: 0x338

class AGamePerformanceActor : public AActor
{
}; // Size: 0x270

class AGamePlayerController : public AIgnitionPlayerController
{
    class UPlayerControllerCommonComponent* PlayerControllerCommonComponent;          // 0x0790 (size: 0x8)
    class UIgnitionFsmComponent* PlayerControllerFSMComponent;                        // 0x0798 (size: 0x8)
    class UGameMpPlayerControllerCommonComponent* MpPlayerControllerCommonComponent;  // 0x07A0 (size: 0x8)
    class UMpPlayerControllerWaitPlayersComponent* MpPlayerControllerWaitComponent;   // 0x07A8 (size: 0x8)
    class UPlayerSelectionControllerComponent* PlayerSelectionControllerComponent;    // 0x07B0 (size: 0x8)
    class URaceSelectionControllerComponent* RaceSelectionControllerComponent;        // 0x07B8 (size: 0x8)
    class UGameSessionPropertiesControllerComponent* SessionPropertiesControllerComponent; // 0x07C0 (size: 0x8)
    class UMpVoiceComponent* MpVoiceComponent;                                        // 0x07C8 (size: 0x8)
    TSubclassOf<class UIgnitionOverlay> VoiceChatOverlayClass;                        // 0x07D0 (size: 0x8)
    FName VoiceChatOverlayLayerName;                                                  // 0x07D8 (size: 0x8)
    FName LeaveSessionLabel;                                                          // 0x0840 (size: 0x8)
    FName ExitToMainMenuLabel;                                                        // 0x0848 (size: 0x8)
    TSubclassOf<class UIgnitionOverlay> MpOverlayClass;                               // 0x0850 (size: 0x8)
    class UIgnitionOverlay* MpOverlay;                                                // 0x0858 (size: 0x8)

    class AGamePlayerController* GetGamePlayerController(const class UObject* WorldContextObject, int32 PlayerIndex);
}; // Size: 0x868

class AGamePlayerState : public AGameEOSPlayerState
{
    class UMpPlayerStateComponent* MpPlayerStateComponent;                            // 0x03B0 (size: 0x8)
    FGamePlayerStateOnSelectionChanged OnSelectionChanged;                            // 0x03B8 (size: 0x10)
    void OnPlayerSelectionChangedDelegate();
    FGamePlayerStateOnIsOwningSessionPlayerChanged OnIsOwningSessionPlayerChanged;    // 0x03C8 (size: 0x10)
    void OwningPlayerDelegate(bool OwnsSession);
    bool bSessionOwner;                                                               // 0x03D8 (size: 0x1)

    void OnRep_OwnsSession();
    FRiderCustomizationData GetRiderCustomizationData();
    FCompetitorSelectionData GetCompetitorSelection();
}; // Size: 0x3E0

class AGameProjectionController : public AProjectionController
{
    class UProjectionConfig* ProjectionConfigDataAsset;                               // 0x0568 (size: 0x8)
    class AProjectionRulesManager* ProjectionRulesManager;                            // 0x0570 (size: 0x8)
    class UGameEditorSubmitPass* SubmitPass;                                          // 0x0578 (size: 0x8)
    class UGameLayersPbrSubmitPass* LayersPbrSubmitPass;                              // 0x0580 (size: 0x8)
    class UGameFlashingSubmitPass* SubmitFlashingPass;                                // 0x0588 (size: 0x8)
    class UProjectionPipeline* FlashingPipeline;                                      // 0x0590 (size: 0x8)
    class UProjectionPipeline* PreviewPipeline;                                       // 0x0598 (size: 0x8)
    class UGameConversionPass* PreviewConversionPass;                                 // 0x05A0 (size: 0x8)
    class UGameStickerSubmitPass* SubmitPreviewPass;                                  // 0x05A8 (size: 0x8)
    class UProjectionPipeline* StickerPipeline;                                       // 0x05B0 (size: 0x8)
    class UGameConversionPass* StickerConversionPass;                                 // 0x05B8 (size: 0x8)
    class UGameStickerSubmitPass* StickerSubmitPass;                                  // 0x05C0 (size: 0x8)
    class UCanvasRenderTarget2D* PreviewRT;                                           // 0x05C8 (size: 0x8)
    class UCanvasRenderTarget2D* PreviewFinalRT;                                      // 0x05D0 (size: 0x8)
    class AProjectionPlaneActor* PreviewPlane;                                        // 0x05D8 (size: 0x8)
    class AProjectionPlaneActor* SpawnedProjectionPlaneSticker;                       // 0x05E0 (size: 0x8)

    void ProjectionPipelineExecuted(const EPipelineExecResult InResult);
}; // Size: 0x6E0

class AGameProjectionManager : public AProjectionManager
{
    FVehicleEditorProject CurrentVehicleEditorProject;                                // 0x0330 (size: 0x2F8)
    FLayerTree CurrentLayerTree;                                                      // 0x0628 (size: 0x178)
    class AActor* ProceduralActor;                                                    // 0x07A0 (size: 0x8)

}; // Size: 0x7B0

class AGameReplayManagerActor : public AReplayControllerActor
{
    class UGameDataRetrieverComponent* GameDataRetriever;                             // 0x02F0 (size: 0x8)

    void OnLapEnd(int32 CurrentLap, float PrevLapTime, bool bIsBestLap);
}; // Size: 0x310

class AGameReplayPlayerActor : public AIgnitionReplayPlayerActor
{
    FGameReplayPlayerActorOnReplaySpeedChanged OnReplaySpeedChanged;                  // 0x03B8 (size: 0x10)
    void ReplaySpeedChanged(float InReplaySpeed);
    FGameReplayPlayerActorCameraChanged CameraChanged;                                // 0x03C8 (size: 0x10)
    void OnCameraChanged(const FText& InCameraName);
    float DirectorCameraInterval;                                                     // 0x03D8 (size: 0x4)
    bool EnableDirectorCamera;                                                        // 0x03DC (size: 0x1)
    bool StartWithDirectorCamera;                                                     // 0x03DD (size: 0x1)
    float SlowMotionChangeStep;                                                       // 0x03E0 (size: 0x4)
    float MinSlowMotionSpeed;                                                         // 0x03E4 (size: 0x4)
    float MaxSlowMotionSpeed;                                                         // 0x03E8 (size: 0x4)
    bool FromFreeCamera;                                                              // 0x03ED (size: 0x1)
    TMap<class FName, class FString> CameraKeyToIDMap;                                // 0x0420 (size: 0x50)

    void SaveCurrentReplayState();
    void RestoreReplayState();
}; // Size: 0x488

class AGameRewindManagerActor : public ARewindManagerActor
{
}; // Size: 0x2E8

class AGameSceneCustomization : public AActor
{
    TArray<FCustomizableActorsConfig> ActorsConfig;                                   // 0x0220 (size: 0x10)
    TSubclassOf<class UIgnitionCustomizationGraph> MeshChangerGraphClass;             // 0x0230 (size: 0x8)
    FName HideActorVariant;                                                           // 0x0238 (size: 0x8)
    FName DefaultKeyframeName;                                                        // 0x0240 (size: 0x8)
    FString OrbitCameraTargetSuffix;                                                  // 0x0248 (size: 0x10)

    void SetCamera(const FName& Slot);
    void RestoreCameraTarget();
    void GetSlotVariants(const FName& Slot, TArray<FName>& OutVariants);
    void GetSlots(TArray<FName>& OutSlots);
    void ApplyCustomizationWithoutColor(const FName& Slot, const FName& Variant, const bool bSetCamera);
    void ApplyCustomizationKeys(const TArray<FCustomizationKey>& Keys);
    void ApplyCustomizationKey(const FCustomizationKey& Key, const bool bSetCamera);
    void ApplyCustomization(const FName& Slot, const FName& Variant, const FLinearColor& Color, const bool bSetCamera);
}; // Size: 0x280

class AGameSemaphoreActor : public AIgnitionSemaphoreActor
{
    FName StartCountdownPhase;                                                        // 0x02A8 (size: 0x8)
    class UIgnitionAudioEvent* SemaphoreCountdownSound;                               // 0x02B0 (size: 0x8)

    void SemaphoreStateChanged(FName SemaphoreStateName);
}; // Size: 0x2C0

class AGameSpecificGameState : public AIgnitionGameState
{
    class UMpGameStateCommonComponent* MpGameStateCommonComponent;                    // 0x02D0 (size: 0x8)
    class UMpGameWaitPlayersActorComponent* MpWaitPlayerComponent;                    // 0x02D8 (size: 0x8)
    class UGameStateCommonComponent* GameStateCommonComponent;                        // 0x02E0 (size: 0x8)
    class UIgnitionTimerComponent* TimerComponent;                                    // 0x02E8 (size: 0x8)

}; // Size: 0x2F0

class AGameSpectatorActor : public AActor
{
    class USpectatorLogicPage* HUDWidget;                                             // 0x02C8 (size: 0x8)
    class UGameSpectatorCameraComponent* CameraComponent;                             // 0x02D0 (size: 0x8)
    class UDataTable* CameraIDDataTable;                                              // 0x02D8 (size: 0x8)
    TArray<class AGameCompetitor*> Competitors;                                       // 0x02E0 (size: 0x10)

    void HandlePlayerDisconnection(FString PlayerName, FString PlayerUniqueNetId);
    void HandleCompetitorStateChanged(class AIgnitionVehiclePawn* VehiclePawn);
}; // Size: 0x2F8

class AGameSpectatorCameraManager : public AGameCameraManager
{
    FSmoothCameraTransitionsData SmoothTransitionData;                                // 0x3428 (size: 0x18)
    ESpectatorCamera DefaultTransitionCamera;                                         // 0x3440 (size: 0x1)
    class AGameSpectatorActor* SpectatorActor;                                        // 0x3488 (size: 0x8)
    class UGameSpectatorCameraComponent* SpectatorCameraComponent;                    // 0x3490 (size: 0x8)

    void OnCameraChangeCommit();
}; // Size: 0x34A0

class AGasPipeActor : public AActor
{
    class UParticleSystemComponent* ActiveVFX;                                        // 0x0230 (size: 0x8)
    class UStaticMeshComponent* ButtonMesh;                                           // 0x0238 (size: 0x8)
    class UGaslineConfig* Config;                                                     // 0x0240 (size: 0x8)
    EGasPipeActorStatus Status;                                                       // 0x024C (size: 0x1)

    void OnRaceSetup();
}; // Size: 0x268

class AGhostsActor : public AActor
{
    class UStaticMeshComponent* Ghost1Component;                                      // 0x0220 (size: 0x8)
    class UStaticMeshComponent* Ghost2Component;                                      // 0x0228 (size: 0x8)
    class UStaticMeshComponent* Ghost3Component;                                      // 0x0230 (size: 0x8)
    class UBoxComponent* TriggerVolume1;                                              // 0x0238 (size: 0x8)
    class UBoxComponent* TriggerVolume2;                                              // 0x0240 (size: 0x8)
    class UBoxComponent* TriggerVolume3;                                              // 0x0248 (size: 0x8)
    class UParticleSystemComponent* ParticleComponent1;                               // 0x0250 (size: 0x8)
    class UParticleSystemComponent* ParticleComponent2;                               // 0x0258 (size: 0x8)
    class UParticleSystemComponent* ParticleComponent3;                               // 0x0260 (size: 0x8)
    int32 RandomSequenceLength;                                                       // 0x0268 (size: 0x4)
    class UMaterialInterface* SourceMaterial;                                         // 0x0270 (size: 0x8)
    class UMaterialInterface* ParticleMaterial;                                       // 0x0278 (size: 0x8)
    FName MatRandomParameter;                                                         // 0x0280 (size: 0x8)
    FName FadeGhostParameter;                                                         // 0x0288 (size: 0x8)
    FName FadeParticleParameter;                                                      // 0x0290 (size: 0x8)
    float MaxFaceRandomNumber;                                                        // 0x0298 (size: 0x4)
    float UpMovementTime;                                                             // 0x029C (size: 0x4)
    float UpIdleTime;                                                                 // 0x02A0 (size: 0x4)
    float DownMovementTime;                                                           // 0x02A4 (size: 0x4)
    FVector2D VisibilityPercRange;                                                    // 0x02A8 (size: 0x8)
    FVector2D ParticleVisibilityPercRange;                                            // 0x02B0 (size: 0x8)
    float HeightActivationPercentage;                                                 // 0x02B8 (size: 0x4)
    float MaxTimeDelayS;                                                              // 0x02BC (size: 0x4)
    int32 RandomSeed;                                                                 // 0x02C0 (size: 0x4)
    TArray<class UStaticMeshComponent*> Ghosts;                                       // 0x02D8 (size: 0x10)
    TArray<class UBoxComponent*> GhostTriggerVolumes;                                 // 0x02E8 (size: 0x10)
    TArray<FVector> GhostsOriginalRelativeLocation;                                   // 0x02F8 (size: 0x10)
    TArray<class UParticleSystemComponent*> Particles;                                // 0x0308 (size: 0x10)
    TArray<class UMaterialInstanceDynamic*> GhostsDynamicMat;                         // 0x0320 (size: 0x10)
    TArray<class UMaterialInstanceDynamic*> ParticleDynamicMat;                       // 0x0330 (size: 0x10)

    void OnRep_RandomSeed();
    void OnRaceSetup();
    void OnRaceRestart();
    void OnRaceInitalizationCompleted();
}; // Size: 0x358

class AGiantFanActor : public AStaticMeshActor
{
    class UParticleSystemComponent* WindVFX;                                          // 0x0230 (size: 0x8)

}; // Size: 0x238

class AGorillaGarageActor : public AActor
{
    class UStaticMeshComponent* LeftDoor;                                             // 0x0230 (size: 0x8)
    class UStaticMeshComponent* RightDoor;                                            // 0x0238 (size: 0x8)
    class UBoxComponent* CollisionCheckArea;                                          // 0x0240 (size: 0x8)
    class UGorillaGarageConfig* Config;                                               // 0x0248 (size: 0x8)
    int32 Seed;                                                                       // 0x0268 (size: 0x4)

    void SetIdleRTPCValue(float RTPCValue);
    void OnRep_InitSeed();
    void OnRaceSetup();
    void OnGorillaPunch(bool bIsLeftDoor);
    void OnDoorClosed(bool bIsLeftDoor);
}; // Size: 0x290

class AGravityGateActor : public ACheckpointActor
{
    class UGravityGateConfig* Config;                                                 // 0x0278 (size: 0x8)
    EGravityGateType GateType;                                                        // 0x0280 (size: 0x1)
    class UStaticMeshComponent* OverlapMesh;                                          // 0x0288 (size: 0x8)

}; // Size: 0x290

class AIndyTrapActor : public AActor
{
    class UIndyTrapConfig* Config;                                                    // 0x0230 (size: 0x8)
    class UStaticMeshComponent* MeshComponent;                                        // 0x0238 (size: 0x8)

    void SpawnDustVFX(int32 HoleIndex);
    void OnRaceStart(class AIgnitionGameplayCompetition* Competition);
    void OnRaceRestart();
    void OnRaceEnd();
    void MulticastSpawnVFX(int32 HoleIndex);
}; // Size: 0x268

class AIndyTrapBoulder : public AGameActorServerPooled
{
    FIndyTrapBoulderOnStatusChange OnStatusChange;                                    // 0x0310 (size: 0x10)
    void BoulderStatusDelegate(EIndyTrapBoulderStatus OldState, EIndyTrapBoulderStatus NewState);
    class UIndyTrapConfig* Config;                                                    // 0x0320 (size: 0x8)
    class UStaticMeshComponent* MeshComponent;                                        // 0x0328 (size: 0x8)
    class UCurveNetworkFollower* CurveFollower;                                       // 0x0330 (size: 0x8)
    FIndyTrapBoulderState State;                                                      // 0x0338 (size: 0x8)

    void OnRep_StateChange();
    void OnRaceRestart();
    void MeshHit(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void MeshBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BoulderStatusDelegate__DelegateSignature(EIndyTrapBoulderStatus OldState, EIndyTrapBoulderStatus NewState);
}; // Size: 0x3B0

class AJokerActor : public AActor
{
    class UJokerConfig* Config;                                                       // 0x0230 (size: 0x8)
    class USceneComponent* MoveCompo;                                                 // 0x0238 (size: 0x8)

    void TriggerMovingSound();
    void TriggerHitSound();
}; // Size: 0x250

class ALobbyDefaultPawn : public ADefaultPawn
{
}; // Size: 0x2A8

class ALobbyGameMode : public AIgnitionGameMode
{
    class UIgnitionFsmComponent* FSMComponent;                                        // 0x0388 (size: 0x8)
    class UGameSpecificMpGameModeCommonComponent* MpCommonComponent;                  // 0x0390 (size: 0x8)
    class USessionOwnerManagerComponent* SessionOwnerManagerComponent;                // 0x0398 (size: 0x8)
    class UServerCustomTracksHandlerComponent* ServerCustomTracksHandlerComponent;    // 0x03A0 (size: 0x8)

    void OnDownloadTrackFailure(FString ErrorCode);
    class ALobbyGameMode* GetLobbyGameMode(const class UObject* WorldContextObject);
}; // Size: 0x3A8

class ALobbyGameState : public AGameSpecificGameState
{
    class UGameSpecificVotingComponent* VotingComponent;                              // 0x02F0 (size: 0x8)
    class UGameStateMatchComponent* MatchComponent;                                   // 0x02F8 (size: 0x8)
    bool bIsBrowsingConfigured;                                                       // 0x0300 (size: 0x1)

    class ALobbyGameState* GetLobbyGameState(const class UObject* WorldContextObject);
}; // Size: 0x308

class ALobbyPlayerController : public AGamePlayerController
{
    class UPlayerVotingComponent* PlayerVotingComponent;                              // 0x0868 (size: 0x8)
    class USessionOwnerManagerPlayerComponent* SessionOwnerManagerPlayerComponent;    // 0x0870 (size: 0x8)
    class UPlayerSelectionLobbyValidationControllerComponent* PlayerSelectionValidationControllerComponent; // 0x0878 (size: 0x8)
    class UPlayerControllerMatchComponent* MatchComponent;                            // 0x0880 (size: 0x8)

    void ConfigureServerBrowsing(FString Tag, const TArray<FName>& CrossTags, const int32 MajorVersion);
}; // Size: 0x888

class ALobbyPlayerState : public AMenuPlayerState
{
    class UPlayerStateSelectionValidationComponent* SelectionValidationComponent;     // 0x0420 (size: 0x8)
    bool bIsInVehicleSelection;                                                       // 0x0428 (size: 0x1)

    void OnRep_IsInVehicleSelection();
}; // Size: 0x430

class AMenuCustomizationManager : public AInfo
{
    FMenuCustomizationManagerOnScreenshotTaken OnScreenshotTaken;                     // 0x0220 (size: 0x10)
    void ScreenshotTaken(bool Success);
    int32 NumFramesToWaitBeforeScreenshot;                                            // 0x0230 (size: 0x4)
    TArray<FString> ScreenshotLevelsToLoad;                                           // 0x0238 (size: 0x10)
    TArray<FString> MenuLevelsToUnload;                                               // 0x0248 (size: 0x10)
    FName VehicleTag;                                                                 // 0x0258 (size: 0x8)
    FTransform VehicleTransform;                                                      // 0x0260 (size: 0x30)

}; // Size: 0x5E0

class AMenuGameMode : public AIgnitionGameMode
{
    FName DefaultEntryPoint;                                                          // 0x0388 (size: 0x8)
    FName SplitScreenEntryPoint;                                                      // 0x0390 (size: 0x8)
    class UIgnitionFsmComponent* FSMComponent;                                        // 0x0398 (size: 0x8)
    class UMpGameModeCommonComponent* MpGameModeCommonComponent;                      // 0x03A0 (size: 0x8)

}; // Size: 0x3A8

class AMenuGameState : public AGameSpecificGameState
{
}; // Size: 0x2F0

class AMenuPlayerController : public AGamePlayerController
{
}; // Size: 0x868

class AMenuPlayerState : public AGamePlayerState
{
    FCompetitorSelectionData CompetitorSelection;                                     // 0x03E0 (size: 0x40)

    void OnRep_Selection();
}; // Size: 0x420

class AMinimapManager : public AActor
{
    class AIgnitionCompetitor* FocusCompetitor;                                       // 0x0220 (size: 0x8)
    class UMinimapConfig* Config;                                                     // 0x0228 (size: 0x8)
    int32 DriverIdx;                                                                  // 0x0230 (size: 0x4)
    int32 DebugBranchIdx;                                                             // 0x0234 (size: 0x4)
    TEnumAsByte<EPhysicalSurface> TrackSurfaceType;                                   // 0x0238 (size: 0x1)
    class UProceduralMeshComponent* TrackCompo;                                       // 0x0240 (size: 0x8)
    class UProceduralMeshComponent* BorderCompo;                                      // 0x0248 (size: 0x8)
    TArray<FMinimapEntry> Entries;                                                    // 0x0250 (size: 0x10)
    TArray<FMinimapCurveEntry> CurveEntries;                                          // 0x0260 (size: 0x10)
    class ASceneCapture2D* CaptureActor;                                              // 0x0270 (size: 0x8)
    class UGameGhostManagerComponent* GhostManager;                                   // 0x0278 (size: 0x8)

    void Prepare();
}; // Size: 0x2D0

class AOctopusActor : public AActor
{
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x0230 (size: 0x8)
    class UPhysicalAnimationComponent* PhysicalAnimComponent;                         // 0x0238 (size: 0x8)
    class UOctopusConfig* Config;                                                     // 0x0240 (size: 0x8)
    FOctopusState State;                                                              // 0x0248 (size: 0xC)

    void OnRep_State();
}; // Size: 0x270

class APerformanceGameMode : public ARaceGameMode
{
    class UPerformanceTest* PerformanceComponent;                                     // 0x0538 (size: 0x8)
    bool UseOldLapFollower;                                                           // 0x0540 (size: 0x1)
    float SecondsBeforeAutopilotKicksIn;                                              // 0x0544 (size: 0x4)

    void LapFinished(int32 Lap);
    void ActivateAutoPilot(class APlayerController* PlayerController);
}; // Size: 0x548

class APerformanceTestsUtility : public AActor
{
    TArray<TSoftObjectPtr<AActor>> InsetShadowActors;                                 // 0x0220 (size: 0x10)

    void ToggleSkylight();
    void TogglePerObjectOnVehicles();
    void TogglePerObjectOnMeshes();
}; // Size: 0x230

class APodiumModule : public AActor
{
    class AIgnitionMarkerGroup* IgnitionMarkerGroup;                                  // 0x0220 (size: 0x8)
    TArray<class ATargetPoint*> TargetPoints;                                         // 0x0228 (size: 0x10)

    void RebuildPodium(bool bEditing);
}; // Size: 0x238

class AProjectionCamera : public AIgnitionOrbitCameraActorNew
{
    bool bDrawDebugProjector;                                                         // 0x0938 (size: 0x1)
    float HeightFromGround;                                                           // 0x093C (size: 0x4)
    float ProjectionClosingTranslation;                                               // 0x0940 (size: 0x4)
    float MoveToTopKeyFrameThreshold;                                                 // 0x0944 (size: 0x4)
    FName DefaultKeyFrame;                                                            // 0x0948 (size: 0x8)
    bool bEnableAdaptiveZoom;                                                         // 0x0950 (size: 0x1)
    float OverrideMaxZoomDegDelta;                                                    // 0x0954 (size: 0x4)
    float CurrentZRotation;                                                           // 0x0958 (size: 0x4)
    FRuntimeFloatCurve YawZoomCurve;                                                  // 0x0960 (size: 0x88)
    FVector ProjectorScale;                                                           // 0x09E8 (size: 0xC)
    class UUserWidget* CursorWidget;                                                  // 0x09F8 (size: 0x8)
    TSubclassOf<class UUserWidget> CursorWidgetClass;                                 // 0x0A00 (size: 0x8)
    class AActor* EditorCameraTarget;                                                 // 0x0A08 (size: 0x8)

    void ToggleZoom(const bool InIsActive);
    void TogglePlaneMovement(const bool InIsActive);
    void ShowCursor();
    void SetNewPreviewTransformOrbit(FTransform& InNewTransform, bool InPlaneMovement, bool InForceKeyFrame);
    void SetNewPreviewTransform(FTransform& InNewTransform, bool InPlaneMovement, bool InForceKeyFrame, bool InToggleZoom);
    void SetEditorCameraTarget(class AActor* InEditorCameraTarget);
    void RestoreZoom();
    void ResetPlaneMovement();
    void ResetLayerPreviewKeyFrameRotation();
    void HideCursor();
    FName GetNearestKeyFrame(TArray<FName> InKeyFrameIDList, bool InTopSidePriority);
    void CalculateProjectionOrigin(FTransform& OutTransform);
}; // Size: 0xA30

class AProjectionEditorFsmHelper : public AIgnitionActor
{

    FVehicleMaterialToAreaAvailabilityRow GetCurrentCarAreaAvailabilityRow();
}; // Size: 0x6F0

class AProjectionPlaneActor : public AActor
{

    void ToggleColor();
    void SetDefaultColor();
}; // Size: 0x220

class AQuickRaceCompetition : public AAutoSetupGameplayCompetition
{
}; // Size: 0x340

class ARaceGameMode : public AIgnitionCompetitionGameMode
{
    FRaceGameModeOnCheckpointStatusRestore OnCheckpointStatusRestore;                 // 0x04D0 (size: 0x10)
    void CheckpointStatusRestoreDelegate(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap);
    class UIgnitionFsmComponent* FSMComponent;                                        // 0x04F0 (size: 0x8)
    class UGameSpecificMpGameModeCommonComponent* MpGameModeCommonComponent;          // 0x04F8 (size: 0x8)
    class USessionOwnerManagerComponent* SessionOwnerManagerComponent;                // 0x0500 (size: 0x8)
    class UIgnitionRecentPlayersGameModeComponent* RecentPlayersComponent;            // 0x0508 (size: 0x8)
    FName FirstPlayerFinishedTransition;                                              // 0x0510 (size: 0x8)
    FName RestartRaceTansition;                                                       // 0x0518 (size: 0x8)
    FName RestartRaceToPreRaceTransition;                                             // 0x0520 (size: 0x8)
    bool bSkipCutscene;                                                               // 0x0528 (size: 0x1)
    class UServerRaceComponent* ServerRaceComponent;                                  // 0x0530 (size: 0x8)

}; // Size: 0x538

class ARaceGameState : public AIgnitionCompetitionGameState
{
    class UGameStateCommonComponent* CommonComponent;                                 // 0x0348 (size: 0x8)
    class UMpGameStateCommonComponent* MpGameStateCommonComponent;                    // 0x0350 (size: 0x8)
    class UMpGameWaitPlayersActorComponent* MpGameStateWaitComponent;                 // 0x0358 (size: 0x8)
    class UIgnitionTimerComponent* TimerComponent;                                    // 0x0360 (size: 0x8)
    FName OverriddenEntryPoint;                                                       // 0x0368 (size: 0x8)
    class UGameStateMatchComponent* MatchComponent;                                   // 0x0370 (size: 0x8)

    class URaceGameStateRaceEventsComponent* GetGameStateRaceEvents();
}; // Size: 0x378

class ARacePlayerController : public AGamePlayerController
{
    FRacePlayerControllerOnPauseAction OnPauseAction;                                 // 0x0868 (size: 0x10)
    void PlayerControllerInputActionDelegate();
    FName PauseInputAction;                                                           // 0x0878 (size: 0x8)
    class UClientRaceComponent* ClientRaceComponent;                                  // 0x0880 (size: 0x8)
    class UPlayerControllerMatchComponent* MatchComponent;                            // 0x0888 (size: 0x8)
    class UIgnitionRecentPlayersPlayerControllerComponent* RecentPlayersComponent;    // 0x0890 (size: 0x8)
    class UGameRealTimeMultiplayerComponent* RealTimeMultiplayerComponent;            // 0x0898 (size: 0x8)
    bool bEnableUltraWideScreenSupport;                                               // 0x08A6 (size: 0x1)

    void ServerCreateClientComponent(TSubclassOf<class UClientRaceComponent> ClientRaceClass);
    void OnSemaphoreStarted();
    void HandlePauseInputAction();
}; // Size: 0x8A8

class ARacePlayerState : public AGamePlayerState
{
    FRiderCustomizationData RiderCustomization;                                       // 0x03E0 (size: 0x18)

    void OnRep_Selection();
}; // Size: 0x3F8

class ARacelineManager : public AActor
{
    FRacelineNetworkParams NetworkParams;                                             // 0x0220 (size: 0x4C)
    class URacelineNetwork* Network;                                                  // 0x0270 (size: 0x8)

}; // Size: 0x288

class ARespawnPointManager : public AActor
{
    float Step;                                                                       // 0x0220 (size: 0x4)
    int32 ElementForStep;                                                             // 0x0224 (size: 0x4)
    float MinCurvatureR;                                                              // 0x0228 (size: 0x4)
    float MinDistanceFromBorder;                                                      // 0x022C (size: 0x4)
    FVector2D MaxBankingAngleDegree;                                                  // 0x0230 (size: 0x8)
    float CustomBankingMinCurvatureR;                                                 // 0x0238 (size: 0x4)
    FVector2D CustomMaxBankingAngleDegreeOnCurves;                                    // 0x023C (size: 0x8)
    FVector2D BankingOffset;                                                          // 0x0244 (size: 0x8)
    FVector2D ForcedInvalidRespawnOffset;                                             // 0x024C (size: 0x8)
    FVector2D ForcedValidRespawnOffset;                                               // 0x0254 (size: 0x8)
    FVector2D InvisibleSegmentOffset;                                                 // 0x025C (size: 0x8)
    FVector2D SplitSegmentOffset;                                                     // 0x0264 (size: 0x8)
    FVector2D JokerSplitSegmentOffset;                                                // 0x026C (size: 0x8)
    TSubclassOf<class AActor> JokerSplitActor;                                        // 0x0278 (size: 0x8)
    FVector2D RaycastOffset;                                                          // 0x0280 (size: 0x8)
    FVector2D DistFromGround;                                                         // 0x0288 (size: 0x8)
    float BoxHeightCollisionSize;                                                     // 0x0290 (size: 0x4)
    float BoxHeightCollisionOffset;                                                   // 0x0294 (size: 0x4)
    TArray<class TSubclassOf<AActor>> ActorClassToFilter;                             // 0x0298 (size: 0x10)
    TArray<FDataTableRowHandle> CheckpointHandlers;                                   // 0x02A8 (size: 0x10)
    bool bUseNewInvisibleSegmentValidation;                                           // 0x02B8 (size: 0x1)
    TMap<class UCurve*, class FRespawnPointList> RespawnPointsOnCurve;                // 0x02C0 (size: 0x50)
    TMap<class ERespawnPointStatus, class FColor> StatusToColor;                      // 0x0318 (size: 0x50)

    void DrawDebugRespawnPoints();
    void BuildRespawnPoints(bool bIsEditingMode);
}; // Size: 0x368

class ASequenceCameraBehaviorActor : public ALevelSequenceActor
{
}; // Size: 0x8C0

class ASharkActor : public AGameAnimatedModulesBase
{
    class USharkConfig* Config;                                                       // 0x0240 (size: 0x8)
    class UStaticMeshComponent* MovingMouth;                                          // 0x0248 (size: 0x8)
    TArray<FSharkTooth> Teeth;                                                        // 0x0250 (size: 0x10)
    class UMaterialInstanceDynamic* ToothDynamicMat;                                  // 0x0278 (size: 0x8)

    void OnToothBrokenEvent(const FTransform& InHitTranf, class UStaticMeshComponent* InToothMesh);
    void OnToothBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void OnMouthStartOpeningEvent();
    void OnMouthClosedEvent();
}; // Size: 0x288

class ASismicRiftActor : public AActor
{
    class USismicRiftConfig* Config;                                                  // 0x0230 (size: 0x8)
    class UStaticMeshComponent* EndMeshComponent;                                     // 0x0238 (size: 0x8)
    class UStaticMeshComponent* StartMeshComponent;                                   // 0x0240 (size: 0x8)
    class UStaticMeshComponent* EditingMeshComponent;                                 // 0x0248 (size: 0x8)
    int32 CurrentConfiguration;                                                       // 0x0250 (size: 0x4)

    void OnTrackEditorRebuild(bool bIsEditingMode);
    void OnRaceStart(class AIgnitionGameplayCompetition* Competition);
    void OnRaceSetup();
    void OnRaceRestart();
    void OnRaceEnd();
}; // Size: 0x280

class ASismicRiftWave : public AGameActorServerPooled
{
    class USismicRiftConfig* Config;                                                  // 0x0310 (size: 0x8)
    class UStaticMeshComponent* MeshComponent;                                        // 0x0318 (size: 0x8)
    FSismicRiftWaveState State;                                                       // 0x0320 (size: 0x18)
    class UCurveNetworkFollower* CurveFollower;                                       // 0x0338 (size: 0x8)
    FDataTableRowHandle EffectPreset;                                                 // 0x0340 (size: 0x10)

    void OnRaceRestart();
    void MeshBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x350

class ASpiderActor : public ASkeletalMeshActor
{
    class USpiderConfig* Config;                                                      // 0x02B8 (size: 0x8)
    FName ShootSocketName;                                                            // 0x02C0 (size: 0x8)
    bool DebugDraw;                                                                   // 0x02C8 (size: 0x1)
    class UBoxComponent* TriggerComponent;                                            // 0x02D0 (size: 0x8)
    FSpiderActorState State;                                                          // 0x02D8 (size: 0x8)
    TArray<class AGameBaseVehicle*> OverlapActors;                                    // 0x02E0 (size: 0x10)
    TArray<class USpiderTargetComponent*> Targets;                                    // 0x02F0 (size: 0x10)
    class UMaterialInstanceDynamic* EyeDynamicMaterial;                               // 0x0300 (size: 0x8)

    void TriggerEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void TriggerBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void OnRep_State();
    void OnRaceStart(class AIgnitionGameplayCompetition* Competition);
    void OnRaceRestart();
    void OnRaceInitalizationCompleted();
    void MulticastSpawnParticles(const FTransform& Transf);
}; // Size: 0x320

class ASpiderWebBullet : public AGameActorServerPooled
{
    class USphereComponent* SphereComponent;                                          // 0x0310 (size: 0x8)
    class UStaticMeshComponent* MeshComponent;                                        // 0x0318 (size: 0x8)
    class UParticleSystemComponent* TrailParticleSystem;                              // 0x0320 (size: 0x8)
    class USpiderConfig* Config;                                                      // 0x0328 (size: 0x8)
    FSpiderWebBulletState State;                                                      // 0x0330 (size: 0x14)

    void SphereHit(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void SphereBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void OnRep_State();
    void OnRaceRestart();
    void MulticastParticleSpawn(TEnumAsByte<ECollisionChannel> Channel);
}; // Size: 0x370

class ASpiderWebPuddle : public AGameActorServerPooled
{
    class USpiderConfig* Config;                                                      // 0x0310 (size: 0x8)
    class UStaticMeshComponent* MeshComponent;                                        // 0x0318 (size: 0x8)
    class UShapeComponent* TriggerComponent;                                          // 0x0320 (size: 0x8)
    class UShapeComponent* OverlapComponent;                                          // 0x0328 (size: 0x8)
    FSpiderWebPuddleState State;                                                      // 0x0330 (size: 0x14)

    void TriggerBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void OnRep_State();
    void OnRaceRestart();
    void BeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x370

class ASpinningTireActor : public AActor
{
    class USpinningTireConfig* Config;                                                // 0x0230 (size: 0x8)
    class USceneComponent* MoveCompo;                                                 // 0x0238 (size: 0x8)
    float InitialAngle;                                                               // 0x0244 (size: 0x4)

}; // Size: 0x248

class ASplitDeviatorActor : public AStaticMeshActor
{
    class USplitDeviatorConfig* Config;                                               // 0x0230 (size: 0x8)
    class UStaticMeshComponent* MoveableMesh;                                         // 0x0238 (size: 0x8)
    class UTextRenderComponent* TextComponent;                                        // 0x0240 (size: 0x8)

    void StartMove();
}; // Size: 0x280

class AStartingGridModule : public AActor
{
    EStartingGridType StartingGridType;                                               // 0x0220 (size: 0x1)
    class AIgnitionMarkerGroup* IgnitionMarkerGroup;                                  // 0x0228 (size: 0x8)
    TArray<class ATargetPoint*> TargetPoints;                                         // 0x0230 (size: 0x10)

    void RebuildStartingGrid(bool bEditing);
}; // Size: 0x240

class ASteamJetActor : public AStaticMeshActor
{
    class UBoxComponent* TriggerVolume;                                               // 0x0230 (size: 0x8)
    class UTextRenderComponent* TextID;                                               // 0x0238 (size: 0x8)
    class UParticleSystemComponent* IdleVFX;                                          // 0x0240 (size: 0x8)
    class UParticleSystemComponent* ChargingVFX;                                      // 0x0248 (size: 0x8)
    class UParticleSystemComponent* SpryingVFX;                                       // 0x0250 (size: 0x8)
    ESteamJetActorStatus Status;                                                      // 0x0258 (size: 0x1)

    void OnExitStatus(ESteamJetActorStatus OldStatus);
    void OnEnterStatus(ESteamJetActorStatus NewStatus);
}; // Size: 0x278

class AStuntBridgeActor : public AStaticMeshActor
{
    class UStuntBridgeConfig* Config;                                                 // 0x0240 (size: 0x8)
    class UStaticMeshComponent* MoveableMesh;                                         // 0x0248 (size: 0x8)
    FStuntBridgeActorState State;                                                     // 0x02A0 (size: 0x30)
    FStuntBridgeActorSynchState SynchState;                                           // 0x0330 (size: 0x8)

    void StartMoveUp();
    void StartMoveDown();
    void OnCompetitorsPlacedInStartingGird();
}; // Size: 0x340

class ASuperDealershipActor : public AGameAnimatedModulesBase
{
    TSoftObjectPtr<USuperDealershipConfig> Config;                                    // 0x0240 (size: 0x28)
    class UStaticMeshComponent* PanelsMesh;                                           // 0x0270 (size: 0x8)
    class UMaterialInstanceDynamic* PanelDynamicMat;                                  // 0x0278 (size: 0x8)
    class UStaticMeshComponent* StripsMesh;                                           // 0x0280 (size: 0x8)
    class UMaterialInstanceDynamic* StripsDynamicMat;                                 // 0x0288 (size: 0x8)
    class UStaticMeshComponent* Volumetric1FloorMesh;                                 // 0x0290 (size: 0x8)
    class UMaterialInstanceDynamic* Volumetric1FloorDynamicMat;                       // 0x0298 (size: 0x8)
    class UStaticMeshComponent* Volumetric2FloorMesh;                                 // 0x02A0 (size: 0x8)
    class UMaterialInstanceDynamic* Volumetric2FloorDynamicMat;                       // 0x02A8 (size: 0x8)
    class UStaticMeshComponent* Volumetric3FloorMesh;                                 // 0x02B0 (size: 0x8)
    class UMaterialInstanceDynamic* Volumetric3FloorDynamicMat;                       // 0x02B8 (size: 0x8)
    class UBoxComponent* FirstFloorBox;                                               // 0x02C0 (size: 0x8)
    class UBoxComponent* SecondFloorBox;                                              // 0x02C8 (size: 0x8)
    class UBoxComponent* ThirdFloorBox;                                               // 0x02D0 (size: 0x8)
    class USuperDealershipConfig* ConfigPtr;                                          // 0x02E0 (size: 0x8)
    int32 RandomSeed;                                                                 // 0x0300 (size: 0x4)

    void UpdateRamp(const float Time);
    void UpdateBuilding(const float Time);
    void PlayRampAudio(class UAkAudioEvent* InAudioEvent);
    void PlayBuildingAudio(class UAkAudioEvent* InAudioEvent);
    void OnThirdFloorOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void OnSecondFloorOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void OnRep_RandomSeed();
    void OnFirstFloorOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x310

class ATRexActor : public AStartingGridModule
{
    class UTRexConfig* Config;                                                        // 0x0250 (size: 0x8)
    class UStaticMeshComponent* JawMesh;                                              // 0x0268 (size: 0x8)
    class UStaticMeshComponent* HeadMesh;                                             // 0x0270 (size: 0x8)
    class USkeletalMeshComponent* SkeletalTRex;                                       // 0x0278 (size: 0x8)
    class UTRexAnimInstance* AnimInstance;                                            // 0x0280 (size: 0x8)
    class USkeletalMeshSocket* JawSocket;                                             // 0x0288 (size: 0x8)
    class USkeletalMeshSocket* HeadSocket;                                            // 0x0290 (size: 0x8)
    class ARaceGameState* GameState;                                                  // 0x0298 (size: 0x8)
    TArray<FFreezedVehiclesPositions> FreezedVehiclesPositions;                       // 0x02A0 (size: 0x10)

    void PlayRoaringSound();
    void OnSemaphoreStarted();
    void OnRep_InitFreezedVehiclesPositions();
    void OnRaceSetup();
    void OnRaceRestart();
    void OnCompetitorsPlacedInStartingGird();
}; // Size: 0x390

class ATazActor : public AActor
{
    class UTazConfig* Config;                                                         // 0x0230 (size: 0x8)
    class UBoxComponent* CollisionCheckArea;                                          // 0x0238 (size: 0x8)
    class USceneComponent* TazRoot;                                                   // 0x0240 (size: 0x8)
    class UStaticMeshComponent* TazMesh;                                              // 0x0248 (size: 0x8)
    TArray<class AGameBaseVehicle*> OverlappingVehicles;                              // 0x0280 (size: 0x10)

}; // Size: 0x290

class ATimeAttackCompetition : public AAutoSetupGameplayCompetition
{
    class UGhostSaveDataManager* GhostSaveDataManager;                                // 0x0340 (size: 0x8)
    class UDownloadGhostComponent* DownloadGhostComponent;                            // 0x0348 (size: 0x8)
    EGhostTypeSelection GhostSelectionType;                                           // 0x0350 (size: 0x1)
    bool bIsOfflineTimeAttack;                                                        // 0x0351 (size: 0x1)

}; // Size: 0x358

class ATornadoActor : public AActor
{
    class UBoxComponent* BoxCompo;                                                    // 0x0238 (size: 0x8)
    class UStaticMeshComponent* NewMoveCompo;                                         // 0x0240 (size: 0x8)
    class UTornadoConfig* Config;                                                     // 0x0248 (size: 0x8)
    class ATornadoManager* Manager;                                                   // 0x0250 (size: 0x8)
    FTornadoActorPosParams PosParams;                                                 // 0x0258 (size: 0x8)
    FTornadoActorState State;                                                         // 0x0260 (size: 0x10)
    class AGameBaseVehicle* CapturedPawn;                                             // 0x0270 (size: 0x8)

    void OnRep_State();
}; // Size: 0x298

class ATornadoManager : public AActor
{
    class UTornadoConfig* Config;                                                     // 0x0220 (size: 0x8)
    TArray<class ATornadoActor*> Tornados;                                            // 0x0228 (size: 0x10)
    TArray<FTornadoCarEntry> CarEntries;                                              // 0x0238 (size: 0x10)

    void RaceStarted(class AIgnitionGameplayCompetition* Competition);
    void RaceRestarted();
}; // Size: 0x248

class ATowersActor : public AGameAnimatedModulesBase
{
    class USceneComponent* Tower1Container;                                           // 0x0240 (size: 0x8)
    class USceneComponent* Tower2Container;                                           // 0x0248 (size: 0x8)
    class USceneComponent* Tower3Container;                                           // 0x0250 (size: 0x8)
    class USceneComponent* Tower4Container;                                           // 0x0258 (size: 0x8)
    class USceneComponent* Tower5Container;                                           // 0x0260 (size: 0x8)
    class USceneComponent* Tower6Container;                                           // 0x0268 (size: 0x8)
    class USceneComponent* Tower7Container;                                           // 0x0270 (size: 0x8)
    class USceneComponent* Tower8Container;                                           // 0x0278 (size: 0x8)
    class USceneComponent* Tower9Container;                                           // 0x0280 (size: 0x8)
    class UStaticMeshComponent* Tower1Mesh;                                           // 0x0288 (size: 0x8)
    class UStaticMeshComponent* Tower2Mesh;                                           // 0x0290 (size: 0x8)
    class UStaticMeshComponent* Tower3Mesh;                                           // 0x0298 (size: 0x8)
    class UStaticMeshComponent* Tower4Mesh;                                           // 0x02A0 (size: 0x8)
    class UStaticMeshComponent* Tower5Mesh;                                           // 0x02A8 (size: 0x8)
    class UStaticMeshComponent* Tower6Mesh;                                           // 0x02B0 (size: 0x8)
    class UStaticMeshComponent* Tower7Mesh;                                           // 0x02B8 (size: 0x8)
    class UStaticMeshComponent* Tower8Mesh;                                           // 0x02C0 (size: 0x8)
    class UStaticMeshComponent* Tower9Mesh;                                           // 0x02C8 (size: 0x8)
    class UStaticMeshComponent* Base1Mesh;                                            // 0x02D0 (size: 0x8)
    class UStaticMeshComponent* Base2Mesh;                                            // 0x02D8 (size: 0x8)
    class UStaticMeshComponent* Base3Mesh;                                            // 0x02E0 (size: 0x8)
    class UStaticMeshComponent* Base4Mesh;                                            // 0x02E8 (size: 0x8)
    class UStaticMeshComponent* Base5Mesh;                                            // 0x02F0 (size: 0x8)
    class UStaticMeshComponent* Base6Mesh;                                            // 0x02F8 (size: 0x8)
    class UStaticMeshComponent* Base7Mesh;                                            // 0x0300 (size: 0x8)
    class UStaticMeshComponent* Base8Mesh;                                            // 0x0308 (size: 0x8)
    class UStaticMeshComponent* Base9Mesh;                                            // 0x0310 (size: 0x8)
    class UStaticMeshComponent* Respawn1Mesh;                                         // 0x0318 (size: 0x8)
    class UStaticMeshComponent* Respawn2Mesh;                                         // 0x0320 (size: 0x8)
    class UStaticMeshComponent* Respawn3Mesh;                                         // 0x0328 (size: 0x8)
    class UStaticMeshComponent* Respawn4Mesh;                                         // 0x0330 (size: 0x8)
    class UStaticMeshComponent* Respawn5Mesh;                                         // 0x0338 (size: 0x8)
    class UStaticMeshComponent* Respawn6Mesh;                                         // 0x0340 (size: 0x8)
    class UStaticMeshComponent* Respawn7Mesh;                                         // 0x0348 (size: 0x8)
    class UStaticMeshComponent* Respawn8Mesh;                                         // 0x0350 (size: 0x8)
    class UStaticMeshComponent* Respawn9Mesh;                                         // 0x0358 (size: 0x8)
    class UStaticMeshComponent* TowerSupport1_3_Mesh;                                 // 0x0360 (size: 0x8)
    class UStaticMeshComponent* TowerSupport4_6_Mesh;                                 // 0x0368 (size: 0x8)
    class UStaticMeshComponent* TowerSupport7_9_Mesh;                                 // 0x0370 (size: 0x8)
    class UBoxComponent* CollisionCheckArea;                                          // 0x0378 (size: 0x8)
    class UTowersConfig* Config;                                                      // 0x0380 (size: 0x8)
    TArray<class USceneComponent*> TowerContainers;                                   // 0x0388 (size: 0x10)
    TArray<class UStaticMeshComponent*> RespawnMeshList;                              // 0x0398 (size: 0x10)
    TArray<class UStaticMeshComponent*> TowerMeshList;                                // 0x03A8 (size: 0x10)
    TArray<class UStaticMeshComponent*> BaseMeshList;                                 // 0x03B8 (size: 0x10)
    TArray<class UStaticMeshComponent*> TowerSupportList;                             // 0x03C8 (size: 0x10)
    TMap<class UStaticMeshComponent*, class FTowerMeshMaterials> SavedMaterialsMap;   // 0x03D8 (size: 0x50)
    int32 RandomSeed;                                                                 // 0x043C (size: 0x4)

    void OnTowerStatusChanged(int32 TowerIndex, const FTowerState& InNewStatus, const FTowerState& InOldStatus);
    void OnRep_RandomSeed();
}; // Size: 0x488

class ATrackEditor : public AActor
{
    FTrackEditorData TrackEditorData;                                                 // 0x0220 (size: 0x2D8)
    class USceneComponent* SomeCompo;                                                 // 0x04F8 (size: 0x8)
    TArray<class USceneComponent*> SomeCompos;                                        // 0x0500 (size: 0x10)
    FTrackEditorOnCurveNetworkChanged OnCurveNetworkChanged;                          // 0x0510 (size: 0x10)
    void CurveNetworkChangedDelegate(class ATrackEditor* Editor);
    TSubclassOf<class UUserWidget> EditorOverprints;                                  // 0x0520 (size: 0x8)
    class UTrackEditorWidget* EditorMainMenu;                                         // 0x0528 (size: 0x8)
    TSubclassOf<class AActor> TrackSplineClass;                                       // 0x0530 (size: 0x8)
    TSubclassOf<class UIgnitionSplineInterface> SplineComponentClass;                 // 0x0538 (size: 0x8)
    class UArrowComponent* TrackStart;                                                // 0x0540 (size: 0x8)
    class UTrackEditorComponent* TrackEditor;                                         // 0x0548 (size: 0x8)
    class UIgnitionPathCameraComponent* TrackCameraComponent;                         // 0x0550 (size: 0x8)
    class UIgnitionPathMaskedMaterialManager* MaskedMaterialManager;                  // 0x0558 (size: 0x8)
    class UIgnitionSplineComponent* TrackSpline;                                      // 0x0560 (size: 0x8)
    class UIgnitionPathCollisions* PathCollisions;                                    // 0x0568 (size: 0x8)
    class UIgnitionPathGeometry* PathGeometry;                                        // 0x0570 (size: 0x8)
    class Uignitionpathobjects* PathObjects;                                          // 0x0578 (size: 0x8)
    class UIgnitionPathBaseControl* PathControl;                                      // 0x0580 (size: 0x8)
    bool UsePathControlDefaultInputMap;                                               // 0x0588 (size: 0x1)

    void OnRaceRestart();
    void CurveNetworkChangedDelegate__DelegateSignature(class ATrackEditor* Editor);
}; // Size: 0x590

class ATrackEditorCompetition : public AAutoSetupGameplayCompetition
{
    FName ValidationVehicleKey;                                                       // 0x0344 (size: 0x8)

}; // Size: 0x358

class ATrackEditorGameMode : public AIgnitionGameMode
{
    FName DefaultEntryPoint;                                                          // 0x0388 (size: 0x8)
    class UIgnitionFsmComponent* FSMComponent;                                        // 0x0390 (size: 0x8)

}; // Size: 0x398

class ATrackEditorGameState : public AGameSpecificGameState
{
}; // Size: 0x2F0

class ATrackEditorPlayerController : public AGamePlayerController
{
}; // Size: 0x868

class ATrackEditorPlayerState : public AGamePlayerState
{
}; // Size: 0x3E0

class ATrackEditorSpeedLanesManager : public AActor
{
    TArray<FSpeedLanePattern> Patterns;                                               // 0x0238 (size: 0x10)
    float PatternChangeTime;                                                          // 0x0248 (size: 0x4)
    float PatternTransitionTime;                                                      // 0x024C (size: 0x4)
    float BlinkPeriod;                                                                // 0x0250 (size: 0x4)
    class UMaterialParameterCollection* SpeedLaneMPC;                                 // 0x0258 (size: 0x8)
    FName LaneParameter;                                                              // 0x0260 (size: 0x8)
    FName BorderParameter;                                                            // 0x0268 (size: 0x8)
    FName BlinkParameter;                                                             // 0x0270 (size: 0x8)
    int32 CurrentPatternIndex;                                                        // 0x0284 (size: 0x4)
    int32 NextPatternIndex;                                                           // 0x0288 (size: 0x4)

    void OnRep_PatternChange();
    void OnRep_NextPatternChange();
}; // Size: 0x298

class AUltimateGarageActor : public AStartingGridModule
{
    class URaceGameStateRaceEventsComponent* RaceEventsComponent;                     // 0x0250 (size: 0x8)
    class AIgnitionGameplayCompetition* GameCompetition;                              // 0x0258 (size: 0x8)

    void PlayRoaringSound();
    void OnVeicleFinished(FName InCompetitorId);
    void OnRaceStart(class AIgnitionGameplayCompetition* Competition);
}; // Size: 0x268

class AVolcanoActor : public AActor
{
    class UVolcanoConfig* Config;                                                     // 0x0220 (size: 0x8)
    TArray<class ASteamJetActor*> SteamJetActorList;                                  // 0x0228 (size: 0x10)

}; // Size: 0x238

class AWreckingBallActor : public AGameAnimatedModulesBase
{
    class UBoxComponent* CollisionCheckArea;                                          // 0x0240 (size: 0x8)
    class UWreckingBallConfig* Config;                                                // 0x0248 (size: 0x8)
    FWreckingBallComponent BallComponent;                                             // 0x0250 (size: 0x18)

    void OnHitVehicleEvent(class UPrimitiveComponent* BallPrimitiveCompo, FVector InHitPoint);
    void NetMulticast_OnHitVehicle(class AGameBaseVehicle* Vehicle);
}; // Size: 0x288

class IDataModelDrivenWidgetInterface : public IInterface
{

    void SetDataModel(class UItemModel* InDataModel);
    void OnDataModelRefreshed();
    class UItemModel* GetDataModel();
}; // Size: 0x28

class IDynamicScollistWidgetElementInterface : public IInterface
{

    void BeforeModelShiftingFocusChange();
    void BeforeModelRefresh();
    void AfterModelShiftingFocusChange();
    void AfterModelRefresh();
}; // Size: 0x28

class IElementsCounterWidgetInterface : public IInterface
{

    void SetupAllElementsCounter(bool bInShow, int32 InAllElementsCount, int32 InMaxElementsCount, const FText& AlternativeText);
}; // Size: 0x28

class IPlayEnterAnimationInterface : public IInterface
{

    void PlayEnterAnimation();
}; // Size: 0x28

class IPoolableGameObject : public IReplayableGameObject
{
}; // Size: 0x28

class IProfileOptionsWidgetInterface : public IInterface
{
}; // Size: 0x28

class IReplayableGameObject : public IReplaySerializable
{
}; // Size: 0x28

class IReplayableTopLevelGameObject : public IReplayableGameObject
{
}; // Size: 0x28

class ISelectableWidgetInterface : public IInterface
{

    void Unselect();
    void Select();
}; // Size: 0x28

class ISelectionData : public IInterface
{

    void SetValue(const FName& Value);
    FName GetValue();
    void CreateFiller(TSubclassOf<class UGenericWidgetFiller> Value);
}; // Size: 0x28

class UAIDataInitCondition : public UInitializationCondition
{
}; // Size: 0x38

class UAIForceBoostBehaviorUserData : public UAIForcedBehaviorUserData
{
    FVector2D SpeedThreshold;                                                         // 0x0038 (size: 0x8)
    bool bForceBoostDisabled;                                                         // 0x0040 (size: 0x1)
    float BoostThresholdRefill;                                                       // 0x0044 (size: 0x4)

}; // Size: 0x48

class UAIForceMinSuggestedSpeedBehaviorUserData : public UAIForcedBehaviorUserData
{
    float MinSpeed;                                                                   // 0x0038 (size: 0x4)

}; // Size: 0x40

class UAIForcePreJumpBehavior : public UAIForcedBehaviorUserData
{
}; // Size: 0x38

class UAIForceSuggestedSpeedBehaviorUserData : public UAIForcedBehaviorUserData
{
    float MaxSpeed;                                                                   // 0x0038 (size: 0x4)

}; // Size: 0x40

class UAIForcedBehaviorUserData : public UIgnitionPathUserDataObject
{
    float Length;                                                                     // 0x0028 (size: 0x4)
    float StartDistance;                                                              // 0x002C (size: 0x4)
    class UCurve* Curve;                                                              // 0x0030 (size: 0x8)

}; // Size: 0x38

class UAcmeRocketInfo : public UAvoidanceObjectInfo
{
    class UCurve* Curve;                                                              // 0x0548 (size: 0x8)
    class AAcmeRocket* Rocket;                                                        // 0x0550 (size: 0x8)
    TArray<EAcmeRocketStatus> StatesForDetection;                                     // 0x0558 (size: 0x10)
    bool bUseMinRadius;                                                               // 0x0568 (size: 0x1)
    float MinTimeToImpact;                                                            // 0x056C (size: 0x4)
    FVector2D WorkingDistanceRange;                                                   // 0x0570 (size: 0x8)
    float TimeDelayInc;                                                               // 0x0578 (size: 0x4)
    float StepSize;                                                                   // 0x057C (size: 0x4)
    float MaxDelay;                                                                   // 0x0580 (size: 0x4)
    bool bUseCurrentSpeed;                                                            // 0x0584 (size: 0x1)
    bool bAllowToBoost;                                                               // 0x0585 (size: 0x1)
    class UArcadeBoostVehicleElement* BoostEleme;                                     // 0x0590 (size: 0x8)
    class UGameAIDataComponent* AIDataComponent;                                      // 0x0598 (size: 0x8)
    class AGameBaseVehicle* AIVehicle;                                                // 0x05A0 (size: 0x8)

}; // Size: 0x5A8

class UAcmeRocketLauncherConfig : public UDataAsset
{
    FName SXSplineTag;                                                                // 0x0030 (size: 0x8)
    FName DXSplineTag;                                                                // 0x0038 (size: 0x8)
    float IdleTime;                                                                   // 0x0040 (size: 0x4)
    bool bForceTwoRocketMode;                                                         // 0x0044 (size: 0x1)
    TSubclassOf<class AGameActorPool> RocketPoolClass;                                // 0x0048 (size: 0x8)
    float SpawnTime;                                                                  // 0x0050 (size: 0x4)
    float BeforeShootTime;                                                            // 0x0054 (size: 0x4)
    float FlyDuration;                                                                // 0x0058 (size: 0x4)
    float VehicleImpactDuration;                                                      // 0x005C (size: 0x4)
    float ExplosionAreaShapeRadius;                                                   // 0x0060 (size: 0x4)
    float ExplosionAreaDuration;                                                      // 0x0064 (size: 0x4)
    float DestructionDelay;                                                           // 0x0068 (size: 0x4)
    float ExplosionSplineDistThresholdCm;                                             // 0x006C (size: 0x4)
    FName TargetViewOuterRadiusParameter;                                             // 0x0070 (size: 0x8)
    FName TargetViewInnerRadiusParameter;                                             // 0x0078 (size: 0x8)
    FClampedRangeTranslator DistPercToTargetViewRadius;                               // 0x0080 (size: 0xA0)
    float TargetViewOffsetAdjust;                                                     // 0x0120 (size: 0x4)
    FDataTableRowHandle InnerAreaPowerUp;                                             // 0x0128 (size: 0x10)
    float InnerAreaRadius;                                                            // 0x0138 (size: 0x4)
    FDataTableRowHandle OuterAreaPowerUp;                                             // 0x0140 (size: 0x10)
    float OuterAreaRadius;                                                            // 0x0150 (size: 0x4)
    float PowerUpDuration;                                                            // 0x0154 (size: 0x4)
    bool bShowDebugExplosion;                                                         // 0x0158 (size: 0x1)
    bool DisableCollisionOnRespawn;                                                   // 0x0159 (size: 0x1)
    class UAkAudioEvent* SpawnAudioEvent;                                             // 0x0160 (size: 0x8)
    class UAkAudioEvent* FlyAudioEvent;                                               // 0x0168 (size: 0x8)
    class UAkAudioEvent* ExplosionAudioEvent;                                         // 0x0170 (size: 0x8)

}; // Size: 0x178

class UActionToFsmTriggerMapBehavior : public UIgnitionFsmStateBehavior
{
    TMap<class FString, class FParameterTrigger> ActionToFsmTriggerMap;               // 0x0028 (size: 0x50)

}; // Size: 0x78

class UAirportAttackConfig : public UDataAsset
{
    float Scaler;                                                                     // 0x0030 (size: 0x4)
    float Direction;                                                                  // 0x0034 (size: 0x4)
    FRuntimeFloatCurve RotationCurve;                                                 // 0x0038 (size: 0x88)

}; // Size: 0xC0

class UAlwaysHiddenCondition : public UVisibilityCondition
{
}; // Size: 0x28

class UAlwaysVisibleCondition : public UVisibilityCondition
{
}; // Size: 0x28

class UApplySettingsFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UAreaSlotSelectionItemModel : public USelectionItemModel
{
    FName CategoryId;                                                                 // 0x0050 (size: 0x8)
    FName LocalizationKey;                                                            // 0x0058 (size: 0x8)

}; // Size: 0x68

class UAsyncLoginStateBehaviour : public UGameExecuteFsmStateBehaviour
{
    bool bLoginOnAppResume;                                                           // 0x0050 (size: 0x1)
    bool bLoginOnConnectionStatusChanged;                                             // 0x0051 (size: 0x1)

    void OnConnectionStatusChanged(FString ServiceName, EBPConnectionStatus LastStatus, EBPConnectionStatus NewStatus);
    void OnAppResumed();
}; // Size: 0x58

class UAudioOptionsFsmState : public UBaseOptionsFsmState
{
    class UBaseOptionsPage* AudioOptionsPage;                                         // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class UAudioOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour
{
    class UPlayerProfile* PlayerProfile;                                              // 0x0160 (size: 0x8)

}; // Size: 0x168

class UAudioSettingsManager : public UIgnitionWorldObject
{
    FGameAudioSettings DefaultValues;                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAutoCollidableObjectResetComponent : public UIgnitionActorComponent
{
    float MovedSquaredThreshold;                                                      // 0x00C8 (size: 0x4)
    float SquaredDistanceFromOriginToReset;                                           // 0x00CC (size: 0x4)
    float SquaredDistanceFromPositionToReset;                                         // 0x00D0 (size: 0x4)
    float TimeBeforeReset;                                                            // 0x00D4 (size: 0x4)
    float WakeTimeBeforeSleep;                                                        // 0x00D8 (size: 0x4)
    FVector BounndingBoxPadding;                                                      // 0x00DC (size: 0xC)
    FName MaterialAlphaPropertyName;                                                  // 0x00E8 (size: 0x8)

    void OnDeactivateCollidableObject(const FCollidableObjectData& CollidableObject, int32 CollidableObjectIdx);
    void OnActivateCollidableObject(const FCollidableObjectData& CollidableObject, int32 CollidableObjectIdx);
}; // Size: 0x1D0

class UAutomaticSwitchTabWidget : public USwitchTabWidget
{
}; // Size: 0x388

class UAvailableVideoSettingsVisibilityCondition : public UVisibilityCondition
{
}; // Size: 0x28

class UAvoidanceObjectInfo : public UInteractiveObjectInfo
{
    float ObjectUtilityK;                                                             // 0x0048 (size: 0x4)
    FClampedRangeTranslator TimeToReachToMultiplier;                                  // 0x0050 (size: 0xA0)
    FClampedRangeTranslator DeltaSidePercToUtility;                                   // 0x00F0 (size: 0xA0)
    float AvoidanceUtilityK;                                                          // 0x0190 (size: 0x4)
    FClampedRangeTranslator TimeToReachToAvoidanceMultiplier;                         // 0x0198 (size: 0xA0)
    FClampedRangeTranslator DeltaDistanceToAvoidanceMultiplier;                       // 0x0238 (size: 0xA0)
    float FurtherFreeZoneutilityReduction;                                            // 0x02D8 (size: 0x4)
    FClampedRangeTranslator TimeToReachToDeltaSpeed;                                  // 0x02E0 (size: 0xA0)
    float MinReferenceSpeed;                                                          // 0x0380 (size: 0x4)
    float MinBoostDistance;                                                           // 0x0384 (size: 0x4)
    bool bDodgeEnable;                                                                // 0x0388 (size: 0x1)
    int32 DodgePriority;                                                              // 0x038C (size: 0x4)
    float StartDeltaDistance;                                                         // 0x0390 (size: 0x4)
    FClampedRangeTranslator SideDeltaDistanceToAddSteer;                              // 0x0398 (size: 0xA0)
    FClampedRangeTranslator DeltaDistanceToHeat;                                      // 0x0438 (size: 0xA0)
    float GaussianMul;                                                                // 0x04D8 (size: 0x4)
    float TrapezoidMul;                                                               // 0x04DC (size: 0x4)
    float AdditionalWidthOffset;                                                      // 0x04E0 (size: 0x4)
    bool bShowDebug;                                                                  // 0x04E4 (size: 0x1)
    class AGameBaseVehicle* Vehicle;                                                  // 0x0530 (size: 0x8)

}; // Size: 0x538

class UBackNavigationButtonUIComponent : public UUIFsmStateBehaviourComponent
{
    FName BackButtonId;                                                               // 0x0090 (size: 0x8)
    FName LeaveOnlineSessionButtonId;                                                 // 0x0098 (size: 0x8)
    FName BackTransition;                                                             // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class UBarrierConfig : public UDataAsset
{
    FDataTableRowHandle PowerUp;                                                      // 0x0030 (size: 0x10)
    float BreakingAnimationTime;                                                      // 0x0040 (size: 0x4)
    float RespawnTime;                                                                // 0x0044 (size: 0x4)
    float SoundActivationDist;                                                        // 0x0048 (size: 0x4)
    class UIgnitionAudioEvent* BreakSound;                                            // 0x0050 (size: 0x8)
    class UIgnitionAudioEvent* RespawnSound;                                          // 0x0058 (size: 0x8)
    float MaxHitSpeed;                                                                // 0x0060 (size: 0x4)
    FString RTPCName;                                                                 // 0x0068 (size: 0x10)

}; // Size: 0x78

class UBarriersInfo : public USpecialObjectInfo
{
    float ForcedWidth;                                                                // 0x0540 (size: 0x4)
    FClampedRangeTranslator AdditionalWidth;                                          // 0x0548 (size: 0xA0)
    float ForcedLength;                                                               // 0x05E8 (size: 0x4)

}; // Size: 0x5F0

class UBaseCarSelectionFsmState : public UIgnitionFsmState
{
    TSubclassOf<class USimpleSelectionPage> PageClass;                                // 0x0048 (size: 0x8)
    bool bAreCarUpgradesAllowed;                                                      // 0x0050 (size: 0x1)
    TArray<FName> NavigationButtons;                                                  // 0x0058 (size: 0x10)
    FName AddToFavouritesNavigationButtonId;                                          // 0x0068 (size: 0x8)
    FName RemoveFromFavouritesNavigationButtonId;                                     // 0x0070 (size: 0x8)
    FName BackNavigationButtonId;                                                     // 0x0078 (size: 0x8)
    FName BackNavigationButtonSplitScreenId;                                          // 0x0080 (size: 0x8)
    FName FilterButtonId;                                                             // 0x0088 (size: 0x8)
    FName SplitScreenFilterButtonId;                                                  // 0x0090 (size: 0x8)
    FName SelectButtonId;                                                             // 0x0098 (size: 0x8)
    FName RacingSeasonNavigationButtonId;                                             // 0x00A0 (size: 0x8)
    FName ChangeLiveryNavigationButtonId;                                             // 0x00A8 (size: 0x8)
    FName BlindShopNavigationButtonId;                                                // 0x00B0 (size: 0x8)
    FName TimeShopNavigationButtonId;                                                 // 0x00B8 (size: 0x8)
    FName DLCShopNavigationButtonId;                                                  // 0x00C0 (size: 0x8)
    FName ApplyAndExitButtonId;                                                       // 0x00C8 (size: 0x8)
    FName BackTransition;                                                             // 0x00D0 (size: 0x8)
    FName ProceedTransition;                                                          // 0x00D8 (size: 0x8)
    FName ChangeLiveryTransition;                                                     // 0x00E0 (size: 0x8)
    FName BlindShopTransition;                                                        // 0x00E8 (size: 0x8)
    FName TimeShopTransition;                                                         // 0x00F0 (size: 0x8)
    FName DLCShopTransition;                                                          // 0x00F8 (size: 0x8)
    FName RacingSeasonTransition;                                                     // 0x0100 (size: 0x8)
    float CustomizationDelay;                                                         // 0x0108 (size: 0x4)
    TSubclassOf<class UPopupOverlay> PopUpClass;                                      // 0x0110 (size: 0x8)
    TSubclassOf<class UFiltersOptionListDialog> FiltersDialogClass;                   // 0x0118 (size: 0x8)
    FName FilterDialogLayerID;                                                        // 0x0120 (size: 0x8)
    TArray<FName> OptionLabels;                                                       // 0x0128 (size: 0x10)
    FName DialogTitleText;                                                            // 0x0138 (size: 0x8)
    FName ObjectsFoundText;                                                           // 0x0140 (size: 0x8)
    FText ActiveFilterTextID;                                                         // 0x0148 (size: 0x18)
    FText InactiveFilterTextID;                                                       // 0x0160 (size: 0x18)
    TArray<FName> OptionTypes;                                                        // 0x0178 (size: 0x10)
    bool bIsPlaygoLimited;                                                            // 0x0188 (size: 0x1)
    class USimpleSelectionPage* Page;                                                 // 0x0190 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x01A0 (size: 0x8)
    bool bSceneManagerCleanupOnExit;                                                  // 0x01A8 (size: 0x1)
    class APlayerController* UIPlayerController;                                      // 0x01B0 (size: 0x8)
    class UItemModel* DefaultSelectedModel;                                           // 0x01E0 (size: 0x8)
    class UFiltersOptionListDialog* FiltersDialog;                                    // 0x01E8 (size: 0x8)
    TArray<class UItemModel*> Models;                                                 // 0x01F0 (size: 0x10)
    TArray<class UItemModel*> FilteredArray;                                          // 0x0200 (size: 0x10)
    bool bShowNotObtainedVehicles;                                                    // 0x0220 (size: 0x1)
    bool bShowNotCustomizableVehicles;                                                // 0x0221 (size: 0x1)
    bool bShowAppliedLiveries;                                                        // 0x0222 (size: 0x1)
    class UPopupOverlay* PopOverlay;                                                  // 0x0240 (size: 0x8)

    void SortBySpeed(TArray<class UItemModel*>& InModels);
    void SortBySerialNumber(TArray<class UItemModel*>& InModels);
    void SortByManeuverability(TArray<class UItemModel*>& InModels);
    void SortByBrakes(TArray<class UItemModel*>& InModels);
    void SortByAny(TArray<class UItemModel*>& InModels);
    void SortByAcceleration(TArray<class UItemModel*>& InModels);
    void OnVehicleConfirmed(const class UItemModel* InSelectedVehicleModel, const FName& InHoldAction);
    void OnVehicleChanged(const class UItemModel* InOldVehicleModel, const class UItemModel* InNewVehicleModel);
    void OnOptionLogicDataChanged();
    void OnNavBarInteraction(const FName& NavButtonId);
    void FilterData(FCarSelectionFilterDataContainer& DataLogicContainer);
}; // Size: 0x248

class UBaseColorSelectionPage : public UGameSpecificPage
{
    class UWidget* ColorPickerWidget;                                                 // 0x0308 (size: 0x8)
    class UWidget* CurrentSelectionColorWidget;                                       // 0x0310 (size: 0x8)
    class UGridSelectionWidget* ColorSaveWidget;                                      // 0x0318 (size: 0x8)
    class UWidgetSwitcher* WidgetSwitcher;                                            // 0x0320 (size: 0x8)
    class USelectionWidgetManager* SavedColorsWidgetManager;                          // 0x0328 (size: 0x8)
    class UGenericColorItemModel* CurrentlySelectedColor;                             // 0x0330 (size: 0x8)
    FName SaveButtonID;                                                               // 0x036C (size: 0x8)
    FName OverwriteButtonID;                                                          // 0x0374 (size: 0x8)
    FName DeleteButtonID;                                                             // 0x037C (size: 0x8)
    FName BackFromOverwriteButtonID;                                                  // 0x0384 (size: 0x8)
    FName BackButtonId;                                                               // 0x038C (size: 0x8)
    FName SelectButtonId;                                                             // 0x0394 (size: 0x8)
    FName SwitchButtonID;                                                             // 0x039C (size: 0x8)
    FName SaveEmptyButtonID;                                                          // 0x03A4 (size: 0x8)

    void SetFocusedColor(const class UItemModel* OldColor, const class UItemModel* NewColor);
    void OnSavedNumberChanged(int32 NewCount, int32 DisabledCount);
    void OnNavBarButtonClicked(const FName& ButtonId);
}; // Size: 0x3B0

class UBaseCustomTrackBrowsingDataSourceUIComponent : public UUGCBrowsingDataSourceUIComponent
{
}; // Size: 0x80

class UBaseLiveryBrowsingDataSourceUIComponent : public UUGCBrowsingDataSourceUIComponent
{
    ELiveryFilterType BrowseFilterType;                                               // 0x0080 (size: 0x1)

}; // Size: 0x88

class UBaseOptionListDialogLogic : public UObject
{
    TArray<FName> OptionTypes;                                                        // 0x0038 (size: 0x10)
    bool bTakeAllOptionLabelsFromTypes;                                               // 0x0048 (size: 0x1)
    TArray<FName> OptionLabels;                                                       // 0x0050 (size: 0x10)
    TArray<FOptionConstraint> OptionConstraintList;                                   // 0x0060 (size: 0x10)
    TArray<FUIOptionConfiguration> OptionList;                                        // 0x0080 (size: 0x10)

}; // Size: 0x90

class UBaseOptionsFsmState : public UIgnitionFsmState
{
    TArray<FName> NavigationButtons;                                                  // 0x0048 (size: 0x10)
    FName ActionString;                                                               // 0x0058 (size: 0x8)
    FName SaveParameter;                                                              // 0x0060 (size: 0x8)
    FName BackParameter;                                                              // 0x0068 (size: 0x8)
    bool bAutoSelectTransitionUsingOptionsStatus;                                     // 0x0070 (size: 0x1)
    FName SaveAndBackTransitionName;                                                  // 0x0074 (size: 0x8)
    FName NoSaveAndBackTransitionName;                                                // 0x007C (size: 0x8)
    TSubclassOf<class UBaseOptionsPage> OptionsPageClass;                             // 0x0088 (size: 0x8)
    class UOptionsExitCleanupManager* OptionsExitCleanupManager;                      // 0x0090 (size: 0x8)

    void OnManagerWorkCompleted();
}; // Size: 0xA0

class UBaseOptionsFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    bool bGetAllOptionsFromTypes;                                                     // 0x0038 (size: 0x1)
    TArray<FName> OptionTypes;                                                        // 0x0040 (size: 0x10)
    TArray<FName> OptionLabels;                                                       // 0x0050 (size: 0x10)
    TArray<FUIOptionConfiguration> OptionList;                                        // 0x0060 (size: 0x10)
    bool bUpdateConstraintsOnLoad;                                                    // 0x0070 (size: 0x1)
    bool bUpdateConstraintsOnRestore;                                                 // 0x0071 (size: 0x1)
    bool bUpdateConstraintsOnChange;                                                  // 0x0072 (size: 0x1)
    TArray<FOptionConstraint> OptionConstraintList;                                   // 0x0078 (size: 0x10)
    class UBaseOptionsPage* OptionsPage;                                              // 0x0088 (size: 0x8)
    bool bAlwaysSave;                                                                 // 0x0090 (size: 0x1)
    FString ActionString;                                                             // 0x0098 (size: 0x10)
    FString SaveActionParameter;                                                      // 0x00A8 (size: 0x10)
    FString RestoreActionParameter;                                                   // 0x00B8 (size: 0x10)
    bool bShowRestoreDialog;                                                          // 0x00C8 (size: 0x1)
    FName TitlePageID;                                                                // 0x00CC (size: 0x8)
    FName RestoreDialogId;                                                            // 0x00D4 (size: 0x8)
    bool bResetFocusOnRestore;                                                        // 0x00DC (size: 0x1)
    bool bShowEditableTextNavBarButton;                                               // 0x00DD (size: 0x1)
    FName EditableTextNavBarButtonId;                                                 // 0x00E0 (size: 0x8)
    TSet<EIgnitionPlatformHardware> HiddenPlatformList;                               // 0x00E8 (size: 0x50)
    bool bNeedsExitCleanup;                                                           // 0x0139 (size: 0x1)
    class UIgnitionDialog* RestoreDialog;                                             // 0x0140 (size: 0x8)

    void OnValuePrev(FUIOptionConfiguration CurrentOption);
    void OnValueNext(FUIOptionConfiguration CurrentOption);
    void OnTextOptionChanged(const FName& InCurrentOption);
    void OnPageOptionFocused(const FUIOptionConfiguration InCurrentOption);
    void OnInputActionOptionChanged(const FName& InCurrentOption);
    void HandleRestoreDefaults(EIgnitionDialogResponse Response);
}; // Size: 0x160

class UBaseOptionsPage : public UGameSpecificPage
{
    class UOptionsListWidget* OptionsListWidget;                                      // 0x0318 (size: 0x8)
    TArray<FTitledOptionBlock> OptionsBlocksList;                                     // 0x0320 (size: 0x10)

    void Unbind();
    void OnOptionValueChanged(FUIOptionConfiguration OptionConfiguration);
    void OnOptionUnfocus(FUIOptionConfiguration OptionConfiguration);
    void OnOptionIncrement(FUIOptionConfiguration OptionConfiguration);
    void OnOptionFocusReceived(FUIOptionConfiguration OptionConfiguration);
    void OnOptionFocusLost(FUIOptionConfiguration OptionConfiguration);
    void OnOptionFocus(FUIOptionConfiguration OptionConfiguration);
    void OnOptionDecrement(FUIOptionConfiguration OptionConfiguration);
    void NativeDestruct();
    void NativeConstruct();
    void Bind();
}; // Size: 0x330

class UBaseProfileItemSelectionFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UPlayerProfileGenericSelectionPage> PageClass;                  // 0x0048 (size: 0x8)
    EProfilePersonalizationType ProfilePersonalizationType;                           // 0x0050 (size: 0x1)
    TArray<FName> NavigationButtons;                                                  // 0x0058 (size: 0x10)
    FName SelectNavigationButtonId;                                                   // 0x0068 (size: 0x8)
    FName BackNavigationButtonId;                                                     // 0x0070 (size: 0x8)
    FName DLCShopNavigationButtonId;                                                  // 0x0078 (size: 0x8)
    FName RacingSeasonNavigationButtonId;                                             // 0x0080 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0088 (size: 0x8)
    FName BackTransition;                                                             // 0x0090 (size: 0x8)
    FName RacingSeasonTransition;                                                     // 0x0098 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x00A0 (size: 0x8)
    class UPlayerProfileGenericSelectionPage* Page;                                   // 0x00A8 (size: 0x8)
    class UItemModel* DefaultSelectedModel;                                           // 0x00B0 (size: 0x8)
    TArray<class UItemModel*> Models;                                                 // 0x00B8 (size: 0x10)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x00C8 (size: 0x8)

    void OnNavBarInteraction(const FName& ButtonId);
    void OnItemConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
    void OnItemChanged(const class UItemModel* InOldModel, const class UItemModel* InNewModel);
}; // Size: 0xD0

class UBaseSelectionUIFsmStateBehaviour : public UGameSpecificUIFsmStateBehaviour
{
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogClass;                         // 0x0070 (size: 0x8)
    class USelectionDataSourceUIComponent* DataSourceComponent;                       // 0x0078 (size: 0x8)
    class UItemModelsFilterUIComponent* FiltersComponent;                             // 0x0080 (size: 0x8)
    bool bDefaultSelectionIsFirstItem;                                                // 0x0088 (size: 0x1)
    bool bResetFiltersOnCategoryChanged;                                              // 0x0089 (size: 0x1)
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0098 (size: 0x8)
    TArray<class UItemModel*> AllModels;                                              // 0x00A0 (size: 0x10)
    TArray<class UItemModel*> DisabledModels;                                         // 0x00B0 (size: 0x10)

    void OnFiltersChanged();
    void OnCategorySelectionChanged(const class UItemModel* InOldSelection, const class UItemModel* InNewSelection);
    void DisplayPage();
}; // Size: 0xC0

class UBaseUGCBrowsingUIFsmStateBehaviour : public UGameSpecificUIFsmStateBehaviour
{
    class UUGCBrowsingDataSourceUIComponent* DataSourceComponent;                     // 0x0070 (size: 0x8)
    class UItemModelsFilterUIComponent* FiltersComponent;                             // 0x0078 (size: 0x8)
    bool bResetFiltersOnCategoryChanged;                                              // 0x0080 (size: 0x1)
    int32 BrowseQueryPageSize;                                                        // 0x0084 (size: 0x4)
    int32 BrowsePagesStoringLimit;                                                    // 0x0088 (size: 0x4)
    int32 ScrolledItemsBeforeGarbageCollection;                                       // 0x008C (size: 0x4)
    FName ConnectionLostErrorDialogId;                                                // 0x0090 (size: 0x8)
    FName ConnectionLostTransition;                                                   // 0x0098 (size: 0x8)
    class UIgnitionOverlay* PleaseWaitOverlay;                                        // 0x00A8 (size: 0x8)
    class APlayerController* PlayerController;                                        // 0x00B0 (size: 0x8)
    FSimpleUILayerConfig OverlayConfig;                                               // 0x00B8 (size: 0x28)
    TArray<class UItemModel*> AllModels;                                              // 0x00E0 (size: 0x10)
    TArray<class UItemModel*> DisabledModels;                                         // 0x00F0 (size: 0x10)
    class UUGCBaseRemoteDataManager* RemoteGameDataManager;                           // 0x0150 (size: 0x8)
    class UItemModel* CurrentCategoryItemModel;                                       // 0x0168 (size: 0x8)
    TArray<class UItemModel*> ScrolledItemsAfterLastCollection;                       // 0x0220 (size: 0x10)
    class UIgnitionDialog* LostConnectionDialog;                                      // 0x0258 (size: 0x8)

    void OnSelectionDomainEnded(bool bInTryingToSelectNext);
    void OnSelectionChanged(const class UItemModel* InOldSelection, const class UItemModel* InNewSelection);
    void OnGetHeadersReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InDownloadedIds, const TArray<FString>& InNotDownloadedIds, FBPDelegateHandle InCallId);
    void OnGetFilesContentReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InDownloadedIds, const TArray<FString>& InNotDownloadedIds, FBPDelegateHandle InCallId);
    void OnFiltersChanged();
    void OnFavoriteItemsChanged();
    void OnConnectionStatusChanged(FString InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus);
    void OnCategorySelectionChanged(const class UItemModel* InOldSelection, const class UItemModel* InNewSelection);
    void OnBrowseReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InBrowsedIds, int32 InTotalNum, FBPDelegateHandle InCallId);
    void OnBlockedUsersRetrieved(const TArray<FString>& InBlockedUserIDs);
}; // Size: 0x260

class UBasementAreasOverlayFsmContainerState : public UIgnitionFsmContainerState
{
    TSubclassOf<class USwitchTabOverlay> OverlayClass;                                // 0x0110 (size: 0x8)
    FName LayerName;                                                                  // 0x0118 (size: 0x8)
    class USwitchTabOverlay* Overlay;                                                 // 0x0120 (size: 0x8)
    FName CustomizeRoomLabel;                                                         // 0x0128 (size: 0x8)
    FName DisplayCarLabel;                                                            // 0x0130 (size: 0x8)
    FName SlotSelectionStateName;                                                     // 0x0138 (size: 0x8)
    FName GoToWallTransition;                                                         // 0x0140 (size: 0x8)
    FName GenericWallSectionKey;                                                      // 0x0148 (size: 0x8)
    FName DefaultRoom;                                                                // 0x0150 (size: 0x8)
    TArray<FName> AvailableRooms;                                                     // 0x0158 (size: 0x10)
    TArray<FName> LockedRooms;                                                        // 0x0168 (size: 0x10)
    TMap<class FName, class FName> RoomIdToLabelMap;                                  // 0x0178 (size: 0x50)
    FName TutorialDialogID;                                                           // 0x01C8 (size: 0x8)
    FName RestrictedTutorialDialogID;                                                 // 0x01D0 (size: 0x8)
    class UIgnitionDialog* Dialog;                                                    // 0x01D8 (size: 0x8)

    void OnRoomChanged(const FName& InNewSelectionKey);
}; // Size: 0x1E0

class UBasementAreasSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UBasementCollectionManager : public UIgnitionWorldObject
{
}; // Size: 0x38

class UBasementColorSelectionFsmState : public UBasementCustomizationBaseFSMState
{
    FName SwatchSwapName;                                                             // 0x00A0 (size: 0x8)
    class UPlayerProfile* Profile;                                                    // 0x00A8 (size: 0x8)
    class UPlayerColorsManager* ColorsManager;                                        // 0x00B0 (size: 0x8)
    class UBaseColorSelectionPage* InnerPage;                                         // 0x00B8 (size: 0x8)

    void SetColor(const FLinearColor& NewColor);
    void OnSwatchSelected(const class UItemModel* NewItem, const FName& InHoldAction);
    void OnSwatchChanged(const class UItemModel* OldItem, const class UItemModel* NewItem);
    void OnSavedColorsChanged(const TArray<FLinearColor>& NewColors);
    void OnNavBarButtonInteraction(const FName& ButtonId);
    void OnColorSaved(const FLinearColor& Color);
    void OnColorOverwritten(const FLinearColor& OverwrittenColor, const FLinearColor& ColorToRemove);
    void OnColorFocused(const FLinearColor& NewColor);
    void OnColorErased(const FLinearColor& Color);
}; // Size: 0xE8

class UBasementCompressor : public UObject
{
}; // Size: 0x60

class UBasementCompressorV0 : public UBasementCompressor
{
}; // Size: 0x90

class UBasementCompressorV1 : public UBasementCompressor
{
}; // Size: 0x60

class UBasementCustomizationBaseFSMState : public UIgnitionFsmState
{
    class APlayerController* PlayerController;                                        // 0x0048 (size: 0x8)
    FName BackNavBar;                                                                 // 0x0050 (size: 0x8)
    FName SelectNavBar;                                                               // 0x0058 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0060 (size: 0x10)
    bool bShowExitDialogOnBackPressed;                                                // 0x0070 (size: 0x1)
    FName BackTransition;                                                             // 0x0074 (size: 0x8)
    FName ViewerModeBackTransition;                                                   // 0x007C (size: 0x8)
    TSubclassOf<class UGameSpecificDialog> DialogClass;                               // 0x0088 (size: 0x8)
    FName ExitDialogMessage;                                                          // 0x0090 (size: 0x8)
    class UIgnitionDialog* Dialog;                                                    // 0x0098 (size: 0x8)

    void BaseNavBarButtonInteraction(const FName& ButtonId);
}; // Size: 0xA0

class UBasementCustomizationDataRetriever : public UGameInstanceSubsystem
{
}; // Size: 0xC0

class UBasementCustomizationFsmContainerState : public UIgnitionFsmContainerState
{
}; // Size: 0x110

class UBasementCustomizationUIManager : public UGameInstanceSubsystem
{
    class UDataTable* AreasTable;                                                     // 0x00A0 (size: 0x8)
    class UDataTable* SlotsTable;                                                     // 0x00A8 (size: 0x8)
    class UDataTable* VariantCategoriesTable;                                         // 0x00B0 (size: 0x8)

    class UBasementCustomizationUIManager* Get(const class UObject* WorldContextObject);
}; // Size: 0x1D0

class UBasementSimpleSelectionPage : public USimpleSelectionPage
{
    FString ContextName;                                                              // 0x0308 (size: 0x10)
    FText FilterText;                                                                 // 0x0318 (size: 0x18)
    FName PurchaseSucceededAudioId;                                                   // 0x0330 (size: 0x8)
    FName PurchaseFailedAudioId;                                                      // 0x0338 (size: 0x8)
    FName AudioContextId;                                                             // 0x0340 (size: 0x8)
    class UWidgetAnimation* PurchaseSucceededAnimation;                               // 0x0348 (size: 0x8)
    class UWidgetAnimation* PurchaseFailedAnimation;                                  // 0x0350 (size: 0x8)

    void PaintVariantInfo(const class UVariantSlotSelectionItemModel* CurrentVariantInfo);
    void OnPurchaseSucceeded();
    void OnPurchaseFailed();
}; // Size: 0x358

class UBasementSliderColorSelectionFsmState : public UBasementColorSelectionFsmState
{
    FName SelectNavigationButton;                                                     // 0x00F8 (size: 0x8)
    TSubclassOf<class USliderColorSelectionPage> PageClass;                           // 0x0100 (size: 0x8)
    class USliderColorSelectionPage* Page;                                            // 0x0108 (size: 0x8)

    void OnSliderColorChanged(const FLinearColor& NewColor);
}; // Size: 0x110

class UBasementSlotSelectionFsmState : public UBasementCustomizationBaseFSMState
{
    FName ResetNavButton;                                                             // 0x00A0 (size: 0x8)
    FName WallsCategoryID;                                                            // 0x00A8 (size: 0x8)
    FName ToWallSelectionTransition;                                                  // 0x00B0 (size: 0x8)
    FName ToVariantSelectionTransition;                                               // 0x00B8 (size: 0x8)
    TSubclassOf<class USimpleSelectionPage> PageClass;                                // 0x00C0 (size: 0x8)
    class USimpleSelectionPage* Page;                                                 // 0x00C8 (size: 0x8)

    void OnSlotConfirmed(const class UItemModel* InSelectedSlot, const FName& InHoldAction);
    void OnSlotChanged(const class UItemModel* InOldSlotModel, const class UItemModel* InNewSlotModel);
    void OnNavButtonInteraction(const FName& InButtonId);
    void OnAreaChanged();
}; // Size: 0xD0

class UBasementSwatchColorSelectionFsmState : public UBasementColorSelectionFsmState
{
    int32 NumRows;                                                                    // 0x00E8 (size: 0x4)
    float SpecificMinSaturation;                                                      // 0x00EC (size: 0x4)
    float StepForH;                                                                   // 0x00F0 (size: 0x4)
    int32 NumberStepForH;                                                             // 0x00F4 (size: 0x4)
    TArray<FLinearColor> ColorsBase;                                                  // 0x00F8 (size: 0x10)
    TSubclassOf<class USwatchColorSelectionPage> PageClass;                           // 0x0108 (size: 0x8)
    class USwatchColorSelectionPage* Page;                                            // 0x0110 (size: 0x8)

}; // Size: 0x118

class UBasementVariantSelectionFsmState : public UBasementCustomizationBaseFSMState
{
    FName ToColorSelectionTransition;                                                 // 0x00A0 (size: 0x8)
    FName ToWallsTransition;                                                          // 0x00A8 (size: 0x8)
    FName ToRacingSeasonTransition;                                                   // 0x00B0 (size: 0x8)
    FName SelectVariantNavButton;                                                     // 0x00B8 (size: 0x8)
    FName BuyVariantNavButton;                                                        // 0x00C0 (size: 0x8)
    FName BuyDLCVariantNavButton;                                                     // 0x00C8 (size: 0x8)
    FName VisitRacingSeasonNavButton;                                                 // 0x00D0 (size: 0x8)
    FName ColorPickNavButton;                                                         // 0x00D8 (size: 0x8)
    FName ResetNavButton;                                                             // 0x00E0 (size: 0x8)
    bool bOpenDLCOnSelection;                                                         // 0x00E8 (size: 0x1)
    FName BuyInputAction;                                                             // 0x00EC (size: 0x8)
    TSubclassOf<class UBasementSimpleSelectionPage> PageClass;                        // 0x00F8 (size: 0x8)
    TArray<class UItemModel*> Models;                                                 // 0x0100 (size: 0x10)
    TArray<class UItemModel*> DisabledModels;                                         // 0x0110 (size: 0x10)
    class UBasementSimpleSelectionPage* Page;                                         // 0x0120 (size: 0x8)

    void OnSlotConfirmed(const class UItemModel* InSelectedSlot, const FName& InHoldAction);
    void OnSlotChanged(const class UItemModel* InOldSlotModel, const class UItemModel* InNewSlotModel);
    void OnNavBarButtonInteraction(const FName& ButtonId);
}; // Size: 0x150

class UBasementWallSelectionFsmState : public UBasementCustomizationBaseFSMState
{
    FName ToVariantSelectionTransition;                                               // 0x00A0 (size: 0x8)
    FName ResetNavButton;                                                             // 0x00A8 (size: 0x8)
    TSubclassOf<class USimpleSelectionPage> PageClass;                                // 0x00B0 (size: 0x8)
    class USimpleSelectionPage* Page;                                                 // 0x00B8 (size: 0x8)

    void OnSlotConfirmed(const class UItemModel* InSelectedSlot, const FName& InHoldAction);
    void OnSlotChanged(const class UItemModel* InOldSlotModel, const class UItemModel* InNewSlotModel);
    void OnNavButtonInteraction(const FName& InButtonId);
}; // Size: 0xC0

class UBasketConfig : public UDataAsset
{
    float Period;                                                                     // 0x0030 (size: 0x4)
    float MaxDisplacement;                                                            // 0x0034 (size: 0x4)
    FVector RelativeMovementDirection;                                                // 0x0038 (size: 0xC)
    FDataTableRowHandle PowerUp;                                                      // 0x0048 (size: 0x10)

}; // Size: 0x58

class UBestTracksInRangeQuery : public UUGCQueryType
{
    bool bSkipFirstPage;                                                              // 0x0030 (size: 0x1)
    float MinPercentageOfTotalNumber;                                                 // 0x0034 (size: 0x4)
    float MaxPercentageOfTotalNumber;                                                 // 0x0038 (size: 0x4)

}; // Size: 0x40

class UBestTracksQuery : public UUGCQueryType
{
}; // Size: 0x30

class UBlindBoxActionCarCustomizationFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionLoadingScreen> LoadingScreenClass;                     // 0x0048 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0050 (size: 0x8)
    float MinWaitTimeForCustomizationSec;                                             // 0x0058 (size: 0x4)
    float StartCustomizationDelaySec;                                                 // 0x005C (size: 0x4)
    class UIgnitionLoadingScreen* Page;                                               // 0x0060 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0068 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x0070 (size: 0x8)

    void OnMinTimeToCustomizeVehicleElapsed();
    void ChangeMenuSceneManagerActiveHandlerAndCustomize();
}; // Size: 0x90

class UBlindBoxActionExecutionFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    FName ErrorTransition;                                                            // 0x0050 (size: 0x8)
    EBlindBoxAction BlindBoxAction;                                                   // 0x0058 (size: 0x1)

}; // Size: 0x60

class UBlindBoxCarCustomizationInitCondition : public USceneManagerCustomizationInitCondition
{
}; // Size: 0x58

class UBlindBoxCarPreviewFsmState : public UCarPreviewFsmState
{
    FName VehicleTagToDisplay;                                                        // 0x00C0 (size: 0x8)
    FName SellVehicleNavigationButtonId;                                              // 0x00C8 (size: 0x8)
    FName DismantleVehicleNavigationButtonId;                                         // 0x00D0 (size: 0x8)
    FName SellVehicleTransition;                                                      // 0x00D8 (size: 0x8)
    FName DismantleVehicleTransition;                                                 // 0x00E0 (size: 0x8)
    FName SellVehicleDialogId;                                                        // 0x00E8 (size: 0x8)
    FName DismantleVehicleDialogId;                                                   // 0x00F0 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ConfirmActionDialogClass;                      // 0x00F8 (size: 0x8)
    class UIgnitionDialog* ConfirmActionDialog;                                       // 0x0100 (size: 0x8)

    void OnCutscenePlaying(class UObject* InSender);
}; // Size: 0x108

class UBlindBoxExtractionFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UBlindBoxFsmState : public UIgnitionFsmState
{
    EGameMenuSceneManagerMode SceneManagerMode;                                       // 0x0048 (size: 0x1)
    TSubclassOf<class UBlindBoxPage> PageClass;                                       // 0x0050 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0058 (size: 0x10)
    FName SelectButtonId;                                                             // 0x0068 (size: 0x8)
    FName BackButtonId;                                                               // 0x0070 (size: 0x8)
    FName BackTransition;                                                             // 0x0078 (size: 0x8)
    FName PurchaseBoxTransition;                                                      // 0x0080 (size: 0x8)
    FName OpenBoxTransition;                                                          // 0x0088 (size: 0x8)
    bool bIgnoreAvailableBoxesAmount;                                                 // 0x0090 (size: 0x1)
    class APlayerController* UIPlayerController;                                      // 0x0098 (size: 0x8)
    class UBlindBoxPage* Page;                                                        // 0x00A0 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x00A8 (size: 0x8)

    void OnPurchaseActionRequested(int32 InBoxAmount);
    void OnOpenBoxRequested();
    void OnNavBarInteraction(const FName& ButtonId);
    void OnBoxToPurchaseAmountChanged(int32 InBoxAmount);
}; // Size: 0xB0

class UBlindBoxManager : public UIgnitionWorldObject
{
}; // Size: 0x70

class UBlindBoxPage : public UGameSpecificPage
{
    FBlindBoxPageOnBoxAmountChanged OnBoxAmountChanged;                               // 0x02D8 (size: 0x10)
    void BoxAmountChangeDelegate(int32 InBoxAmount);
    FBlindBoxPageOnBoxPurchaseRequested OnBoxPurchaseRequested;                       // 0x02E8 (size: 0x10)
    void BoxPurchaseRequestDelegate(int32 InBoxAmount);
    FBlindBoxPageOnBoxOpenRequested OnBoxOpenRequested;                               // 0x02F8 (size: 0x10)
    void OpenBoxDelegate();
    class UNumericSelectionButtonWidget* PurchaseBoxButton;                           // 0x0308 (size: 0x8)
    class UGameSpecificButtonUserWidget* OpenBoxButton;                               // 0x0310 (size: 0x8)
    class UPanelWidget* BlindBoxButtonsPanel;                                         // 0x0318 (size: 0x8)
    FString BlindBoxOwnedParam;                                                       // 0x0320 (size: 0x10)
    FString BlindBoxOwnedTextId;                                                      // 0x0330 (size: 0x10)
    FName PurchaseFailedAudioEvent;                                                   // 0x0340 (size: 0x8)
    FName PurchaseSuccededAudioEvent;                                                 // 0x0348 (size: 0x8)
    FName AudioContextId;                                                             // 0x0350 (size: 0x8)

    void SetOpenBoxButtonLocked(bool bIsLocked);
    void SetMinBoxAmount(int32 InMinValue);
    void SetMaxBoxAmount(int32 InMaxValue);
    void OnTotalPriceChanged(int32 TotalPrice);
    void OnPurchaseSucceded();
    void OnPurchaseFailed();
    void OnPurchaseButtonClicked(class UIgnitionButtonUserWidget* Widget);
    void OnOwnedBoxAmountChanged(int32 InNum);
    void OnOpenButtonClicked(class UIgnitionButtonUserWidget* Widget);
    void OnInnerOwnedTextChanged(const FText& localizedText);
    void OnBoxAmountChangedInButton(int32 InNewBoxAmount);
    class UNumericSelectionButtonWidget* GetPurchaseBoxButton();
    class UGameSpecificButtonUserWidget* GetOpenBoxButton();
}; // Size: 0x358

class UBlindBoxRaritySelectionSequenceBehavior : public UIgnitionCutsceneSequenceBehavior
{
    TMap<class FName, class TSoftObjectPtr<ULevelSequence>> Sequences;                // 0x0028 (size: 0x50)
    FName ForcedRarity;                                                               // 0x0078 (size: 0x8)

}; // Size: 0x80

class UBlockedPlayerItemModel : public UItemModel
{
    TSoftObjectPtr<UTexture2D> ProfilePlatformIcon;                                   // 0x0030 (size: 0x28)
    FName ProfileDisplayName;                                                         // 0x0058 (size: 0x8)

}; // Size: 0x60

class UBlockedPlayersFsmState : public UIgnitionFsmState
{
    class UBlockedPlayersListPage* Page;                                              // 0x0048 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0050 (size: 0x8)
    class UIgnitionDialog* CurrentGameDialog;                                         // 0x0058 (size: 0x8)
    TSubclassOf<class UBlockedPlayersListPage> PageClass;                             // 0x0060 (size: 0x8)
    TArray<FName> DefaultButtons;                                                     // 0x0068 (size: 0x10)
    FName UnblockButtonId;                                                            // 0x0078 (size: 0x8)
    FName BackButtonId;                                                               // 0x0080 (size: 0x8)
    FName BackTransition;                                                             // 0x0088 (size: 0x8)
    FName DownloadBlockedPlayerErrorDialogId;                                         // 0x0090 (size: 0x8)
    FName ConfirmUnblockPlayerDialogId;                                               // 0x0098 (size: 0x8)
    FName UnblockPlayerSuccessDialogId;                                               // 0x00A0 (size: 0x8)
    FName UnblockPlayerFailedDialogId;                                                // 0x00A8 (size: 0x8)
    FString GamerTagParamId;                                                          // 0x00B0 (size: 0x10)
    TArray<class UItemModel*> BlockedPlayerItemModels;                                // 0x00C0 (size: 0x10)

    void HandleItemModelClicked(FName Key);
    void HandleButtonInteraction(const FName& ButtonId);
}; // Size: 0xE8

class UBlockedPlayersListPage : public UIgnitionButtonScrollPage
{
    class UGameSpecificNavigationBar* NavigationBar;                                  // 0x0318 (size: 0x8)
    class UNavigationBarManager* NavigationBarManager;                                // 0x0320 (size: 0x8)
    class UWidgetAnimation* AutomaticEnterAnimation;                                  // 0x0328 (size: 0x8)
    TArray<class UItemModel*> BlockedPlayersItemModels;                               // 0x0330 (size: 0x10)
    class UItemModel* CurrentlySelectedBlockedPlayerItemModel;                        // 0x0340 (size: 0x8)

    void RefreshUI();
    void InitializePage(class UGameSpecificScrollListView* InScrollListView);
}; // Size: 0x348

class UBoostBumperConfig : public UDataAsset
{
    float RepulsionAcceleration;                                                      // 0x0030 (size: 0x4)
    FRuntimeFloatCurve RepulsionAccelerationCurve;                                    // 0x0038 (size: 0x88)
    float BoostEffectDuration;                                                        // 0x00C0 (size: 0x4)

}; // Size: 0xC8

class UBoostCarpetInfo : public USpecialObjectInfo
{
    FClampedRangeTranslator CurvatureRToBoostUtility;                                 // 0x0540 (size: 0xA0)
    FClampedRangeTranslator CurvatureRToFreeZoneUtility;                              // 0x05E0 (size: 0xA0)

}; // Size: 0x680

class UBoostChargePowerUpEffect : public UGenericPowerUpEffect
{
    class AGameBaseVehicle* Vehicle;                                                  // 0x0258 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostElement;                                   // 0x0260 (size: 0x8)

}; // Size: 0x268

class UBoostEffect : public UParticleEffect
{
    class UParticleSystem* ManualTemplate;                                            // 0x0240 (size: 0x8)
    class UParticleSystem* ForcedTemplate;                                            // 0x0248 (size: 0x8)
    class UParticleSystem* InfiniteTemplate;                                          // 0x0250 (size: 0x8)

    void BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState);
}; // Size: 0x258

class UBoostUsedUnlockableData : public UUnlockableData
{
    float MinutesToUnlock;                                                            // 0x0030 (size: 0x4)

}; // Size: 0x38

class UBoosterSlamPowerUpEffect : public UGenericPowerUpEffect
{
    float BlinkFreq;                                                                  // 0x0258 (size: 0x4)
    class UPowerUpActivator* PowerUpActivator;                                        // 0x0260 (size: 0x8)

}; // Size: 0x268

class UButtonsListWidget : public UIgnitionWidget
{
    TSubclassOf<class UGameSpecificButtonUserWidget> DefaultButtonsClass;             // 0x0290 (size: 0x8)
    FButtonsListWidgetOnButtonClicked OnButtonClicked;                                // 0x0298 (size: 0x10)
    void OnListButtonEvent(const class UGameSpecificButtonUserWidget* ButtonUserWidget);
    FButtonsListWidgetOnButtonFocused OnButtonFocused;                                // 0x02A8 (size: 0x10)
    void OnListButtonEvent(const class UGameSpecificButtonUserWidget* ButtonUserWidget);
    float ElementsEnterAnimationDelay;                                                // 0x02B8 (size: 0x4)
    TArray<FButtonsListElementSetup> ButtonsSetup;                                    // 0x02C0 (size: 0x10)
    class UPanelWidget* ButtonsContainer;                                             // 0x02D0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02D8 (size: 0x8)
    class UDelayedEnterAnimationManager* EnterAnimationManager;                       // 0x02E0 (size: 0x8)

    void PlayEnterAnimation();
    void OnChildButtonFocused(class UIgnitionButtonUserWidget* InButton, bool bHasFocus);
    void OnChildButtonClicked(class UIgnitionButtonUserWidget* InButton);
}; // Size: 0x2E8

class UCacheCurrentUserUGCsFSMState : public UIgnitionLoginOperation
{
    TArray<EUGCType> UGCTypes;                                                        // 0x0030 (size: 0x10)
    int32 QuerySize;                                                                  // 0x0040 (size: 0x4)
    bool CheckUGCLikes;                                                               // 0x0044 (size: 0x1)
    class UIgnitionRemoteFileManager* FileManager;                                    // 0x00E8 (size: 0x8)
    class UGameUGCManager* UGCManager;                                                // 0x00F0 (size: 0x8)

}; // Size: 0x110

class UCameraDataRetriever : public UGameInstanceSubsystem
{

    class UCameraDataRetriever* Get(const class UObject* WorldContextObject);
}; // Size: 0x30

class UCameraFadeFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    float FadeStillDuration;                                                          // 0x0028 (size: 0x4)
    float FadeOutDuration;                                                            // 0x002C (size: 0x4)
    class AGameCameraManager* PlayerCameraManager;                                    // 0x0030 (size: 0x8)

}; // Size: 0x40

class UCameraMaskedMaterialComponent : public UActorComponent
{
    bool bEnableObjectsFade;                                                          // 0x00B0 (size: 0x1)

}; // Size: 0xB8

class UCameraStatesSwitcherComponent : public UIgnitionCameraStatesSwitcherComponent
{
}; // Size: 0x158

class UCarCollectionContainerState : public UIgnitionFsmContainerState
{
}; // Size: 0x110

class UCarCollectionFsmState : public UBaseCarSelectionFsmState
{
    FName CollectionUpgradeButtonId;                                                  // 0x0248 (size: 0x8)
    FName CollectionDismantleNavigationButtonId;                                      // 0x0250 (size: 0x8)
    FName CollectionSellNavigationButtonId;                                           // 0x0258 (size: 0x8)
    FName CollectionLiveryNavigationButtonId;                                         // 0x0260 (size: 0x8)
    FName DismantleNavigationButtonId;                                                // 0x0268 (size: 0x8)
    FName SellNavigationButtonId;                                                     // 0x0270 (size: 0x8)
    TMap<int32, FName> RarityIndexToTransition;                                       // 0x0278 (size: 0x50)
    FName DismantleTransition;                                                        // 0x02C8 (size: 0x8)
    FName SellTransition;                                                             // 0x02D0 (size: 0x8)
    FName SelectLiveryTransition;                                                     // 0x02D8 (size: 0x8)
    FName TutorialDialogID;                                                           // 0x02E0 (size: 0x8)
    FName UpgradeVehicleDialogId;                                                     // 0x02E8 (size: 0x8)
    FName SellVehicleDialogId;                                                        // 0x02F0 (size: 0x8)
    FName DismantleVehicleDialogId;                                                   // 0x02F8 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> CollectionActionDialogClass;                   // 0x0300 (size: 0x8)
    class UIgnitionDialog* Dialog;                                                    // 0x0308 (size: 0x8)
    class UIgnitionDialog* CollectionConfirmActionDialog;                             // 0x0310 (size: 0x8)

}; // Size: 0x318

class UCarCollectionUIManager : public UIgnitionWorldObject
{
}; // Size: 0x38

class UCarPreviewFsmState : public UIgnitionFsmState
{
    TSubclassOf<class USimplePreviewPage> PageClass;                                  // 0x0048 (size: 0x8)
    TSubclassOf<class UGameSpecificOverlay> SingleScreenLoadingOverlay;               // 0x0050 (size: 0x8)
    EGameMenuSceneManagerMode SceneMode;                                              // 0x0058 (size: 0x1)
    TArray<FName> NavigationButtons;                                                  // 0x0060 (size: 0x10)
    FName ContinueNavigationButtonId;                                                 // 0x0070 (size: 0x8)
    FName BackNavigationButtonId;                                                     // 0x0078 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0080 (size: 0x8)
    FName BackTransition;                                                             // 0x0088 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0090 (size: 0x8)
    class USimplePreviewPage* Page;                                                   // 0x0098 (size: 0x8)
    class UGameSpecificOverlay* LoadingOverlay;                                       // 0x00A0 (size: 0x8)
    bool bSkipCarCustomization;                                                       // 0x00A8 (size: 0x1)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x00B0 (size: 0x8)
    class UItemModel* CurrentItemModel;                                               // 0x00B8 (size: 0x8)

    void OnNavBarInteraction(const FName& ButtonId);
}; // Size: 0xC0

class UCarSelectionFilterDialogLogic : public UBaseOptionListDialogLogic
{
}; // Size: 0xA0

class UCarSelectionFsmState : public UBaseCarSelectionFsmState
{
    TSubclassOf<class UGameSpecificDialog> SplitScreenReadyDialogClass;               // 0x0248 (size: 0x8)
    FName SplitScreenDialogLayerID;                                                   // 0x0250 (size: 0x8)
    FName WaitID;                                                                     // 0x0258 (size: 0x8)
    TSubclassOf<class USimpleSelectionPage> SplitScreenPageClass;                     // 0x0260 (size: 0x8)
    TSubclassOf<class UIgnitionBackground> SplitScreenBackroundPageClass;             // 0x0268 (size: 0x8)
    TSubclassOf<class UIgnitionOverlay> SplitScreenOverlaypageClass;                  // 0x0270 (size: 0x8)
    FName SplitScreenBackLabel;                                                       // 0x0278 (size: 0x8)
    class UIgnitionOverlay* SplitScreenOverlayPage;                                   // 0x0280 (size: 0x8)
    class UGameSpecificDialog* ReadyDialog;                                           // 0x0288 (size: 0x8)
    TSubclassOf<class UGameSpecificOverlay> SingleScreenLoadingOverlay;               // 0x0298 (size: 0x8)
    TSubclassOf<class UGameSpecificOverlay> SplitScreenLoadingOverlay;                // 0x02A0 (size: 0x8)
    class UGameSpecificOverlay* LoadingOverlay;                                       // 0x02A8 (size: 0x8)
    class UIgnitionBackground* Background;                                            // 0x02B0 (size: 0x8)

    void OnAllPlayerHasACarSelected();
}; // Size: 0x2B8

class UCarSelectionPage : public USimpleSelectionPage
{
    FName UpgradeSucceededAudioId;                                                    // 0x0308 (size: 0x8)
    FName UpgradeFailedAudioId;                                                       // 0x0310 (size: 0x8)
    FName AudioContextId;                                                             // 0x0318 (size: 0x8)

    void SetupCollectionInfo();
    void OnUpgradeSucceeded();
    void OnUpgradeFailed();
}; // Size: 0x320

class UCareerActorManagerConfig : public UCareerSceneManagerConfig
{
}; // Size: 0x1E0

class UCareerAfterEndRaceClientFSMState : public UIgnitionFsmState
{
    FName EndGameTriggeringEventId;                                                   // 0x0048 (size: 0x8)

}; // Size: 0x50

class UCareerCarSelectionFsmState : public UCarSelectionFsmState
{
}; // Size: 0x2B8

class UCareerConstants : public UDataAsset
{
    FName StartingPadID;                                                              // 0x0030 (size: 0x8)
    bool UnlockNeighborsOnly;                                                         // 0x0038 (size: 0x1)
    class UCareerSceneManagerConfig* SceneManagerConfig;                              // 0x0040 (size: 0x8)
    FName FinalEventId;                                                               // 0x0048 (size: 0x8)
    TMap<class FName, class FName> DLCtoFirstPadId;                                   // 0x0050 (size: 0x50)
    FName AllQuickracesFullyCompletedRewardID;                                        // 0x00A0 (size: 0x8)
    FName TimeattacksFullyCompletedRewardID;                                          // 0x00A8 (size: 0x8)
    FName GrandracesFullyCompletedRewardID;                                           // 0x00B0 (size: 0x8)
    FName SecretsFoundRewardID;                                                       // 0x00B8 (size: 0x8)
    FName WholeCareerFullyCompletedRewardID;                                          // 0x00C0 (size: 0x8)
    FString CareerMainProgressActivityName;                                           // 0x00C8 (size: 0x10)
    FString CareerOpenEndedActivityName;                                              // 0x00D8 (size: 0x10)
    FString ActivityNameTaskNameSeparator;                                            // 0x00E8 (size: 0x10)
    TArray<FCareerActivityTaskRequirement> ActivityTasksRequirements;                 // 0x00F8 (size: 0x10)

}; // Size: 0x108

class UCareerData : public UObject
{
    TArray<class UCareerPad*> PadsArray;                                              // 0x0028 (size: 0x10)
    TArray<FName> CareerScheduledRewards;                                             // 0x0058 (size: 0x10)
    bool MaxedSingleRaceEventsRewardGiven;                                            // 0x0068 (size: 0x1)
    bool MaxedTimeAttackEventsRewardGiven;                                            // 0x0069 (size: 0x1)
    bool CompletedGrandRaceEventsRewardGiven;                                         // 0x006A (size: 0x1)
    bool DiscoveredNodesRewardGiven;                                                  // 0x006B (size: 0x1)
    bool TotalMaxedOutEventsRewardGiven;                                              // 0x006C (size: 0x1)
    bool bSeenCareerIntro;                                                            // 0x006D (size: 0x1)
    bool MustShowEndGameDialog;                                                       // 0x006E (size: 0x1)
    TMap<class FName, class FCareerPadSavePacket> CareerPadProgress;                  // 0x0070 (size: 0x50)
    TArray<FName> NodesUnhiddenOutsideMap;                                            // 0x00C0 (size: 0x10)
    FName LastSelectedPad;                                                            // 0x00D0 (size: 0x8)
    FName LastSelectedReachablePad;                                                   // 0x00D8 (size: 0x8)
    TMap<class FName, class FCareerDLCInfo> DLCFCareerDLCInfoMap;                     // 0x00E0 (size: 0x50)

}; // Size: 0x130

class UCareerFsmContainerState : public UIgnitionFsmContainerState
{
}; // Size: 0x128

class UCareerHandleActivitiesFsmStateBehavior : public UHandleActivitiesFsmStateBehavior
{
}; // Size: 0x38

class UCareerInitFSMState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionDialog> EndCareerDialogClass;                          // 0x0048 (size: 0x8)
    FName EndCareerDialogId;                                                          // 0x0050 (size: 0x8)
    class UIgnitionDialog* EndDLCCareerDialog;                                        // 0x0058 (size: 0x8)
    TMap<class FName, class FName> DLCToDLCEndDialogIdMap;                            // 0x0060 (size: 0x50)
    class ACareerSceneController* CareerSceneController;                              // 0x00C0 (size: 0x8)

    void OnPadAnimCompletedEvent(const TArray<class UCareerPad*>& InAnimatedPads);
}; // Size: 0xC8

class UCareerManager : public UIgnitionWorldObject
{
    class UCareerData* CareerData;                                                    // 0x0048 (size: 0x8)

}; // Size: 0x60

class UCareerMapFSMState : public UIgnitionFsmState
{
    FCareerMapFSMStateOnPadInteracted OnPadInteracted;                                // 0x0048 (size: 0x10)
    void OnPadInteracted(class UCareerPad* InCareerPad);
    FCareerMapFSMStateOnDialogOpened OnDialogOpened;                                  // 0x0058 (size: 0x10)
    void OnDialogOpened(FName InPageId);
    FCareerMapFSMStateOnDialogClosed OnDialogClosed;                                  // 0x0068 (size: 0x10)
    void OnDialogClosed(FName InPageId);
    FCareerMapFSMStateOnEnableMapInteraction OnEnableMapInteraction;                  // 0x0078 (size: 0x10)
    void OnEnableMapInteraction();
    FCareerMapFSMStateOnDisableMapInteraction OnDisableMapInteraction;                // 0x0088 (size: 0x10)
    void OnDisableMapInteraction();
    class UCareerMapPage* Page;                                                       // 0x0098 (size: 0x8)
    class UCareerRewardsDialogPage* RewardsDialog;                                    // 0x00A0 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> StartDLCDialogClass;                           // 0x00A8 (size: 0x8)
    class UIgnitionDialog* StartDLCCareerDialog;                                      // 0x00B0 (size: 0x8)
    TMap<class FName, class FName> DLCToDLCStartedDialogIdMap;                        // 0x00B8 (size: 0x50)
    TSubclassOf<class UCareerMapPage> PageClass;                                      // 0x0118 (size: 0x8)
    TSubclassOf<class UCareerRewardsDialogPage> RewardsDialogClass;                   // 0x0120 (size: 0x8)
    TSubclassOf<class UTutorialDialog> TutorialDialogClass;                           // 0x0128 (size: 0x8)
    TArray<FName> SlotKeys;                                                           // 0x0130 (size: 0x10)
    FName ToAreaCustomizationLabel;                                                   // 0x0140 (size: 0x8)
    FName BackTransition;                                                             // 0x0148 (size: 0x8)
    TArray<class UItemModel*> PadDomain;                                              // 0x0150 (size: 0x10)
    class UCareerPadItemModel* CurrentFocusedNode;                                    // 0x0160 (size: 0x8)
    class UCareerPadItemModel* TutorialReturnNode;                                    // 0x0168 (size: 0x8)
    class ACareerSceneController* CareerSceneController;                              // 0x0170 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0178 (size: 0x10)
    TArray<FName> NavigationButtonsNoProceed;                                         // 0x0188 (size: 0x10)
    class UCareerTutorialManager* TutorialManager;                                    // 0x01A0 (size: 0x8)

    void UnlockPad(const class UItemModel* InSelectedSlot);
    void PadFocusChanged(FName InItemModel);
    void OnSnapBackRelevant(bool SnapBackRelevant);
    void OnFreeRoamingActive(bool IsFreeRoamActive);
    void OnCameraOperationStarted();
    void OnCameraOperationEnded();
    void OnAnimationStarted(FName AnimId, class UCareerPadItemModel* Origin);
    void OnAnimationEndedAfterUnlock(const TArray<class UCareerPad*>& inArray);
    void OnAnimationEnded(FName AnimId, class UCareerPadItemModel* Origin);
    void OnAllDialogsClosed();
    void HandleRewardsDialog(EIgnitionDialogResponse Response);
    void HandleNavbarInteraction(const FName& InButtonId);
}; // Size: 0x1A8

class UCareerMapPage : public UGameSpecificPage
{
    class UIgnitionWidget* CareerStatusBar;                                           // 0x02D8 (size: 0x8)
    class UIgnitionWidget* CareerEventDetails;                                        // 0x02E0 (size: 0x8)
    class UWidgetAnimation* EnterDetails;                                             // 0x02E8 (size: 0x8)
    class UWidgetAnimation* ExitDetails;                                              // 0x02F0 (size: 0x8)
    class UWidgetAnimation* EnterStatus;                                              // 0x02F8 (size: 0x8)
    class UWidgetAnimation* ExitStatus;                                               // 0x0300 (size: 0x8)
    TArray<class UCareerRewardItemModel*> RewardItemModel;                            // 0x0308 (size: 0x10)

    void UpdateNavbarOnFreeRoam(class UCareerPadItemModel* InFocusedItem, bool isFreeRoam);
    void UpdateNavbar(class UCareerPadItemModel* InFocusedItem, bool InShowDLCButtonIfNeeded);
    void ShowPadDetailWidget(class UCareerPadItemModel* InFocusedItem);
    void ShowCareerProgressWidget(const FCareerProgressStruct& InProgressData, class UCareerPadItemModel* InFocusedItem);
    bool PrevRewardItem();
    bool NextRewardItem();
    void NavbarLockAllButtons();
    void HidePadDetailWidget();
    void HideCareerProgressWidget();
    int32 GetCurrentRewardItemsCount();
    class UCareerRewardItemModel* GetCurrentRewardItemModel();
    int32 GetCurrentRewardItemIndex();
    void FadeOut();
    void FadeIn();
}; // Size: 0x370

class UCareerPad : public UObject
{
}; // Size: 0x130

class UCareerPadItemModel : public USelectionItemModel
{
    class UCareerPad* InnerItem;                                                      // 0x0050 (size: 0x8)

    void RemoveIsNewFlag();
    bool IsTraversable();
    bool IsReachable();
    bool IsNew();
    bool IsLocked();
    bool IsHidden();
    bool IsFullyCompleted();
    bool IsDLCReleased();
    bool IsDLCLocked();
    bool IsDLC();
    bool IsCompleted();
    TSoftObjectPtr<UTexture2D> GetTrackTile(const class UObject* WorldContextObject);
    float GetSilverTime();
    FText GetRewardTexts(const class UObject* WorldContextObject);
    FName GetRaceTrackKey();
    FRaceTrack GetRaceTrack();
    ECareerPadType GetPadType();
    FName GetKey();
    FText GetHintText(const class UObject* WorldContextObject);
    float GetGoldTime();
    FText GetFullCompletionText();
    ECareerEventDenomination GetEventType();
    FText GetEventName(const class UObject* WorldContextObject);
    FName GetDLC();
    FString GetDescriptionString();
    float GetBestLapTime();
    FText GetBaseCompletionText();
    FString DebugChildsToStr(bool InShowHidden);
    bool CanMoveFromThisPad();
}; // Size: 0x68

class UCareerProgressDLCUnlockableData : public UUnlockableData
{
    ECareerProgressUnlockableCondition UnlockableCondition;                           // 0x0030 (size: 0x1)
    int32 CounterToUnlock;                                                            // 0x0034 (size: 0x4)
    bool bAllAvailableToUnlock;                                                       // 0x0038 (size: 0x1)
    FName RequiredDLC;                                                                // 0x003C (size: 0x8)

}; // Size: 0x48

class UCareerProgressUnlockableData : public UUnlockableData
{
    ECareerProgressUnlockableCondition UnlockableCondition;                           // 0x0030 (size: 0x1)
    int32 CounterToUnlock;                                                            // 0x0034 (size: 0x4)
    bool bAllAvailableToUnlock;                                                       // 0x0038 (size: 0x1)

}; // Size: 0x40

class UCareerRewardItemBigWidget : public UIgnitionWidget
{
    class UImage* RewardBkg;                                                          // 0x0288 (size: 0x8)
    class UImage* RewardImage;                                                        // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* RewardType;                                             // 0x0298 (size: 0x8)
    class UIgnitionTextBlock* RewardTitle;                                            // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* RewardNumericTitle;                                     // 0x02A8 (size: 0x8)
    bool PlayingDelayedAnim;                                                          // 0x02B0 (size: 0x1)

    void SetCareerRewardItemModel(class UItemModel* InItemModel);
    void PlayResetAnim();
}; // Size: 0x2B8

class UCareerRewardItemModel : public UItemModel
{

    FText GetTypeText(const class UObject* WorldContextObject);
    ECareerRewardType GetType(const class UObject* WorldContextObject);
    TSoftObjectPtr<UTexture2D> GetPictureSmall(const class UObject* WorldContextObject);
    TSoftObjectPtr<UTexture2D> GetPicture(const class UObject* WorldContextObject);
    FText GetDescription(const class UObject* WorldContextObject);
    TSoftObjectPtr<UTexture2D> GetBackground(const class UObject* WorldContextObject);
    int32 GetAmount(const class UObject* WorldContextObject);
}; // Size: 0x40

class UCareerRewardsDialogPage : public UGameSpecificDialog
{
    class UCareerRewardItemBigWidget* RewardLeft;                                     // 0x0458 (size: 0x8)
    class UCareerRewardItemBigWidget* RewardCenter;                                   // 0x0460 (size: 0x8)
    class UCareerRewardItemBigWidget* RewardRight;                                    // 0x0468 (size: 0x8)
    TArray<class UCareerRewardItemModel*> Model;                                      // 0x0470 (size: 0x10)

}; // Size: 0x480

class UCareerSceneAnimBarrier : public UCareerSceneAnimBase
{
}; // Size: 0x90

class UCareerSceneAnimBase : public UObject
{
    int32 ReadBarrier;                                                                // 0x0028 (size: 0x4)
    int32 ExplicitWriteBarrier;                                                       // 0x002C (size: 0x4)
    bool FullBarrier;                                                                 // 0x0030 (size: 0x1)

}; // Size: 0x90

class UCareerSceneAnimCameraRestore : public UCareerSceneAnimBase
{
}; // Size: 0xA0

class UCareerSceneAnimCameraToPad : public UCareerScenePadTransAnim
{
    float NavTime;                                                                    // 0x00B0 (size: 0x4)
    bool ResetHeight;                                                                 // 0x00B4 (size: 0x1)
    float StillTime;                                                                  // 0x00B8 (size: 0x4)

}; // Size: 0xD0

class UCareerSceneAnimFlipTrans : public UCareerScenePadTransAnim
{
    float Time;                                                                       // 0x00B0 (size: 0x4)
    float UpMult;                                                                     // 0x00B4 (size: 0x4)
    float FlipMult;                                                                   // 0x00B8 (size: 0x4)
    FVector FlipAxis;                                                                 // 0x00BC (size: 0xC)
    FRuntimeFloatCurve UpCurve;                                                       // 0x00C8 (size: 0x88)
    FRuntimeFloatCurve FlipCurve;                                                     // 0x0150 (size: 0x88)
    FRuntimeFloatCurve MaterialCurve;                                                 // 0x01D8 (size: 0x88)
    class UIgnitionAudioEvent* Sound;                                                 // 0x0260 (size: 0x8)

}; // Size: 0x270

class UCareerSceneAnimHub : public UObject
{
    TArray<class UCareerSceneAnimBase*> Pendings;                                     // 0x0028 (size: 0x10)
    TArray<class UCareerSceneAnimBase*> Actives;                                      // 0x0038 (size: 0x10)

}; // Size: 0x58

class UCareerSceneAnimScaleTrans : public UCareerScenePadTransAnim
{
    float ScaleUpTime;                                                                // 0x00B0 (size: 0x4)
    float TransTime;                                                                  // 0x00B4 (size: 0x4)
    float ScaleDownTime;                                                              // 0x00B8 (size: 0x4)
    float ScaleMult;                                                                  // 0x00BC (size: 0x4)
    FRuntimeFloatCurve PopCurve;                                                      // 0x00C0 (size: 0x88)
    class UIgnitionAudioEvent* Sound;                                                 // 0x0148 (size: 0x8)

}; // Size: 0x160

class UCareerSceneDebugHub : public UObject
{
    class ACareerScenePadActor* SelFromPad;                                           // 0x0028 (size: 0x8)
    class ACareerScenePadActor* SelToPad;                                             // 0x0030 (size: 0x8)

}; // Size: 0x40

class UCareerSceneManagerConfig : public UDataAsset
{
    TSubclassOf<class AActor> CurrTargetClass;                                        // 0x0030 (size: 0x8)
    TSubclassOf<class AActor> StepTargetClass;                                        // 0x0038 (size: 0x8)
    TSubclassOf<class AActor> FreeTargetClass;                                        // 0x0040 (size: 0x8)
    class UIgnitionAudioEvent* GenericSound;                                          // 0x0048 (size: 0x8)
    float NavAxisThresh;                                                              // 0x0050 (size: 0x4)
    float NavStepTime;                                                                // 0x0054 (size: 0x4)
    float NavFreeMaxSpeed;                                                            // 0x0058 (size: 0x4)
    float NavFreeDistThresh;                                                          // 0x005C (size: 0x4)
    float NavCamDefaultHeight;                                                        // 0x0060 (size: 0x4)
    float NavCamMinHeight;                                                            // 0x0064 (size: 0x4)
    float NavCamMaxHeight;                                                            // 0x0068 (size: 0x4)
    float NavCamZoomSpeed;                                                            // 0x006C (size: 0x4)
    float NavTargetHeight;                                                            // 0x0070 (size: 0x4)
    float AnimNavTime;                                                                // 0x0074 (size: 0x4)
    float AnimStillTime;                                                              // 0x0078 (size: 0x4)
    class UMaterialInterface* PadSteadyDefaultMaterial;                               // 0x0080 (size: 0x8)
    TMap<class ECareerScenePadLookType, class FCareerScenePadSteadyLookGroup> PadSteadyLookGroups; // 0x0088 (size: 0x50)
    FName PadMaterialFromTexParamName;                                                // 0x00D8 (size: 0x8)
    FName PadMaterialToTexParamName;                                                  // 0x00E0 (size: 0x8)
    TArray<FCareerScenePadTransConfigEntry> PadTransConfigEntries;                    // 0x00E8 (size: 0x10)
    class UStaticMesh* LinkMesh;                                                      // 0x00F8 (size: 0x8)
    class UMaterialInterface* LinkMaterial;                                           // 0x0100 (size: 0x8)
    float LinkOutOffset;                                                              // 0x0108 (size: 0x4)
    float LinkOutTangDistPct;                                                         // 0x010C (size: 0x4)
    class UMaterialInterface* RouteClosedMaterial;                                    // 0x0110 (size: 0x8)
    class UMaterialInterface* RouteOpenMaterial;                                      // 0x0118 (size: 0x8)
    class UMaterialInterface* RouteOpenCurrentMaterial;                               // 0x0120 (size: 0x8)
    class UMaterialInterface* RouteOpenCurrentMaterialInv;                            // 0x0128 (size: 0x8)
    float RouteSortPrio;                                                              // 0x0130 (size: 0x4)
    class UStaticMesh* TileMesh;                                                      // 0x0138 (size: 0x8)
    class UMaterialInterface* TileBaseMaterial;                                       // 0x0140 (size: 0x8)
    FString TileMatInstancesPath;                                                     // 0x0148 (size: 0x10)
    FString TileMatInstancesPrefix;                                                   // 0x0158 (size: 0x10)
    FName TileMatTexParamName;                                                        // 0x0168 (size: 0x8)
    FString TileTexPath;                                                              // 0x0170 (size: 0x10)
    FString TileTexPrefix;                                                            // 0x0180 (size: 0x10)
    FVector2D TileScale;                                                              // 0x0190 (size: 0x8)
    float TileDefHeight;                                                              // 0x0198 (size: 0x4)
    float RouteDefHeight;                                                             // 0x019C (size: 0x4)
    float PadDefHeight;                                                               // 0x01A0 (size: 0x4)
    float RouteDefScale;                                                              // 0x01A4 (size: 0x4)
    bool DebugDraw;                                                                   // 0x01A8 (size: 0x1)
    float DebugSlotPush;                                                              // 0x01AC (size: 0x4)
    float DebugArrowSize;                                                             // 0x01B0 (size: 0x4)
    float DebugHeight;                                                                // 0x01B4 (size: 0x4)
    FColor DebugSelColor;                                                             // 0x01B8 (size: 0x4)
    float DebugSelLineThick;                                                          // 0x01BC (size: 0x4)
    FColor DebugNormColor;                                                            // 0x01C0 (size: 0x4)
    float DebugNormLineThick;                                                         // 0x01C4 (size: 0x4)
    float DebugBidirOffset;                                                           // 0x01C8 (size: 0x4)
    int32 DebugNormDepth;                                                             // 0x01CC (size: 0x4)
    int32 DebugSelDepth;                                                              // 0x01D0 (size: 0x4)
    bool DebugPrintStrings;                                                           // 0x01D4 (size: 0x1)
    float DebugStringsScale;                                                          // 0x01D8 (size: 0x4)
    FColor DebugStringsColor;                                                         // 0x01DC (size: 0x4)

}; // Size: 0x1E0

class UCareerSceneNavHub : public UObject
{
    FName CameraTag;                                                                  // 0x0028 (size: 0x8)
    class ACameraActor* Camera;                                                       // 0x0030 (size: 0x8)
    class ACareerScenePadActor* ClosePad;                                             // 0x0038 (size: 0x8)
    class AActor* CurrTargetActor;                                                    // 0x0040 (size: 0x8)
    class AActor* StepTargetActor;                                                    // 0x0048 (size: 0x8)
    class AActor* FreeTargetActor;                                                    // 0x0050 (size: 0x8)

}; // Size: 0xA0

class UCareerScenePadImmediateAnim : public UCareerScenePadTransAnim
{
}; // Size: 0xB0

class UCareerScenePadTransAnim : public UCareerSceneAnimBase
{
    class ACareerScenePadActor* PadActor;                                             // 0x00A0 (size: 0x8)

}; // Size: 0xB0

class UCareerSecretPadUnlockableData : public UUnlockableData
{
    int32 CounterToUnlock;                                                            // 0x0030 (size: 0x4)
    bool bAllAvailableToUnlock;                                                       // 0x0034 (size: 0x1)

}; // Size: 0x38

class UCareerTimeAttackEndRaceResultPage : public UGameSpecificPage
{
    float BestLapTime;                                                                // 0x02D8 (size: 0x4)
    float TotalBoostDuration;                                                         // 0x02DC (size: 0x4)
    float TotalDriftDistance;                                                         // 0x02E0 (size: 0x4)
    float SilverTimeTarget;                                                           // 0x02E4 (size: 0x4)
    bool bIsSilverTimeAchieved;                                                       // 0x02E8 (size: 0x1)
    bool bIsSilverTimeJustAchieved;                                                   // 0x02E9 (size: 0x1)
    float GoldTimeTarget;                                                             // 0x02EC (size: 0x4)
    bool bIsGoldTimeAchieved;                                                         // 0x02F0 (size: 0x1)
    bool bIsGoldTimeJustAchieved;                                                     // 0x02F1 (size: 0x1)

}; // Size: 0x2F8

class UCareerTutorialManager : public UIgnitionWorldObject
{
    class UTutorialDialog* TutorialDialog;                                            // 0x0040 (size: 0x8)
    class UCareerManager* CareerManager;                                              // 0x0048 (size: 0x8)
    class UPlayerProfile* PlayerProfile;                                              // 0x0050 (size: 0x8)
    class ACareerSceneController* CareerSceneController;                              // 0x0058 (size: 0x8)

}; // Size: 0x70

class UCatchphraseDataAsset : public UIgnitionDataAsset
{
    FCatchphraseConfig CatchphraseConfig;                                             // 0x0040 (size: 0x60)

}; // Size: 0xA0

class UCategoryPhysicsDataAsset : public UIgnitionDataAsset
{
    TMap<class FName, class FCategoryPhysicConfig> CategoryPhysicsConfig;             // 0x0040 (size: 0x50)

}; // Size: 0x90

class UCheckBannedUGCsFSMState : public UIgnitionLoginOperation
{
    class ULiveryRemoteGameDataManager* LiveryManager;                                // 0x0030 (size: 0x8)
    class UCustomTrackRemoteDataManager* CustomTrackManager;                          // 0x0038 (size: 0x8)

    void OnFilesUpdated(int32 StatusCodeResponse, const TArray<FString>& UpdatedFiles, const TArray<FString>& NotUpdatedFiles, FBPDelegateHandle CallId);
    void OnFilesRemoved(int32 StatusCodeResponse, const TArray<FIgnitionRemoteFileHeader>& RemovedFileHeaders, FBPDelegateHandle CallId);
    void OnFilesContentUpdated(int32 StatusCodeResponse, const TArray<FString>& UpdatedFiles, const TArray<FString>& NotUpdatedFiles, FBPDelegateHandle CallId);
}; // Size: 0x48

class UCheckConnectionStatusFsmState : public UIgnitionFsmState
{
    FName OnlineTransition;                                                           // 0x0048 (size: 0x8)
    FName OfflineTransition;                                                          // 0x0050 (size: 0x8)
    bool bShowErrorDialog;                                                            // 0x0058 (size: 0x1)
    bool bCheckConnectionEnabled;                                                     // 0x0059 (size: 0x1)
    bool bCheckOnlineModeEnabled;                                                     // 0x005A (size: 0x1)
    bool bCheckOperationsEnabled;                                                     // 0x005B (size: 0x1)
    bool bCheckMilenetTokenEnabled;                                                   // 0x005C (size: 0x1)
    FName ErrorDialogId;                                                              // 0x0060 (size: 0x8)

}; // Size: 0x68

class UCheckCrossplayInviteFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    FName ErrorTransition;                                                            // 0x0050 (size: 0x8)
    FName ErrorDialogId;                                                              // 0x0058 (size: 0x8)

}; // Size: 0x60

class UCheckFreeVehicleSlotFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    FName BackTransition;                                                             // 0x0050 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> DialogClass;                                   // 0x0058 (size: 0x8)
    FName DialogID;                                                                   // 0x0060 (size: 0x8)
    EIgnitionDialogResponse DialogResponse;                                           // 0x0068 (size: 0x1)
    class UIgnitionDialog* Dialog;                                                    // 0x0070 (size: 0x8)

}; // Size: 0x78

class UCheckIfCommunityTrackFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FName TrueTransition;                                                             // 0x0028 (size: 0x8)
    FName FalseTransition;                                                            // 0x0030 (size: 0x8)

}; // Size: 0x38

class UCheckMileNetAllowedFsmState : public UIgnitionFsmState
{
    FName AllowedTransition;                                                          // 0x0048 (size: 0x8)
    FName NotAllowedTransition;                                                       // 0x0050 (size: 0x8)

}; // Size: 0x58

class UCheckNoSaveDataFsmState : public UIgnitionFsmState
{
    FName Transition_NoSaveData;                                                      // 0x0048 (size: 0x8)
    FName Transition_Proceed;                                                         // 0x0050 (size: 0x8)

}; // Size: 0x58

class UCheckPlayerUGCPrivilegeFSMState : public UIgnitionFsmState
{
    FName UGCEnabledDialogID;                                                         // 0x0048 (size: 0x8)
    TArray<EIgnitionDialogResponse> UGCEnabledDialogConfig;                           // 0x0050 (size: 0x10)
    FName UGCDisabledDialogID;                                                        // 0x0060 (size: 0x8)
    TArray<EIgnitionDialogResponse> UGCDisabledDialogConfig;                          // 0x0068 (size: 0x10)
    TMap<class EIgnitionDialogResponse, class FName> ResponseToTransitionMap;         // 0x0078 (size: 0x50)
    FName CannotShareTransition;                                                      // 0x00C8 (size: 0x8)
    class UIgnitionDialog* ConfirmDialog;                                             // 0x00D0 (size: 0x8)

    void OnDialogResponse(EIgnitionDialogResponse Response);
}; // Size: 0xD8

class UCheckPointManagerInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UCheckSanctionBeforeActionFsmState : public UIgnitionFsmState
{
    FString SanctionToCheck;                                                          // 0x0048 (size: 0x10)
    FName DialogLayer;                                                                // 0x0058 (size: 0x8)
    FName DialogID;                                                                   // 0x0060 (size: 0x8)
    FString DialogTimeParameter;                                                      // 0x0068 (size: 0x10)
    TSubclassOf<class UIgnitionDialog> DialogClass;                                   // 0x0078 (size: 0x8)
    class UIgnitionDialog* Dialog;                                                    // 0x0080 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0088 (size: 0x8)
    FName RestrictTransition;                                                         // 0x0090 (size: 0x8)

}; // Size: 0x98

class UCheckSanctionBeforeJoinFsmState : public UCheckSanctionBeforeActionFsmState
{
}; // Size: 0x98

class UCheckSanctionDialogFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FString SanctionToCheck;                                                          // 0x0028 (size: 0x10)
    FName DialogLayer;                                                                // 0x0038 (size: 0x8)
    FName DialogID;                                                                   // 0x0040 (size: 0x8)
    FString DialogTimeParameter;                                                      // 0x0048 (size: 0x10)
    TSubclassOf<class UIgnitionDialog> DialogClass;                                   // 0x0058 (size: 0x8)
    bool bShowDialogOnlyOnce;                                                         // 0x0060 (size: 0x1)
    class UIgnitionDialog* Dialog;                                                    // 0x0068 (size: 0x8)

}; // Size: 0x70

class UCheckSyncTimeFsmState : public UIgnitionFsmState
{
    FName SyncTimeTransition;                                                         // 0x0048 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0050 (size: 0x8)

}; // Size: 0x58

class UClearDownloadedUGCFSMState : public UIgnitionLoginOperation
{
    FName ProceedTransition;                                                          // 0x0030 (size: 0x8)
    bool bCheckForUnpairStatus;                                                       // 0x0038 (size: 0x1)

}; // Size: 0x40

class UClearLiveryContestNewFlagFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UClearUGCCacheInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UClearUploadingItemOnExitFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    EUGCType ItemToClear;                                                             // 0x0028 (size: 0x1)

}; // Size: 0x30

class UClientAfterRaceFinishedLogicFSMState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UClientBeforePreRaceFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientBeforeRaceResultFsmState : public UIgnitionFsmState
{
    float Timeout;                                                                    // 0x0048 (size: 0x4)

}; // Size: 0x58

class UClientBeforeSemaphoreFsmState : public UIgnitionFsmState
{
    bool ShowSequenceInSplitScreen;                                                   // 0x0048 (size: 0x1)
    TSubclassOf<class UTutorialOverlayWidget> TutorialOverlayWidgetClass;             // 0x0050 (size: 0x8)
    class UTutorialOverlayWidget* TutorialOverlay;                                    // 0x0058 (size: 0x8)

    void SequenceFinished();
    void OnTutorialDismissed();
}; // Size: 0x60

class UClientCameraRaceComponent : public UClientRaceComponent
{
    class UInputComponent* InputComponent;                                            // 0x01F8 (size: 0x8)
    FCameraTransitionData CurrentCameraData;                                          // 0x0200 (size: 0xC)
    class AGameSpectatorActor* SpectatorActor;                                        // 0x0210 (size: 0x8)

}; // Size: 0x218

class UClientCareerTimeAttackRaceComponent : public UClientRaceComponent
{
}; // Size: 0x1F8

class UClientCompetitionTrackEditorModeFsmState : public UIgnitionFsmState
{
    ETrackEditorCompetitionMode Mode;                                                 // 0x0048 (size: 0x1)

}; // Size: 0x50

class UClientEndRaceFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientEndReplayFsmState : public UIgnitionFsmState
{
    class AGameReplayPlayerActor* ReplayPlayerActorRef;                               // 0x0048 (size: 0x8)

    void OnEndReplay();
}; // Size: 0x58

class UClientEndSessionFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientFirstTutorialForcedUnlockFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientFirstTutorialSwitcherState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientFreeCameraFsmState : public UIgnitionFsmState
{
    TSubclassOf<class AIgnitionFreeCameraActor> FreeCameraActorClass;                 // 0x0048 (size: 0x8)
    TSubclassOf<class UGameSpecificPage> FreeCameraPageClass;                         // 0x0050 (size: 0x8)
    TSubclassOf<class UGamePhotoModeManager> PhotoModeManagerClass;                   // 0x0058 (size: 0x8)
    TSubclassOf<class UIgnitionPhotoMode> GamePhotoModeClass;                         // 0x0060 (size: 0x8)
    bool IsEffectModeOn;                                                              // 0x0068 (size: 0x1)
    class AGameFreeCameraActor* FreeCameraRef;                                        // 0x0070 (size: 0x8)
    class AWeatherActor* WeatherActorRef;                                             // 0x0078 (size: 0x8)
    class UWidget* Logo;                                                              // 0x0080 (size: 0x8)
    class UDataTable* PhotoModeConfigurationTable;                                    // 0x0088 (size: 0x8)
    class UDataTable* TextsToValuesDataTable;                                         // 0x0090 (size: 0x8)
    FName CurrentPageContext;                                                         // 0x0098 (size: 0x8)
    TMap<FName, float> SliderOptionValuesMap;                                         // 0x00B0 (size: 0x50)
    TMap<class FName, class FName> SwitchOptionValuesMap;                             // 0x0100 (size: 0x50)
    class UFreeCameraPage* FreeCameraPage;                                            // 0x0150 (size: 0x8)
    FName MainNavBarConfig;                                                           // 0x0158 (size: 0x8)
    FName EffectsNavBarConfig;                                                        // 0x0160 (size: 0x8)
    FName HiddenNavBarConfig;                                                         // 0x0168 (size: 0x8)
    FName AutoFocusNavBarConfig;                                                      // 0x0170 (size: 0x8)
    FName StillMotionBlurNavBarConfig;                                                // 0x0178 (size: 0x8)
    TSet<FKey> UnhandledUINavigationKeys;                                             // 0x0180 (size: 0x50)
    float AutoFocusAperture;                                                          // 0x01D0 (size: 0x4)
    FName AutoFocusApertureValueName;                                                 // 0x01D4 (size: 0x8)
    FName ResetDialogID;                                                              // 0x01DC (size: 0x8)
    FString ExposureValueID;                                                          // 0x01E8 (size: 0x10)
    FName ShutterSpeedOnFocusValue;                                                   // 0x01F8 (size: 0x8)
    FName StillMotionBlurOnFocusValue;                                                // 0x0200 (size: 0x8)
    FName AutoFocusAction;                                                            // 0x0208 (size: 0x8)
    FName AutoFocusParameter;                                                         // 0x0210 (size: 0x8)
    FName ApplyStillMotionBlurBtnID;                                                  // 0x0218 (size: 0x8)
    TArray<FName> EffectEnableDisabledBtnIDs;                                         // 0x0220 (size: 0x10)
    float ShutterSpeedThreshold;                                                      // 0x0230 (size: 0x4)
    FName ConfirmStillMotionBlurDialogID;                                             // 0x0234 (size: 0x8)
    FName ButtonId_Exit;                                                              // 0x023C (size: 0x8)
    FName ButtonId_Filters;                                                           // 0x0244 (size: 0x8)
    FName ButtonId_MoveCamera;                                                        // 0x024C (size: 0x8)
    FName ButtonId_RotateCamera;                                                      // 0x0254 (size: 0x8)
    FName ButtonId_RollUp;                                                            // 0x025C (size: 0x8)
    FName ButtonId_RollDown;                                                          // 0x0264 (size: 0x8)
    FName ButtonId_MoveUp;                                                            // 0x026C (size: 0x8)
    FName ButtonId_MoveDown;                                                          // 0x0274 (size: 0x8)
    FName ButtonId_ZoomOut;                                                           // 0x027C (size: 0x8)
    FName ButtonId_ZoomIn;                                                            // 0x0284 (size: 0x8)
    FName ButtonId_HideUI;                                                            // 0x028C (size: 0x8)
    FName ButtonId_Grid;                                                              // 0x0294 (size: 0x8)
    FName ButtonId_StillMotionBlur;                                                   // 0x029C (size: 0x8)
    class AGameBaseVehicle* FramedVehicle;                                            // 0x02A8 (size: 0x8)
    TArray<FName> MutedButtonIDs;                                                     // 0x02B0 (size: 0x10)
    class AGameCameraManager* CameraManagerRef;                                       // 0x02C0 (size: 0x8)
    class AIgnitionPlayerController* PlayerControllerRef;                             // 0x02C8 (size: 0x8)
    class UCameraStatesSwitcherComponent* CameraSwitcherRef;                          // 0x02D0 (size: 0x8)
    class UIgnitionPhotoMode* IgnitionPhotoModeRef;                                   // 0x02D8 (size: 0x8)
    class UGamePhotoModeManager* GamePhotoModeManagerRef;                             // 0x02E0 (size: 0x8)
    class AGameReplayPlayerActor* ReplayPlayerActorRef;                               // 0x02E8 (size: 0x8)
    class UIgnitionGameViewportClient* ViewportClient;                                // 0x0328 (size: 0x8)
    class AActor* OriginalViewTarget;                                                 // 0x0338 (size: 0x8)
    FName DefaultShutterSpeed;                                                        // 0x0340 (size: 0x8)
    FName DefaultStillMotionBlurValue;                                                // 0x0348 (size: 0x8)
    class ARewindManagerActor* RewindManager;                                         // 0x0358 (size: 0x8)

    void RefreshOptionsContext(const FName& InContext);
    void OnValueIncrement(FUIOptionConfiguration InOptionConfiguration);
    void OnValueDecrement(FUIOptionConfiguration InOptionConfiguration);
    void OnSwitchValueChange(FUIOptionConfiguration InButtonConfiguration);
    void OnSliderValueChange(FUIOptionConfiguration InButtonConfiguration);
    void HandleMouseClick(bool InAutoFocusEnabled);
}; // Size: 0x360

class UClientGameHandleMatchStatusFsmStateBehaviour : public UClientHandleMatchStatusFsmStateBehavior
{
}; // Size: 0x38

class UClientGameplayFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientGoToCarSelectionFsmState : public UIgnitionFsmState
{
    TArray<FString> TrackLevelNames;                                                  // 0x0048 (size: 0x10)
    TArray<FString> CarSelectionLevelNames;                                           // 0x0058 (size: 0x10)

}; // Size: 0x68

class UClientInitRaceFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UGameSpecificDialog> WaitOtherPlayerDialogClass;                // 0x0048 (size: 0x8)
    FName DialogID;                                                                   // 0x0050 (size: 0x8)
    class UGameSpecificDialog* ActiveDialog;                                          // 0x0058 (size: 0x8)

}; // Size: 0x60

class UClientIsFirstPlayerStateBehavior : public UIgnitionFsmStateBehavior
{
    FName PrimaryPlayerTransition;                                                    // 0x0028 (size: 0x8)
    FName SecondaryPlayerTransition;                                                  // 0x0030 (size: 0x8)

}; // Size: 0x38

class UClientIsSessionOwnerFlowFsmState : public UIgnitionFsmState
{
    FName SessionOwnerTransition;                                                     // 0x0048 (size: 0x8)
    FName ClientTransition;                                                           // 0x0050 (size: 0x8)

}; // Size: 0x58

class UClientLoadingPageInitCondition : public UInitializationCondition
{
    TSubclassOf<class UIgnitionPage> LoadingPageClass;                                // 0x0030 (size: 0x8)

}; // Size: 0x38

class UClientLobbyFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UGameSpecificPage> PageClass;                                   // 0x0048 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0050 (size: 0x10)
    TArray<FName> OwnerOnlyNavigationButtons;                                         // 0x0060 (size: 0x10)
    TArray<FName> DisableOnReadyButtons;                                              // 0x0070 (size: 0x10)
    TArray<FName> DisableOnAllReadyButtons;                                           // 0x0080 (size: 0x10)
    FName ReadyButton;                                                                // 0x0090 (size: 0x8)
    FName ForceReadyButton;                                                           // 0x0098 (size: 0x8)
    FName VehicleSelectionButton;                                                     // 0x00A0 (size: 0x8)
    FName InviteButtonId;                                                             // 0x00A8 (size: 0x8)
    FString NavbarAction;                                                             // 0x00B0 (size: 0x10)
    FString LeaveSessionParameter;                                                    // 0x00C0 (size: 0x10)
    FString ReadyParameter;                                                           // 0x00D0 (size: 0x10)
    FString CarSelectionParameter;                                                    // 0x00E0 (size: 0x10)
    FString InviteParameter;                                                          // 0x00F0 (size: 0x10)
    FString ForceReadyParameter;                                                      // 0x0100 (size: 0x10)
    FString LobbyOptionParameter;                                                     // 0x0110 (size: 0x10)
    FName CarSelectionTransition;                                                     // 0x0120 (size: 0x8)
    FName LobbyOptionTransition;                                                      // 0x0128 (size: 0x8)
    FName PlayerAloneDialogID;                                                        // 0x0130 (size: 0x8)
    class UGameSpecificPage* Page;                                                    // 0x0138 (size: 0x8)
    class UClientReadyFsmStateBehaviour* ReadyBehaviour;                              // 0x0140 (size: 0x8)
    class UProfileOptionsBinderFsmStateBehaviour* ProfileOptionBinderBehaviour;       // 0x0148 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionBehaviour;                   // 0x0150 (size: 0x8)

    void UpdateOwnerOnlyButtons();
    void HandleSessionOwnerChanged(FString InPlayerName);
    void HandleConfigurationChanged();
    void HandleCanSendReadyChanged(bool InCanSendReady, bool InIsPlayerReady, bool InAllPlayersReady);
}; // Size: 0x158

class UClientLobbyInitializationFsmState : public UClientInitializationFsmState
{
}; // Size: 0x50

class UClientLobbyPreRaceInitializationFsmState : public UIgnitionFsmState
{
    FName TransitionToTrigger;                                                        // 0x0048 (size: 0x8)

    void OnInitializationCompleted();
}; // Size: 0x50

class UClientPauseFsmState : public USimpleMenuState
{
    FName PlayerProfileSelectionType;                                                 // 0x0128 (size: 0x8)
    TMap<class EEventType, class FButtonIdsList> ButtonIdsByEventType;                // 0x0130 (size: 0x50)
    TMap<class ETrackEditorCompetitionMode, class FButtonIdsList> TrackEditorButtonIdsOverride; // 0x0180 (size: 0x50)
    TMap<class EEventType, class FButtonIdsList> SplitScreenPlayerTwoButtonIdsOverride; // 0x01D0 (size: 0x50)
    FName TrackEditorValidationButtonId;                                              // 0x0220 (size: 0x8)
    FName TrackEditorQuickPlayButtonId;                                               // 0x0228 (size: 0x8)
    FName TrackEditorRestartButtonId;                                                 // 0x0230 (size: 0x8)
    FName TrackEditorSaveButtonId;                                                    // 0x0238 (size: 0x8)
    FName TrackEditorFreeCameraButtonId;                                              // 0x0240 (size: 0x8)
    FName ProfileOptionsTimeAttackNavButtonId;                                        // 0x0248 (size: 0x8)
    FString ExitToMenuAction;                                                         // 0x0250 (size: 0x10)
    FString ExitToMenuParameter;                                                      // 0x0260 (size: 0x10)
    FName EndSessionDialogId;                                                         // 0x0270 (size: 0x8)
    FName ExitToMenuDialogId;                                                         // 0x0278 (size: 0x8)
    FName TrackEditorSaveBeforeExitDialogId;                                          // 0x0280 (size: 0x8)
    FName ExitToMenuTransition;                                                       // 0x0288 (size: 0x8)
    FName TrackEditorSaveAndExitTransition;                                           // 0x0290 (size: 0x8)
    FName ResumeRaceTransition;                                                       // 0x0298 (size: 0x8)
    FString ResetTrackEditorAction;                                                   // 0x02A0 (size: 0x10)
    FString ResetTrackEditorParameter;                                                // 0x02B0 (size: 0x10)
    FName ResetTrackEditorDialogId;                                                   // 0x02C0 (size: 0x8)
    bool bIsWaitingState;                                                             // 0x02C8 (size: 0x1)
    class UIgnitionDialog* ConfirmDialog;                                             // 0x02D0 (size: 0x8)
    class UProfileOptionsBinderFsmStateBehaviour* ProfileOptionBinderBehaviour;       // 0x02D8 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionBehaviour;                   // 0x02E0 (size: 0x8)

    void HandlePauseAction();
}; // Size: 0x2E8

class UClientPlatformSessionReadyInitCondition : public UInitializationCondition
{
    float WaitingTime;                                                                // 0x0030 (size: 0x4)
    FString MainMenuLevelName;                                                        // 0x0038 (size: 0x10)
    class UOnlineSessionManager* OnlineSessionManager;                                // 0x0050 (size: 0x8)

}; // Size: 0x58

class UClientPlayerFinishedFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UOnlineFinishRacePage> OnlineFinishRacePageClass;               // 0x0048 (size: 0x8)
    TArray<EEventType> EventToSkipCutscene;                                           // 0x0050 (size: 0x10)
    TArray<EEventType> EventToSkipCutsceneIfUnfinished;                               // 0x0060 (size: 0x10)
    class UOnlineFinishRacePage* OnlineFinishPage;                                    // 0x0070 (size: 0x8)
    class UGameResultItem* ResultItem;                                                // 0x0080 (size: 0x8)
    class UGameResultsManager* GameResultManager;                                     // 0x0088 (size: 0x8)

    void OnTrackPreviewEndSequence();
}; // Size: 0x90

class UClientPlayerFinishedSyncFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionBackground> PlayerFinishedPageClass;                   // 0x0048 (size: 0x8)
    TSubclassOf<class UEndRaceResultPage> OnlineFinishPageClass;                      // 0x0050 (size: 0x8)
    TArray<FName> OnlineNavigationButtons;                                            // 0x0058 (size: 0x10)
    FString NavbarAction;                                                             // 0x0068 (size: 0x10)
    FString LeaveSessionParameter;                                                    // 0x0078 (size: 0x10)
    class UIgnitionBackground* PlayerFinishedPage;                                    // 0x0088 (size: 0x8)
    class UEndRaceResultPage* OnlineFinishPage;                                       // 0x0090 (size: 0x8)
    TArray<class UCompetitorResultItemModel*> Models;                                 // 0x0098 (size: 0x10)
    TArray<class UCompetitorStatsItemModel*> StatsModels;                             // 0x00A8 (size: 0x10)
    class UProfileOptionsBinderFsmStateBehaviour* ProfileOptionBinderBehaviour;       // 0x00B8 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionBehaviour;                   // 0x00C0 (size: 0x8)

    void UpdateLeaderboardData(FName InCompetitorId);
}; // Size: 0xC8

class UClientPreRaceFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UGameSpecificPage> PageClass;                                   // 0x0048 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0050 (size: 0x10)
    FString NavbarAction;                                                             // 0x0060 (size: 0x10)
    FString ContinueParameter;                                                        // 0x0070 (size: 0x10)
    class UGameSpecificPage* Page;                                                    // 0x0080 (size: 0x8)

    void OnCameraSwitch(int32 CameraIndex);
}; // Size: 0x90

class UClientQuickRaceRaceComponent : public UClientRaceComponent
{
}; // Size: 0x1F8

class UClientRaceComponent : public UActorComponent
{
    FName PodiumMarkerGroupTag;                                                       // 0x00B8 (size: 0x8)
    TArray<FName> AdditionalPodiumPlaceTags;                                          // 0x00C0 (size: 0x10)
    FName LimboPlayerStartTag;                                                        // 0x00D0 (size: 0x8)
    TArray<class AActor*> LimboPlayerSpawns;                                          // 0x00D8 (size: 0x10)
    TArray<class TSubclassOf<UActorComponent>> AdditionalClientsComponentsToSpawn;    // 0x00E8 (size: 0x10)
    TArray<class TSubclassOf<UActorComponent>> AdditionalMainClientsOnlyComponentsToSpawn; // 0x00F8 (size: 0x10)
    TArray<class TSubclassOf<UActorComponent>> AdditionalReplicatedComponentsToSpawn; // 0x0108 (size: 0x10)
    TMap<class EPlayerRole, class TSubclassOf<UUserWidget>> HUDMap;                   // 0x0118 (size: 0x50)
    TMap<class EPlayerRole, class TSubclassOf<UUserWidget>> HUDMapPlayer2;            // 0x0168 (size: 0x50)
    TArray<class UActorComponent*> AdditionalReplicatedSpawnedComponents;             // 0x01B8 (size: 0x10)
    TArray<class UActorComponent*> AdditionalSpawnedComponents;                       // 0x01C8 (size: 0x10)
    TArray<class UActorComponent*> AdditionalSpawnedComponentsMainPlayerOnly;         // 0x01D8 (size: 0x10)

    void Server_SetOverriddenEntryPoint(FName NewEntryPoint);
    void Server_MoveSingleVehicleToLimbo(class AIgnitionVehiclePawn* InVehicle);
    void Server_EndSession();
}; // Size: 0x1F8

class UClientRaceExitToMenuFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientRaceFinishedLogicFSMState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UClientRaceResultFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UEndRaceResultPage> QuickRaceResultsPageClass;                  // 0x0048 (size: 0x8)
    TSubclassOf<class UTimeAttackEndRaceResultPage> TimeAttackResultsPageClass;       // 0x0050 (size: 0x8)
    TSubclassOf<class UCareerTimeAttackEndRaceResultPage> CareerTimeAttackResultsPageClass; // 0x0058 (size: 0x8)
    TSubclassOf<class UEndRaceResultPage> SplitScreenResultsPage;                     // 0x0060 (size: 0x8)
    TArray<FName> NavigationButtonsQuickRace;                                         // 0x0068 (size: 0x10)
    TArray<FName> NavigationButtonsTimeAttack;                                        // 0x0078 (size: 0x10)
    TArray<FName> NavigationButtonsCareerTimeAttack;                                  // 0x0088 (size: 0x10)
    TArray<FName> NavigationButtonsSplitScreen;                                       // 0x0098 (size: 0x10)
    TSubclassOf<class UPopupOverlay> PopUpClass;                                      // 0x00A8 (size: 0x8)
    TArray<FName> OnlineNavigationButtons;                                            // 0x00B0 (size: 0x10)
    FName RestartRaceNavButtonId;                                                     // 0x00C0 (size: 0x8)
    FName ReplayNavButtonId;                                                          // 0x00C8 (size: 0x8)
    FName ProceedNavButtonId;                                                         // 0x00D0 (size: 0x8)
    FString NavbarAction;                                                             // 0x00D8 (size: 0x10)
    FString NextRaceParameter;                                                        // 0x00E8 (size: 0x10)
    FString LeaveSessionParameter;                                                    // 0x00F8 (size: 0x10)
    class UGameSpecificPage* CurrentResultPage;                                       // 0x0108 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0110 (size: 0x8)
    class UProfileOptionsBinderFsmStateBehaviour* ProfileOptionBinderBehaviour;       // 0x0118 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionBehaviour;                   // 0x0120 (size: 0x8)
    class UPopupOverlay* PopOverlay;                                                  // 0x0128 (size: 0x8)

    void ClearPageOnRaceRestart(const FName& ButtonId);
}; // Size: 0x130

class UClientRacingSeasonResultFsmState : public UIgnitionFsmState
{
    TSubclassOf<class URaceSeasonResultPage> RacingSeasonPageClass;                   // 0x0048 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0050 (size: 0x10)
    TArray<FName> SkipNavigationButtons;                                              // 0x0060 (size: 0x10)
    FName ContinueNavButtonId;                                                        // 0x0070 (size: 0x8)
    FName SkipCutsceneNavButtonId;                                                    // 0x0078 (size: 0x8)
    FString NavbarAction;                                                             // 0x0080 (size: 0x10)
    FString NavbarSkipAction;                                                         // 0x0090 (size: 0x10)
    FString ProceedParameter;                                                         // 0x00A0 (size: 0x10)
    FString SkipParameter;                                                            // 0x00B0 (size: 0x10)
    bool bClearPageOnExit;                                                            // 0x00C0 (size: 0x1)
    FName ProceedTransition;                                                          // 0x00C4 (size: 0x8)
    class URaceSeasonResultPage* CurrentPage;                                         // 0x00E0 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x00E8 (size: 0x8)
    class UItemModel* DefaultSelectedModel;                                           // 0x00F0 (size: 0x8)
    class URacingSeasonItemModel* NextSelectedModel;                                  // 0x00F8 (size: 0x8)
    TArray<class UItemModel*> Models;                                                 // 0x0100 (size: 0x10)
    TArray<class URacingSeasonItemModel*> ModelsToBeSorted;                           // 0x0110 (size: 0x10)

    void OnRewardAnimationStarted();
    void OnRewardAnimationEnded();
    void OnModelConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
}; // Size: 0x150

class UClientReadyFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FName WaitingID;                                                                  // 0x0028 (size: 0x8)
    bool bCanSendUnready;                                                             // 0x0030 (size: 0x1)
    FClientReadyFsmStateBehaviourOnCanSendReadyChanged OnCanSendReadyChanged;         // 0x0038 (size: 0x10)
    void OnSendReadyDelegate(bool bCanSendReady, bool bIsPlayerReady, bool bIsAllPlayersReady);
    class UMpPlayerControllerWaitPlayersComponent* PlayerWaitComponent;               // 0x0048 (size: 0x8)

    void HandleWaitingPlayersChanged();
    void HandlePlayersChanged(class APlayerState* PlayerState);
    void HandleConfigurationsChanged();
    void HandleAllPlayersReady();
}; // Size: 0x58

class UClientReplayFsmState : public UIgnitionFsmState
{
    TSubclassOf<class AGameReplayPlayerActor> ReplayPlayerActorClass;                 // 0x0048 (size: 0x8)
    TSubclassOf<class UGameReplayPageLogic> PageClass;                                // 0x0050 (size: 0x8)
    FName ButtonId_Exit;                                                              // 0x0058 (size: 0x8)
    FName ButtonId_ToPhotoMode;                                                       // 0x0060 (size: 0x8)
    FName ButtonId_HideUI;                                                            // 0x0068 (size: 0x8)
    FName ButtonId_Play;                                                              // 0x0070 (size: 0x8)
    FName ButtonId_Pause;                                                             // 0x0078 (size: 0x8)
    FName ButtonId_IncreasePlaySpeed;                                                 // 0x0080 (size: 0x8)
    FName ButtonId_DecreasePlaySpeed;                                                 // 0x0088 (size: 0x8)
    FName ButtonId_ChangePlaySpeed;                                                   // 0x0090 (size: 0x8)
    FName ButtonId_StepBackward;                                                      // 0x0098 (size: 0x8)
    FName ButtonId_StepForward;                                                       // 0x00A0 (size: 0x8)
    FName ButtonId_PreviousCamera;                                                    // 0x00A8 (size: 0x8)
    FName ButtonId_NextCamera;                                                        // 0x00B0 (size: 0x8)
    FName ButtonId_ChangeCamera;                                                      // 0x00B8 (size: 0x8)
    FName ButtonId_PreviousCameraTarget;                                              // 0x00C0 (size: 0x8)
    FName ButtonId_NextCameraTarget;                                                  // 0x00C8 (size: 0x8)
    FName ButtonId_ChangeCameraTarget;                                                // 0x00D0 (size: 0x8)
    FName ButtonId_Restart;                                                           // 0x00D8 (size: 0x8)
    float HideUITimeOut;                                                              // 0x00E0 (size: 0x4)
    float CompetitorUpdateInterval;                                                   // 0x00E4 (size: 0x4)
    FName SlowMotionAudioParameter;                                                   // 0x00E8 (size: 0x8)
    FName ProceedTransition;                                                          // 0x00F0 (size: 0x8)
    class AGameReplayPlayerActor* ReplayPlayerActorRef;                               // 0x0108 (size: 0x8)
    class UGameReplayPageLogic* Page;                                                 // 0x0110 (size: 0x8)
    class UGameResultsManager* ResultManager;                                         // 0x0118 (size: 0x8)
    class AIgnitionCompetitor* CurrentCompetitor;                                     // 0x0120 (size: 0x8)
    TMap<class FName, class FReplayCompetitorData> LeaderboardDataMap;                // 0x0130 (size: 0x50)

    void UpdateCompetitorInfo();
    void SetReplaySpeedOnPage(float Value);
    void OnCompetitorChanged(class AIgnitionCompetitor* Competitor);
    void OnCameraChanged(const FText& CameraName);
    void OnButtonInteraction(const FName& ButtonId);
}; // Size: 0x180

class UClientRestartRaceFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientReturnFromCarSelectionFsmState : public UIgnitionFsmState
{
    TArray<FString> TrackLevelNames;                                                  // 0x0048 (size: 0x10)
    TArray<FString> CarSelectionLevelNames;                                           // 0x0058 (size: 0x10)

}; // Size: 0x68

class UClientSetupRaceFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientSpectatorBaseFsmState : public UIgnitionFsmState
{
    class UClientCameraRaceComponent* ClientCameraRaceComponent;                      // 0x0048 (size: 0x8)
    TSubclassOf<class AGameSpectatorActor> SpectatorActorClass;                       // 0x0058 (size: 0x8)
    TArray<FName> SpectatorButtonIDs;                                                 // 0x0060 (size: 0x10)
    FName PauseTransition;                                                            // 0x0070 (size: 0x8)
    FName ButtonId_ShowHideHUD;                                                       // 0x0078 (size: 0x8)
    FName ButtonId_ChangePilotUp;                                                     // 0x0080 (size: 0x8)
    FName ButtonId_ChangePilotDown;                                                   // 0x0088 (size: 0x8)
    FName ButtonId_ChangeCameraUp;                                                    // 0x0090 (size: 0x8)
    FName ButtonId_ChangeCameraDown;                                                  // 0x0098 (size: 0x8)
    FName ButtonId_ProfileOptions;                                                    // 0x00A0 (size: 0x8)
    FName ButtonId_Back;                                                              // 0x00A8 (size: 0x8)
    FName ButtonId_SpectatorPause;                                                    // 0x00B0 (size: 0x8)
    FName PlayerProfileSelectionType;                                                 // 0x00B8 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionBehaviour;                   // 0x00C0 (size: 0x8)
    class USpectatorLogicPage* SpectatorPage;                                         // 0x00C8 (size: 0x8)
    bool bIsHUDVisible;                                                               // 0x00D0 (size: 0x1)
    class AGameSpectatorActor* SpectatorActor;                                        // 0x00D8 (size: 0x8)

    class UProfileOptionsConfiguration* RetrieveSpectatedPlayerConfiguration();
    void OnButtonInteraction(const FName& ButtonId);
    bool IsWatchingCompetitor(const FName& CompetitorId);
    bool HasPlayerFinished(const class UIgnitionResultItem* ResultItem);
    void HandleVehicleFinishedRace(const FName CompetitorId);
    void HandleCompetitorStateChanged(class AIgnitionVehiclePawn* VehiclePawn);
}; // Size: 0xE0

class UClientSpectatorStartRaceFsmState : public UClientStartRaceFsmState
{
}; // Size: 0x48

class UClientStartRaceFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientStartingGridFsmState : public UIgnitionStartingGridPlayerFsmState
{
    TSubclassOf<class USemaphorePage> SemaphorePageClass;                             // 0x00B0 (size: 0x8)
    class UIgnitionAudioEvent* EntranceBoostSound;                                    // 0x00B8 (size: 0x8)
    class USemaphorePage* SemaphorePage;                                              // 0x00C0 (size: 0x8)

}; // Size: 0xC8

class UClientSyncCompetitionDataInitCondition : public UInitializationCondition
{
    bool bCheckIsConfigured;                                                          // 0x0030 (size: 0x1)
    bool bSyncStates;                                                                 // 0x0031 (size: 0x1)
    TArray<ECompetitionDataState> StatesToSync;                                       // 0x0038 (size: 0x10)

}; // Size: 0x48

class UClientTimeAttackRaceComponent : public UClientRaceComponent
{
}; // Size: 0x1F8

class UClientTimeUploadCheckFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientTrackEditorRaceComponent : public UClientRaceComponent
{
    TMap<class ETrackEditorCompetitionMode, class FTrackEditorModeHUD> HUDMapOverride; // 0x01F8 (size: 0x50)

    void Server_SetTrackEditorCompetitionMode(ETrackEditorCompetitionMode Mode);
}; // Size: 0x248

class UClientTrackEditorRaceFinishedFsmState : public UIgnitionFsmState
{
    FName TrackValidatedDialogId;                                                     // 0x0048 (size: 0x8)
    FName SaveTrackDialogId;                                                          // 0x0050 (size: 0x8)
    FName ReturnToTrackEditorTransition;                                              // 0x0058 (size: 0x8)
    FName ProceedToSaveTrackTransition;                                               // 0x0060 (size: 0x8)
    class UIgnitionDialog* ConfirmDialog;                                             // 0x0068 (size: 0x8)

}; // Size: 0x70

class UClientTrackEditorSelectDefaultVehicleFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientTrackPreviewFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientTrackVotingFsmState : public UIgnitionFsmState
{
    TSubclassOf<class USimpleSelectionPage> VotingPageClass;                          // 0x0048 (size: 0x8)
    TSubclassOf<class UEndVotingPage> EndVotingPageClass;                             // 0x0050 (size: 0x8)
    TArray<FName> VotingNavigationButtons;                                            // 0x0058 (size: 0x10)
    TArray<FName> EndVotingNavigationButtons;                                         // 0x0068 (size: 0x10)
    FString BackAction;                                                               // 0x0078 (size: 0x10)
    FString BackParameter;                                                            // 0x0088 (size: 0x10)
    FString VoteAction;                                                               // 0x0098 (size: 0x10)
    FString VoteParameter;                                                            // 0x00A8 (size: 0x10)
    FString RotateAction;                                                             // 0x00B8 (size: 0x10)
    FString RotateParameter;                                                          // 0x00C8 (size: 0x10)
    FString ProfileOptionsAction;                                                     // 0x00D8 (size: 0x10)
    FString ProfileOptionsParameter;                                                  // 0x00E8 (size: 0x10)
    FName BackTransition;                                                             // 0x00F8 (size: 0x8)
    FName VotingId;                                                                   // 0x0100 (size: 0x8)
    FName PlayerProfileSelectionType;                                                 // 0x0108 (size: 0x8)
    int32 CurrentItemIndex;                                                           // 0x0110 (size: 0x4)
    float CustomizationDelay;                                                         // 0x0114 (size: 0x4)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionsBehaviour;                  // 0x0118 (size: 0x8)
    class USimpleSelectionPage* VotingPage;                                           // 0x0158 (size: 0x8)
    class UEndVotingPage* EndVotingPage;                                              // 0x0160 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x0168 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0170 (size: 0x8)
    TArray<class UItemModel*> Models;                                                 // 0x0178 (size: 0x10)
    class UGameVoting* Voting;                                                        // 0x0188 (size: 0x8)

    void VotingEnd(const FName& InVotingId, int32 InVotedChoice);
    void VotingChanged(const FName& InVotingId);
    void OnTrackConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
    void OnTrackChanged(const class UItemModel* InOldSelectionModel, const class UItemModel* InNewSelectionModel);
    void OnDownloadContentResponse(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
}; // Size: 0x198

class UClientTriggerServerTransitionBehavior : public UIgnitionFsmStateBehavior
{
    FName TriggerName;                                                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class UClientTriggerTransitionBehavior : public UIgnitionFsmStateBehavior
{
    FName TriggerName;                                                                // 0x0028 (size: 0x8)
    bool bSendToAllLocalClient;                                                       // 0x0030 (size: 0x1)

}; // Size: 0x38

class UClientTutorialRaceComponent : public UClientQuickRaceRaceComponent
{
    TArray<FTutorialSectionData> TutorialSections;                                    // 0x01F8 (size: 0x10)
    float TutorialFreezeUnfreezeTime;                                                 // 0x0208 (size: 0x4)
    bool DebugTuningPrint;                                                            // 0x020C (size: 0x1)
    class AGameBaseVehicle* PlayerVehicle;                                            // 0x0210 (size: 0x8)
    class ULapCurveFollower* PlayerLapCurveFollower;                                  // 0x0218 (size: 0x8)
    TArray<FName> TutorialSectionShown;                                               // 0x0220 (size: 0x10)
    class UTutorialOverlayWidget* TutorialWidget;                                     // 0x0230 (size: 0x8)
    FTutorialSectionData CurrentSelectionData;                                        // 0x0238 (size: 0x20)
    class URaceGameStateRaceEventsComponent* RaceEventsComponent;                     // 0x0258 (size: 0x8)
    class UGameResultItem* PlayerResultItem;                                          // 0x0260 (size: 0x8)
    class ARewindManagerActor* RewindManager;                                         // 0x0268 (size: 0x8)
    class UGameCurveFollower* PlayerCurveFollower;                                    // 0x0270 (size: 0x8)

    void OnTutorialTipExit();
    void OnCheckPointPassed(class AIgnitionVehiclePawn* InVehicle, int32 CheckpointIndex, int32 CompletedCheckpoints);
    void ExitFromTip();
}; // Size: 0x290

class UClientUninitRaceFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UClientWaitTrackSelectionFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UGameSpecificPage> PageClass;                                   // 0x0048 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0050 (size: 0x10)
    FString NavbarAction;                                                             // 0x0060 (size: 0x10)
    FString LeaveSessionParameter;                                                    // 0x0070 (size: 0x10)
    FName PromoteOwnerTransition;                                                     // 0x0080 (size: 0x8)
    class UGameSpecificPage* Page;                                                    // 0x0088 (size: 0x8)

    void HandleSessionOwnerChanged(FString InPlayerName);
}; // Size: 0x90

class UCobraConfig : public UDataAsset
{
    FName MovableMeshTag;                                                             // 0x0030 (size: 0x8)
    float OpenMouthTime;                                                              // 0x0038 (size: 0x4)
    float ClosedMouthTime;                                                            // 0x003C (size: 0x4)
    FRuntimeFloatCurve MouthOpenCurve;                                                // 0x0040 (size: 0x88)
    FRuntimeFloatCurve MouthCloseCurve;                                               // 0x00C8 (size: 0x88)
    FName EyeMaterialSlotName;                                                        // 0x0150 (size: 0x8)
    FName EyeMaterialColorParamName;                                                  // 0x0158 (size: 0x8)
    FRuntimeCurveLinearColor EyeColorCurve;                                           // 0x0160 (size: 0x208)

}; // Size: 0x368

class UCobraInfo : public UAvoidanceObjectInfo
{
    float StartDistanceOffset;                                                        // 0x0538 (size: 0x4)
    float ForceLength;                                                                // 0x053C (size: 0x4)
    float ForceWidth;                                                                 // 0x0540 (size: 0x4)
    float MinMouthAperture;                                                           // 0x0544 (size: 0x4)
    FVector2D WorkingDistanceRange;                                                   // 0x0548 (size: 0x8)
    float TimeDelayInc;                                                               // 0x0550 (size: 0x4)
    float StepSize;                                                                   // 0x0554 (size: 0x4)
    float MaxDelay;                                                                   // 0x0558 (size: 0x4)
    bool bUseCurrentSpeed;                                                            // 0x055C (size: 0x1)
    float MinSpeedToJump;                                                             // 0x0560 (size: 0x4)
    float MinDistToCheckJump;                                                         // 0x0564 (size: 0x4)
    class UCurve* Curve;                                                              // 0x0570 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostEleme;                                     // 0x0578 (size: 0x8)
    class UGameAIDataComponent* AIDataComponent;                                      // 0x0580 (size: 0x8)
    class AGameBaseVehicle* AIVehicle;                                                // 0x0588 (size: 0x8)
    class ACobraActor* CobraActor;                                                    // 0x0598 (size: 0x8)

}; // Size: 0x5A0

class UColorCustomizationDataAsset : public UIgnitionDataAsset
{
    FLinearColor Color;                                                               // 0x0040 (size: 0x10)

}; // Size: 0x50

class UColorPreviewWidget : public UIgnitionWidget
{

    void SetColor(const FLinearColor& NewColor);
}; // Size: 0x288

class UColorSliderWidget : public UGameSpecificFocusableWidget
{
    FText HueText;                                                                    // 0x0360 (size: 0x18)
    FText SaturationText;                                                             // 0x0378 (size: 0x18)
    FText ValueText;                                                                  // 0x0390 (size: 0x18)
    float MinHue;                                                                     // 0x03A8 (size: 0x4)
    float MaxHue;                                                                     // 0x03AC (size: 0x4)
    float MinSaturation;                                                              // 0x03B0 (size: 0x4)
    float MaxSaturation;                                                              // 0x03B4 (size: 0x4)
    float MinValue;                                                                   // 0x03B8 (size: 0x4)
    float MaxValue;                                                                   // 0x03BC (size: 0x4)
    class UNumericSliderWidget* HueSlider;                                            // 0x03C0 (size: 0x8)
    class UNumericSliderWidget* SaturationSlider;                                     // 0x03C8 (size: 0x8)
    class UNumericSliderWidget* ValueSlider;                                          // 0x03D0 (size: 0x8)
    class UColorPreviewWidget* ColorPreview;                                          // 0x03D8 (size: 0x8)
    class UScrollBox* Container;                                                      // 0x03F0 (size: 0x8)

    void OnSliderValueChanged(float NewValue);
    void OnSliderFocusReceived(const class UIgnitionFocusableWidget* FocusedSlider);
}; // Size: 0x3F8

class UCommunityLiveriesCategoriesSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UCommunityTracksCategoriesSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UCompetitionDataComponent : public UActorComponent
{
    FCompetitionDataComponentOnRaceConfigurationChanged OnRaceConfigurationChanged;   // 0x00B0 (size: 0x10)
    void OnRaceConfigurationChangedDelegate();
    FCompetitionDataComponentOnReplicatedStateChanged OnReplicatedStateChanged;       // 0x00C0 (size: 0x10)
    void OnRaceConfigurationChangedDelegate();
    EEventType EventType;                                                             // 0x00D0 (size: 0x1)
    FRaceSelectionData RaceSelection;                                                 // 0x00D8 (size: 0x28)
    ECompetitionDataState ReplicatedState;                                            // 0x0100 (size: 0x1)
    FName CareerPadKey;                                                               // 0x0104 (size: 0x8)
    bool bIsConfigurated;                                                             // 0x010C (size: 0x1)
    FGuid CompetitionUniqueId;                                                        // 0x0110 (size: 0x10)

    void OnRep_ReplicatedState();
    void OnRep_RaceSelection();
    EEventType GetEvent(const class UObject* WorldContextObject);
    class UCompetitionDataComponent* GetCompetitionDataComponent(const class UObject* WorldContextObject);
    FName GetCareerPadKey();
}; // Size: 0x120

class UCompetitionDataComponentInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UCompetitorResultItemModel : public UItemModel
{
    FString MilenetId;                                                                // 0x0030 (size: 0x10)
    FBPUniqueNetId UniqueNetId;                                                       // 0x0040 (size: 0x20)
    bool bHasFinished;                                                                // 0x0060 (size: 0x1)
    int32 CompetitorPosition;                                                         // 0x0064 (size: 0x4)
    FString CompetitorName;                                                           // 0x0068 (size: 0x10)
    FString CompetitorNickName;                                                       // 0x0078 (size: 0x10)
    FString LiveryID;                                                                 // 0x0088 (size: 0x10)
    int32 RarityIndex;                                                                // 0x0098 (size: 0x4)
    TSoftObjectPtr<UTexture2D> CompetitorPortrait;                                    // 0x00A0 (size: 0x28)
    TSoftObjectPtr<UTexture2D> CompetitorBackground;                                  // 0x00C8 (size: 0x28)
    bool bIsPlayer;                                                                   // 0x00F0 (size: 0x1)
    bool bIsPlayerTwo;                                                                // 0x00F1 (size: 0x1)
    bool bShowBadge;                                                                  // 0x00F2 (size: 0x1)

}; // Size: 0xF8

class UCompetitorStatsItemModel : public UItemModel
{
    float BoostTotalDuration;                                                         // 0x0030 (size: 0x4)
    float DriftTotalDistance;                                                         // 0x0034 (size: 0x4)
    float BestTime;                                                                   // 0x0038 (size: 0x4)
    int32 CoinsReward;                                                                // 0x003C (size: 0x4)
    int32 Victories;                                                                  // 0x0040 (size: 0x4)
    bool IsWinner;                                                                    // 0x0044 (size: 0x1)
    FString PlayerName;                                                               // 0x0048 (size: 0x10)

}; // Size: 0x58

class UConditionalFlowStateBehavior : public UIgnitionFsmStateBehavior
{
    class UFsmStateFlowCondition* Condition;                                          // 0x0028 (size: 0x8)
    TArray<class UIgnitionFsmStateBehavior*> TrueConditionalBehaviors;                // 0x0030 (size: 0x10)
    TArray<class UIgnitionFsmStateBehavior*> FalseConditionalBehaviors;               // 0x0040 (size: 0x10)

    void GetStateBehaviorsByType(TSubclassOf<class UIgnitionFsmStateBehavior> Class, TArray<class UIgnitionFsmStateBehavior*>& OutBehaviors);
    class UIgnitionFsmStateBehavior* GetStateBehaviorByType(TSubclassOf<class UIgnitionFsmStateBehavior> Class);
    class UFsmStateFlowCondition* GetFlowCondition();
    class UConditionalFlowStateBehavior* GetConditionalStateBehaviorByCondition(const class UIgnitionFsmState* FsmState, TSubclassOf<class UFsmStateFlowCondition> Class);
    bool ConditionValue();
}; // Size: 0x50

class UConfigurableHorizontalBox : public UHorizontalBox
{
    FMargin Padding;                                                                  // 0x0130 (size: 0x10)
    FSlateChildSize Size;                                                             // 0x0140 (size: 0x8)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment;                            // 0x0148 (size: 0x1)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment;                                // 0x0149 (size: 0x1)

}; // Size: 0x150

class UConfigurableVerticalBox : public UVerticalBox
{
    FMargin Padding;                                                                  // 0x0130 (size: 0x10)
    FSlateChildSize Size;                                                             // 0x0140 (size: 0x8)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment;                            // 0x0148 (size: 0x1)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment;                                // 0x0149 (size: 0x1)

}; // Size: 0x150

class UConfigureAndStartCompetitionFsmState : public UStartCompetitionFsmState
{
    ETrackType TrackType;                                                             // 0x0050 (size: 0x1)

}; // Size: 0x58

class UConfigureCompetitionDataComponentStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bSetLobbyCreationType;                                                       // 0x0028 (size: 0x1)
    EEventType LobbyCreationType;                                                     // 0x0029 (size: 0x1)
    FRaceSelectionData RaceSelectionData;                                             // 0x0030 (size: 0x28)

}; // Size: 0x58

class UContestButtonMenuWidget : public UGameSpecificButtonUserWidget
{
    FString TimeFormatStringDays;                                                     // 0x07D0 (size: 0x10)
    FString TimeFormatStringHours;                                                    // 0x07E0 (size: 0x10)
    float TimerUpdateIntervalSeconds;                                                 // 0x07F0 (size: 0x4)

    void OnTimerTextChanged(const FText& InText);
    void OnRemainingTimeUpdate(const FTimespan& InTimeSpan);
}; // Size: 0x808

class UContestDataRetriever : public UGameInstanceSubsystem
{

    class UContestDataRetriever* Get(const class UObject* WorldContextObject);
}; // Size: 0x40

class UContinuousOptionConfiguration : public UOptionConfiguration
{
    float MinValue;                                                                   // 0x0038 (size: 0x4)
    float MaxValue;                                                                   // 0x003C (size: 0x4)
    float StepSize;                                                                   // 0x0040 (size: 0x4)
    float MinRange;                                                                   // 0x0044 (size: 0x4)

    float GetValue();
    float GetPercentageValue();
}; // Size: 0x50

class UContinuousOptionLocalization : public UOptionLocalization
{
}; // Size: 0x48

class UControllerOptionsAnimationManager : public UObject
{
}; // Size: 0x50

class UControllerOptionsPageWrapper : public UGameSpecificPage
{
    class UGameSpecificControllerOptionsLogicPage* WrappedPage;                       // 0x02D8 (size: 0x8)
    TArray<FName> RestingNavigationBarButtonIDList;                                   // 0x02E0 (size: 0x10)
    TArray<FName> ChangeBindingFocusNavigationBarButtonIDList;                        // 0x02F0 (size: 0x10)
    TArray<FName> UnassignedBindingNavigationBarButtonIDList;                         // 0x0300 (size: 0x10)
    TArray<FName> OngoingChangeNavigationBarButtonIDList;                             // 0x0310 (size: 0x10)
    FName ChangeBindingButtonID;                                                      // 0x0320 (size: 0x8)
    FName RemoveBindingButtonID;                                                      // 0x0328 (size: 0x8)
    FName ResetToDefaultButtonID;                                                     // 0x0330 (size: 0x8)

    void OnButtonInteraction(const FName& ButtonId);
}; // Size: 0x340

class UControllersViewFsmState : public UIgnitionFsmState
{
    FName WaitID;                                                                     // 0x0048 (size: 0x8)
    TSubclassOf<class USplitScreenControllersViewPageWrapper> ControllersViewPageClass; // 0x0050 (size: 0x8)
    TSubclassOf<class UIgnitionBackground> SplitScreenBackroundPageClass;             // 0x0058 (size: 0x8)
    TSubclassOf<class UIgnitionOverlay> SplitScreenOverlaypageClass;                  // 0x0060 (size: 0x8)
    FName SplitScreenBackLabel;                                                       // 0x0068 (size: 0x8)
    TArray<FName> NavigationButtonsSplitScreen;                                       // 0x0070 (size: 0x10)
    FName BackNavigationButtonSplitScreenId;                                          // 0x0080 (size: 0x8)
    FName BackReadyNavigationButtonSplitScreenId;                                     // 0x0088 (size: 0x8)
    FName ReadyButtonId;                                                              // 0x0090 (size: 0x8)
    class USplitScreenControllersViewPageWrapper* CurrentPage;                        // 0x0098 (size: 0x8)
    class UIgnitionOverlay* SplitScreenOverlayPage;                                   // 0x00A0 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x00A8 (size: 0x8)
    class UMpGameWaitPlayersActorComponent* GameWaitComponent;                        // 0x00B0 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x00B8 (size: 0x8)
    class UIgnitionBackground* Background;                                            // 0x00C0 (size: 0x8)

    void OnNavBarInteraction(const FName& ButtonId);
    void OnAllPlayerReady();
}; // Size: 0xD0

class UControllersViewSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UControlsOptionsFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UControllerOptionsPageWrapper> PageClass;                       // 0x0048 (size: 0x8)
    FName ActionString;                                                               // 0x0050 (size: 0x8)
    FName BackParameter;                                                              // 0x0058 (size: 0x8)
    FName BackTransitionName;                                                         // 0x0060 (size: 0x8)
    class UControllerOptionsPageWrapper* Page;                                        // 0x0068 (size: 0x8)

}; // Size: 0x70

class UCounterWidget : public UIgnitionWidget
{
    float Duration;                                                                   // 0x0288 (size: 0x4)
    int32 FramesPerUpdate;                                                            // 0x028C (size: 0x4)
    FName AudioEventId;                                                               // 0x0290 (size: 0x8)
    FIgnitionAudioUIEventHandle AudioEvent;                                           // 0x02B4 (size: 0x4)

    void StartCounter(float InStartingValue, float InEndingValue);
    void OnUpdateCounter(float Value);
    void OnCounterStarted();
    void OnCounterFinished();
}; // Size: 0x2B8

class UCreateLobbySettingsFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UGameSpecificPage> PageClass;                                   // 0x0048 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0050 (size: 0x10)
    FString NavbarAction;                                                             // 0x0060 (size: 0x10)
    FString BackParameter;                                                            // 0x0070 (size: 0x10)
    FString CreateLobbyParameter;                                                     // 0x0080 (size: 0x10)
    FName ProceedTransition;                                                          // 0x0090 (size: 0x8)
    FName BackTransition;                                                             // 0x0098 (size: 0x8)
    class UGameSpecificPage* Page;                                                    // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class UCreateNewCustomTrackFsmState : public UIgnitionFsmState
{
    TSubclassOf<class USimpleSelectionPage> PageClass;                                // 0x0048 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0050 (size: 0x10)
    FString BackAction;                                                               // 0x0060 (size: 0x10)
    FString BackParameter;                                                            // 0x0070 (size: 0x10)
    FName DLCShopNavigationButtonId;                                                  // 0x0080 (size: 0x8)
    FName ProceedButtonId;                                                            // 0x0088 (size: 0x8)
    FName BackTransition;                                                             // 0x0090 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0098 (size: 0x8)
    class USimpleSelectionPage* Page;                                                 // 0x00A0 (size: 0x8)
    class UItemModel* CurrentItem;                                                    // 0x00A8 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x00B0 (size: 0x8)

    void OnNavBarButtonInteraction(const FName& InButtonId);
    void OnEnvironmentConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
    void OnEnvironmentChanged(const class UItemModel* OldSelectedModel, const class UItemModel* NewSelectedModel);
}; // Size: 0xB8

class UCreditsFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UGameCreditsPage> PageClass;                                    // 0x0048 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0050 (size: 0x10)
    FName BackNavigationButtonId;                                                     // 0x0060 (size: 0x8)
    FName BackTransition;                                                             // 0x0068 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0070 (size: 0x8)
    class UGameCreditsPage* Page;                                                     // 0x0078 (size: 0x8)
    FString IniSection;                                                               // 0x0080 (size: 0x10)
    FString IniVariableName;                                                          // 0x0090 (size: 0x10)
    FString TitleDelimitator;                                                         // 0x00A0 (size: 0x10)
    FString SpecialLineDelimitator;                                                   // 0x00B0 (size: 0x10)
    FString NewWidgetDelimitator;                                                     // 0x00C0 (size: 0x10)
    float MinScrollSpeed;                                                             // 0x0100 (size: 0x4)
    float MaxScrollSpeed;                                                             // 0x0104 (size: 0x4)
    FSlateColor SpecialLineColor;                                                     // 0x0108 (size: 0x28)

    void OnNavBarInteraction(const FName& ButtonId);
    void CreateListOfCredits(FString Credits, TArray<FCreditsStruct>& OutCreditsArray);
}; // Size: 0x130

class UCrop169StateBehavior : public UIgnitionFsmStateBehavior
{
}; // Size: 0x28

class UCrossplatformFunctionLibrary : public UBlueprintFunctionLibrary
{

    bool IsSamePlatform(const FName& OtherPlatformType);
    bool IsCrossplayStatus(ECrossplayStatus InStatus);
    TSoftObjectPtr<UTexture2D> GetIconForPlatform(const class UObject* WorldContextObject, const FName& PlatformName);
    ECrossplayStatus GetCrossplayStatus();
    bool CanPlayWithPlatform(const FName& OtherPlatformType);
    bool AreCrossplayGameFeaturesAvailableOnPlatform();
}; // Size: 0x28

class UCrossplayProfileActionConfirmationDialog : public UGameSpecificDialog
{
    FName ProfileName;                                                                // 0x0458 (size: 0x8)
    FName DialogMessageTextId;                                                        // 0x0460 (size: 0x8)
    TSoftObjectPtr<UTexture2D> ProfilePlatformIcon;                                   // 0x0468 (size: 0x28)
    bool bShowCrossplayPlatformIcon;                                                  // 0x0490 (size: 0x1)

    void RefreshUI();
    void InitializeData(const FName& InProfileName, const FName& InMessageTextId, const FName& InProfilePlatformName);
}; // Size: 0x498

class UCrossplayShowInfoDialogFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FName DialogCrossPlayInfoDialogTextId;                                            // 0x0028 (size: 0x8)
    FName DialogCrossPlayInfoLayer;                                                   // 0x0030 (size: 0x8)
    class UIgnitionDialog* CrossPlayInfoDialog;                                       // 0x0038 (size: 0x8)

}; // Size: 0x40

class UCrossplaySorterSettings : public ULobbySorterSettings
{
    float CrossplayOnWeight;                                                          // 0x0030 (size: 0x4)
    float CrossplayOffWeight;                                                         // 0x0034 (size: 0x4)

}; // Size: 0x38

class UCustomCameraBehavior : public UIgnitionCameraBehavior
{
    FVector CamOffset;                                                                // 0x0210 (size: 0xC)
    float InterestOffset;                                                             // 0x021C (size: 0x4)
    float PositionInterpSpeed;                                                        // 0x0220 (size: 0x4)
    float RotationInterpSpeed;                                                        // 0x0224 (size: 0x4)
    class APhysicsVehiclePawn* Target;                                                // 0x0228 (size: 0x8)
    class UGameFollowTargetCameraBaseBehavior* FollowCamera;                          // 0x0230 (size: 0x8)

}; // Size: 0x270

class UCustomMultiplayerErrorFSMState : public UIgnitionFsmState
{
    TMap<class FName, class FName> EntryPointToErrorMap;                              // 0x0048 (size: 0x50)
    class UDataTable* ErrorTable;                                                     // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UCustomTrackBrowseInitCondition : public UInitializationCondition
{
    bool bSynchConfiguration;                                                         // 0x0030 (size: 0x1)
    class ALobbyPlayerController* LobbyPlayerController;                              // 0x0038 (size: 0x8)

}; // Size: 0x40

class UCustomTrackBrowsingDataSourceUIComponent : public UBaseCustomTrackBrowsingDataSourceUIComponent
{
}; // Size: 0x80

class UCustomTrackRemoteData : public UUGCBaseRemoteData
{
    FDBLocalCustomTrack TrackData;                                                    // 0x0138 (size: 0xD0)

}; // Size: 0x208

class UCustomTrackRemoteDataManager : public UUGCBaseRemoteDataManager
{
    FString UGCTrackScoreConfigurationKey;                                            // 0x03C8 (size: 0x10)

}; // Size: 0x3D8

class UCustomTrackSelectionInputUIComponent : public USelectionInputUIComponent
{
    FName ProceedTransition;                                                          // 0x00F0 (size: 0x8)

}; // Size: 0xF8

class UCustomTracksSaveGame : public UIgnitionSaveGame
{
    TArray<FDBLocalCustomTrack> LocalCustomTracks;                                    // 0x0048 (size: 0x10)

}; // Size: 0x58

class UCustomTracksSelectionDataSourceUIComponent : public USelectionDataSourceUIComponent
{
}; // Size: 0x40

class UCustomizationDataManager : public UGameInstanceSubsystem
{

    class UCustomizationDataManager* Get(const class UObject* WorldContextObject);
}; // Size: 0x30

class UCustomizeEnvironmentInitializationCondition : public UStreamingFlushedInitializationCondition
{
    bool bIncludeActorInitialization;                                                 // 0x0030 (size: 0x1)
    bool bForceStaticMobilityAfterCustomization;                                      // 0x0031 (size: 0x1)
    EEnvironmentSetupSource EnvironmentCustomizationSource;                           // 0x0032 (size: 0x1)
    FName EnvironmentLevelName;                                                       // 0x0034 (size: 0x8)

    void OnActorCustomizationDone();
}; // Size: 0x60

class UCustomizeLiveryInitCondition : public UInitializationCondition
{
    class AIgnitionGameplayCompetition* Competition;                                  // 0x0058 (size: 0x8)
    class AProjectionRulesManager* ProjectionRulesManager;                            // 0x0060 (size: 0x8)
    class UTickDistributedProjectionPipeline* ProjectionPipeline;                     // 0x0068 (size: 0x8)
    class UGameConversionPass* ConversionPass;                                        // 0x0070 (size: 0x8)
    class UGameRaceSubmitPass* SubmitPass;                                            // 0x0078 (size: 0x8)
    class UGameLayersPbrSubmitPass* PbrSubmitPass;                                    // 0x0080 (size: 0x8)
    class UTickDistributedProjectionPipeline* PreviewPipeline;                        // 0x0088 (size: 0x8)
    class UGameConversionPass* PreviewConversionPass;                                 // 0x0090 (size: 0x8)
    class UGameStickerSubmitPass* PreviewSubmitPass;                                  // 0x0098 (size: 0x8)
    class AProjectionPlaneActor* SpawnedProjectionPlaneButtpatch;                     // 0x00A0 (size: 0x8)

    void VehiclePipelineExecuted(EPipelineExecResult Result);
}; // Size: 0xA8

class UDBQuery : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UDLCDetailSelectionDataSourceUIComponent : public USelectionDataSourceUIComponent
{
    FName DebugDLCID;                                                                 // 0x0040 (size: 0x8)

}; // Size: 0x48

class UDLCDetailSelectionInputUIComponent : public USelectionInputUIComponent
{
    FName BackButtonId;                                                               // 0x00F0 (size: 0x8)
    TMap<class EDLCDetailType, class FName> ExamineTransitions;                       // 0x00F8 (size: 0x50)
    FName BackTransition;                                                             // 0x0148 (size: 0x8)
    class UDLCStoreManager* DLCStoreManager;                                          // 0x0150 (size: 0x8)

}; // Size: 0x158

class UDLCDetailSelectionItemModel : public USelectionItemModel
{
    FName DLCKey;                                                                     // 0x0050 (size: 0x8)
    TEnumAsByte<EDLCState::Type> DLCState;                                            // 0x0058 (size: 0x1)
    FString ItemName;                                                                 // 0x0060 (size: 0x10)
    EDLCDetailType DetailType;                                                        // 0x0070 (size: 0x1)

    FName GetOriginalItemId();
    FString GetDisplayLocalizationId();
}; // Size: 0x90

class UDLCManagementFunctionLibrary : public UObject
{

    bool ShowGiftedWidgetForDLC(FString DLCId);
    void ShowDLCInstalledOverlay(class UObject* WorldObject);
    void SetDLCPageOpen(bool bOverlayActive);
    void SetDLCOverlayActive(bool bOverlayActive);
    void RemoveDLCInstalledOverlay(class UObject* WorldObject);
    FName GetSeasonPassIdForDLC(const class UObject* WorldContextObject, FName InDLCId);
    void FlushPendingDLCPopup(class UObject* WorldObject);
}; // Size: 0x28

class UDLCSeasonPageInputUIComponent : public USelectionInputUIComponent
{
    FName BackButtonId;                                                               // 0x00F0 (size: 0x8)
    TMap<class EDLCDetailType, class FName> ExamineTransitions;                       // 0x00F8 (size: 0x50)
    FName BackTransition;                                                             // 0x0148 (size: 0x8)
    class UDLCStoreManager* DLCStoreManager;                                          // 0x0150 (size: 0x8)

}; // Size: 0x158

class UDLCSelectionContainerFSMState : public UMainMenuContainerState
{
    class UDLCStoreManager* DLCStoreManager;                                          // 0x0270 (size: 0x8)
    TArray<FName> SwitchTabValuesNotToFilterIfNoDLCIsAvailable;                       // 0x0278 (size: 0x10)

    void RefreshFlow();
}; // Size: 0x288

class UDLCSelectionItemModel : public USelectionItemModel
{
    TEnumAsByte<EDLCState::Type> DLCState;                                            // 0x0050 (size: 0x1)
    FName SeasonPassId;                                                               // 0x0054 (size: 0x8)
    bool bShowPrices;                                                                 // 0x005C (size: 0x1)
    FDLCPriceInfo PriceInfo;                                                          // 0x0060 (size: 0x78)

}; // Size: 0xD8

class UDLCSelectionPage : public USimpleSelectionPage
{
    bool bArePricesEnabled;                                                           // 0x0308 (size: 0x1)
    bool bIsPriceVisible;                                                             // 0x0309 (size: 0x1)
    bool bIsDiscountActive;                                                           // 0x030A (size: 0x1)
    FText CurrentPrice;                                                               // 0x0310 (size: 0x18)
    FText FullPrice;                                                                  // 0x0328 (size: 0x18)
    FText VatMessage;                                                                 // 0x0340 (size: 0x18)

    void SetPricesInformation(bool bHasPrices, bool bHasDiscount, const FText& InCurrentPrice, const FText& InFullPrice, const FText& InVatMessage);
}; // Size: 0x358

class UDLCSelectionSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UDLCStoreButtonUIComponent : public UUIFsmStateBehaviourComponent
{
    FName DLCStoreButtonId;                                                           // 0x0090 (size: 0x8)
    FName InstallDLCButtonId;                                                         // 0x0098 (size: 0x8)
    class UItemModel* CurrentItemModel;                                               // 0x00A0 (size: 0x8)

    void OnSelectionChanged(const class UItemModel* InOldSelectionModel, const class UItemModel* InNewSelectionModel);
    void OnModelRefreshed(const class UItemModel* InItemModel);
}; // Size: 0xA8

class UDLCStoreCarPreviewFsmState : public UCarPreviewFsmState
{
}; // Size: 0xC0

class UDLCStoreContainerFSMState : public UIgnitionFsmContainerState
{
    float MinSecondsWaiting;                                                          // 0x0110 (size: 0x4)
    FName OpenDefaultTabLabel;                                                        // 0x0114 (size: 0x8)
    FName BackNoDLCLabel;                                                             // 0x011C (size: 0x8)
    FName GoToDetailsLabel;                                                           // 0x0124 (size: 0x8)
    FName GoToSeasonLabel;                                                            // 0x012C (size: 0x8)
    FName NoDLCDialogMessage;                                                         // 0x0134 (size: 0x8)
    class UIgnitionDialog* WaitDialog;                                                // 0x0140 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitClass;                               // 0x0148 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> NotAvailableDLCDialogClass;                    // 0x0150 (size: 0x8)
    class UDLCStoreManager* DLCStoreManager;                                          // 0x0158 (size: 0x8)

    void UpdateDLCInstalled();
    void OnTSSReadEnded(bool bSuccess);
    void OnMilenetDataDownloadCompleted(bool bWasSuccessfull);
    void FetchDLCs();
    void DLCFetchFinished();
    void AppUnConstrained();
}; // Size: 0x188

class UDLCStoreDLCSelection : public UIgnitionFsmState
{
    TSubclassOf<class UDLCSelectionPage> PageClass;                                   // 0x0048 (size: 0x8)
    TArray<FName> NavBarButtons;                                                      // 0x0050 (size: 0x10)
    FName BackNavBarButtonID;                                                         // 0x0060 (size: 0x8)
    FName PlatformStoreNavBarButtonID;                                                // 0x0068 (size: 0x8)
    FName DetailsButtonId;                                                            // 0x0070 (size: 0x8)
    FName BackTransition;                                                             // 0x0078 (size: 0x8)
    FName DetailsTransition;                                                          // 0x0080 (size: 0x8)
    FName SeasonTransition;                                                           // 0x0088 (size: 0x8)
    FName SeasonTab;                                                                  // 0x0090 (size: 0x8)
    class UDLCSelectionPage* DLCPage;                                                 // 0x0098 (size: 0x8)
    class UDLCStoreManager* DLCStoreManager;                                          // 0x00A0 (size: 0x8)
    TArray<class UItemModel*> Models;                                                 // 0x00A8 (size: 0x10)
    class UItemModel* DefaultItemModel;                                               // 0x00B8 (size: 0x8)
    class UItemModel* CurrentSelectedItem;                                            // 0x00C0 (size: 0x8)
    TMap<TEnumAsByte<EDLCState::Type>, FText> StatusToButtonIdMap;                    // 0x00C8 (size: 0x50)
    FName StoreNavBarButtonID;                                                        // 0x0118 (size: 0x8)
    FName SpotlightTabName;                                                           // 0x0128 (size: 0x8)

    void OnNavBarInteraction(const FName& ButtonId);
    void OnItemChanged(const class UItemModel* OldSelectedItem, const class UItemModel* NewSelectedItem);
    void OnDLCSelected(const class UItemModel* SelectedItem, const FName& HoldActionName);
}; // Size: 0x140

class UDLCStoreManager : public UIgnitionWorldObject
{
    TArray<FSpotlightProducts> SpotlightProducts;                                     // 0x0110 (size: 0x10)

    void SetVehicleKeyForPreview(const FName VehicleKey);
    void SetCurrentSelectedTab(const FName InTabId);
    void SetCurrentSelectedSeasonReward(const FName InSeasonRewardId);
    void SetCurrentSelectedProduct(const FName ProductId);
    void SetCurrentSelectedDetail(const FName InDetailId);
    void OnTFSEnumerateCompleted(bool i_bWasSuccessful, FString ErrorString);
    void OnReadFileComplete(bool InOperationCompleted, FString InFilename);
    FName GetVehicleKeyForPreview();
    FName GetCurrentSelectedTab();
    FName GetCurrentSelectedSeasonReward();
    FName GetCurrentSelectedProduct();
    FName GetCurrentSelectedDetail();
    class UDLCStoreManager* Get(const class UObject* WorldContextObject);
    void ClearVehicleKeyForPreview();
    void ClearCurrentSelectedSeasonReward();
    void ClearCurrentSelectedDetail();
    void CleanSelections();
}; // Size: 0x120

class UDLCSyncPageFsmState : public UIgnitionFsmState
{
    TSubclassOf<class USimpleSelectionPage> PageClass;                                // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitClass;                               // 0x0050 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> NotAvailableDLCDialogClass;                    // 0x0058 (size: 0x8)
    FName NoDLCDialogMessage;                                                         // 0x0060 (size: 0x8)
    FName DLCKeyToShowInStore;                                                        // 0x0068 (size: 0x8)
    float MinSecondsWaiting;                                                          // 0x0070 (size: 0x4)
    TArray<FName> NavBarButtons;                                                      // 0x0078 (size: 0x10)
    FName BackNavBarButtonID;                                                         // 0x0088 (size: 0x8)
    FName StoreNavBarButtonID;                                                        // 0x0090 (size: 0x8)
    FName StoreNavBarText;                                                            // 0x0098 (size: 0x8)
    FName InstallNavBarButtonID;                                                      // 0x00A0 (size: 0x8)
    FName BackTransition;                                                             // 0x00A8 (size: 0x8)
    FName BackNoDLCTransition;                                                        // 0x00B0 (size: 0x8)
    TMap<TEnumAsByte<EDLCState::Type>, FText> StatusToButtonIdMap;                    // 0x00B8 (size: 0x50)
    class UIgnitionDialog* WaitDialog;                                                // 0x0130 (size: 0x8)
    class USimpleSelectionPage* DLCPage;                                              // 0x0148 (size: 0x8)

    void UpdateDLCInstalled();
    void OnNavBarInteraction(const FName& ButtonId);
    void OnItemChanged(const class UItemModel* OldSelectedItem, const class UItemModel* NewSelectedItem);
    void OnDLCSelected(const class UItemModel* SelectedItem, const FName& HoldActionName);
    void FetchDLCs();
    void DLCFetchFinished();
    void AppUnConstrained();
}; // Size: 0x158

class UDecalSelectionDataSourceUIComponent : public USelectionDataSourceUIComponent
{
    FName StickerProjectCategory;                                                     // 0x0040 (size: 0x8)
    FName StickerUGCCategory;                                                         // 0x0048 (size: 0x8)

}; // Size: 0x50

class UDecalSelectionInputUIComponent : public USelectionInputUIComponent
{
    EDecalSelectionOperation DecalOperation;                                          // 0x00F0 (size: 0x1)
    FName StickerProjectCategory;                                                     // 0x00F4 (size: 0x8)
    FName StickerUGCCategory;                                                         // 0x00FC (size: 0x8)
    FName ProceedTransition;                                                          // 0x0104 (size: 0x8)
    FName BackTransition;                                                             // 0x010C (size: 0x8)
    FName BackSkipViewTransition;                                                     // 0x0114 (size: 0x8)
    FName ProceedToColorTransition;                                                   // 0x011C (size: 0x8)
    FName ProceedToEditTransition;                                                    // 0x0124 (size: 0x8)
    FName BackButtonId;                                                               // 0x012C (size: 0x8)
    class AProjectionEditorFsmHelper* EditorFsmHelper;                                // 0x0140 (size: 0x8)
    class AGameProjectionManager* ProjectionManager;                                  // 0x0148 (size: 0x8)

}; // Size: 0x150

class UDecalSelectionItemModel : public USelectionItemModel
{
    FName DecalKey;                                                                   // 0x0050 (size: 0x8)

}; // Size: 0x58

class UDedicatedServerFlowCondition : public UFsmStateFlowCondition
{
}; // Size: 0x28

class UDelayedEnterAnimationManager : public UObject
{
}; // Size: 0x50

class UDeleteDownloadedLiveriesFSMState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UDeleteUGCInputUIComponent : public USelectionInputUIComponent
{
    EUGCType UGCType;                                                                 // 0x00F0 (size: 0x1)
    FName DeleteButtonID;                                                             // 0x00F4 (size: 0x8)
    FName DeleteFailureDialogID;                                                      // 0x00FC (size: 0x8)
    EIgnitionDialogResponse DeleteFailureRetryResponse;                               // 0x0104 (size: 0x1)
    FName DeleteOnConfirmTransition;                                                  // 0x0108 (size: 0x8)
    bool bForceTransitionAfterDelete;                                                 // 0x0110 (size: 0x1)
    TSubclassOf<class UGameSpecificDialog> ConfirmDialogClass;                        // 0x0118 (size: 0x8)
    bool UseConfirmDialog;                                                            // 0x0120 (size: 0x1)
    FName ConfirmDialogID;                                                            // 0x0124 (size: 0x8)
    class UIgnitionDialog* CurrentDialog;                                             // 0x0130 (size: 0x8)
    class UUGCBaseRemoteDataManager* RemoteDataManager;                               // 0x0138 (size: 0x8)

    void OnDeleteEnded(int32 StatusCodeResponse, FString FileId);
}; // Size: 0x160

class UDestroyReplicatedCompetitionInitCondition : public UInitializationCondition
{
    TArray<EEventType> CompetitionsToDontDestroy;                                     // 0x0030 (size: 0x10)

}; // Size: 0x40

class UDevChoiceTrackQuery : public UUGCQueryType
{
}; // Size: 0x30

class UDialogTextConfigRetriever : public UGameInstanceSubsystem
{

    class UDialogTextConfigRetriever* Get(const class UObject* WorldContextObject);
}; // Size: 0x30

class UDinopultConfig : public UDataAsset
{
    float IdleDownTime;                                                               // 0x0030 (size: 0x4)
    float WarnDownTime;                                                               // 0x0034 (size: 0x4)
    float MoveUpTime;                                                                 // 0x0038 (size: 0x4)
    float IdleUpTime;                                                                 // 0x003C (size: 0x4)
    float MoveDownTime;                                                               // 0x0040 (size: 0x4)
    float WarnShakeAngleDeg;                                                          // 0x0044 (size: 0x4)
    float WarnShakeFreq;                                                              // 0x0048 (size: 0x4)
    float UpAngleDeg;                                                                 // 0x004C (size: 0x4)
    FName MovableTag;                                                                 // 0x0050 (size: 0x8)
    FClampedRangeTranslator DistanceToImpulseIntensity;                               // 0x0058 (size: 0xA0)
    FClampedRangeTranslator DistanceToAngularRotation;                                // 0x00F8 (size: 0xA0)
    FClampedRangeTranslator DistanceToInclination;                                    // 0x0198 (size: 0xA0)
    float MovePlatDistanceThreshold;                                                  // 0x0238 (size: 0x4)

}; // Size: 0x240

class UDisableBoostActivationBehavior : public UHUDBehavior
{
}; // Size: 0x28

class UDisclaimerOverlay : public UIgnitionOverlay
{
    class UWidget* RightDisclaimer;                                                   // 0x0288 (size: 0x8)
    class UWidget* BottomDisclaimer;                                                  // 0x0290 (size: 0x8)

}; // Size: 0x298

class UDiscreteOptionConfiguration : public UOptionConfiguration
{
    TArray<FName> ValueList;                                                          // 0x0038 (size: 0x10)
    TArray<FName> SkipValueList;                                                      // 0x0048 (size: 0x10)
    TMap<class FName, class FPlatformConfiguration> SkipValuePlatformList;            // 0x0058 (size: 0x50)

    FName GetCurrentValue();
}; // Size: 0xB0

class UDiscreteOptionLocalization : public UOptionLocalization
{
    TMap<class FName, class FString> ValueKeyToLocalizationTokenMap;                  // 0x0048 (size: 0x50)
    bool bLocalizeValue;                                                              // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UDiscreteOptionLocalizationWithDifferentValueToken : public UDiscreteOptionLocalization
{
    FString LabelTokenForValueTexts;                                                  // 0x00A0 (size: 0x10)

}; // Size: 0xB0

class UDisposeCustomTrackUploadDataInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UDownloadContestTimersOperation : public UIgnitionLoginOperation
{
    class UMileNetChallengeServiceV2* ChallengeService;                               // 0x0030 (size: 0x8)

    void HandleFetchPreviousTimers(bool bSuccess);
    void HandleFetchCurrentTimers(bool bSuccess);
}; // Size: 0x40

class UDownloadCustomTrackInitCondition : public UInitializationCondition
{
    bool bIsServer;                                                                   // 0x0030 (size: 0x1)
    FName BasementEnvName;                                                            // 0x0034 (size: 0x8)

    void OnDownloadHeaderResponse(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
    void OnDownloadContentResponse(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
}; // Size: 0x68

class UDownloadGhostComponent : public UActorComponent
{
    float DownloadTimerDuration;                                                      // 0x00D0 (size: 0x4)
    TMap<class FString, class UGameLeaderboardRow*> BestGhostRows;                    // 0x00F0 (size: 0x50)
    TMap<class FString, class UGameLeaderboardRow*> UGCTrackGhostRows;                // 0x0140 (size: 0x50)
    bool bHasDownloadedBestGhost;                                                     // 0x01A0 (size: 0x1)
    class UGameLeaderboardRow* BestGhostRow;                                          // 0x01A8 (size: 0x8)
    FIgnitionGhostData BestGhostData;                                                 // 0x01B0 (size: 0x68)
    class UGameLeaderboard* Leaderboard;                                              // 0x0218 (size: 0x8)

    void UGCTrackGhostRowRetrieved(int32 InErrorCodeResponse, class UGameLeaderboardRow* InLeaderboardRow, const FIgnitionGhostData& InGhostData, bool bInHasValidGhost, const FBPDelegateHandle& InCallId);
    void UGCTrackGhostDataRetrieved(int32 InErrorCodeResponse, class UGameLeaderboardRow* InLeaderboardRow, const FIgnitionGhostData& InGhostData, bool bInHasValidGhost, const FBPDelegateHandle& InCallId);
    void BestGhostRowRetrieved(bool bSuccess);
}; // Size: 0x258

class UDownloadGhostsFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    FName BackTransition;                                                             // 0x0050 (size: 0x8)
    FName DownloadErrorId;                                                            // 0x0058 (size: 0x8)
    FName GhostChangedErrorId;                                                        // 0x0060 (size: 0x8)
    FName GhostNotPresentErrorId;                                                     // 0x0068 (size: 0x8)
    class UCustomTrackRemoteDataManager* RemoteDataManager;                           // 0x0070 (size: 0x8)
    class UDownloadGhostComponent* DownloadGhostComponent;                            // 0x0078 (size: 0x8)
    class UGameLeaderboard* CurrentLeaderbaord;                                       // 0x0080 (size: 0x8)
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0088 (size: 0x8)

    void OnPageRetrieved(bool bSuccess);
    void OnDownloadGhostDataCompleted(bool bSuccess);
    void OnBestGhostRowRetrieved(int32 InErrorCodeResponse, class UGameLeaderboardRow* InLeaderboardRow, const FIgnitionGhostData& InGhostData, bool bInHasValidGhost, const FBPDelegateHandle& InCallId);
}; // Size: 0xA8

class UDownloadOnlineLiveriesInitializationCondition : public UInitializationCondition
{

    void OnGetHeadersReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InDownloadedIds, const TArray<FString>& InNotDownloadedIds, FBPDelegateHandle InCallId);
    void OnFilesDownloaded(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
}; // Size: 0x60

class UDownloadRacingSeasonTimersOperation : public UIgnitionLoginOperation
{
    class UMileNetChallengeServiceV2* ChallengeService;                               // 0x0030 (size: 0x8)

    void HandleFetchPreviousTimers(bool bSuccess);
    void HandleFetchCurrentTimers(bool bSuccess);
}; // Size: 0x40

class UDownloadRemoteUserLivery : public UDownloadOnlineLiveriesInitializationCondition
{
}; // Size: 0x60

class UDragonAnimInstance : public UIgnitionAnimInstance
{
    EDragonAnimationStatus Status;                                                    // 0x0310 (size: 0x1)
    float StatusTimer;                                                                // 0x0314 (size: 0x4)
    int32 ActiveButton;                                                               // 0x0318 (size: 0x4)
    TWeakObjectPtr<class ADragonActor> DragonActor;                                   // 0x031C (size: 0x8)

}; // Size: 0x330

class UDragonConfig : public UDataAsset
{
    int32 ButtonAnimationCamera;                                                      // 0x0030 (size: 0x4)
    float ButtonAnimationDelay;                                                       // 0x0034 (size: 0x4)
    float ButtonAnimationDuration;                                                    // 0x0038 (size: 0x4)
    float ButtonHighlightDuration;                                                    // 0x003C (size: 0x4)
    FRuntimeFloatCurve ButtonDurationCurve;                                           // 0x0040 (size: 0x88)
    FName LeftButtonMaterialSlotName;                                                 // 0x00C8 (size: 0x8)
    FName MiddleButtonMaterialSlotName;                                               // 0x00D0 (size: 0x8)
    FName RightButtonMaterialSlotName;                                                // 0x00D8 (size: 0x8)
    FName ButtonMaterialColorParamName;                                               // 0x00E0 (size: 0x8)
    FLinearColor ButtonColorOff;                                                      // 0x00E8 (size: 0x10)
    FLinearColor ButtonColorOn;                                                       // 0x00F8 (size: 0x10)
    FName BottomFireSocketName;                                                       // 0x0108 (size: 0x8)
    FName MouthFireSocketName;                                                        // 0x0110 (size: 0x8)
    FName MouthSmokeSocketNameL;                                                      // 0x0118 (size: 0x8)
    FName MouthSmokeSocketNameR;                                                      // 0x0120 (size: 0x8)
    FName NoseSmokeSocketNameL;                                                       // 0x0128 (size: 0x8)
    FName NoseSmokeSocketNameR;                                                       // 0x0130 (size: 0x8)
    TArray<FIdleOption> MouthSmokeOptions;                                            // 0x0138 (size: 0x10)
    TArray<FIdleOption> NoseSmokeOptions;                                             // 0x0148 (size: 0x10)
    float BottomFireDelay;                                                            // 0x0158 (size: 0x4)
    float MouthFireDelay;                                                             // 0x015C (size: 0x4)
    FName PowerUpName;                                                                // 0x0160 (size: 0x8)
    bool DebugOverprint;                                                              // 0x0168 (size: 0x1)

}; // Size: 0x170

class UDragonDeviatorAnimInstance : public UIgnitionAnimInstance
{
    EDragonDeviatorActorState CurrentState;                                           // 0x0310 (size: 0x1)
    float AnimPercTime;                                                               // 0x0314 (size: 0x4)

    class ADragonDeviatorActor* GetDragonDeviator();
}; // Size: 0xA80

class UDragonDeviatorConfig : public UDataAsset
{
    float HeadRotationTime;                                                           // 0x0030 (size: 0x4)
    float WarningTime;                                                                // 0x0034 (size: 0x4)
    float OpenMouthTime;                                                              // 0x0038 (size: 0x4)
    float FireTime;                                                                   // 0x003C (size: 0x4)
    float FireEffectDelay;                                                            // 0x0040 (size: 0x4)
    float CloseMouthTime;                                                             // 0x0044 (size: 0x4)
    FName LeftButtonMaterialSlotName;                                                 // 0x0048 (size: 0x8)
    FName MiddleButtonMaterialSlotName;                                               // 0x0050 (size: 0x8)
    FName RightButtonMaterialSlotName;                                                // 0x0058 (size: 0x8)
    FName ButtonMaterialColorParamName;                                               // 0x0060 (size: 0x8)
    FLinearColor ButtonColorOff;                                                      // 0x0068 (size: 0x10)
    FLinearColor ButtonColorOn;                                                       // 0x0078 (size: 0x10)
    float BlinkSpeed;                                                                 // 0x0088 (size: 0x4)
    FDataTableRowHandle PRESET;                                                       // 0x0090 (size: 0x10)

}; // Size: 0xA0

class UDragonInfo : public USpecialObjectInfo
{
    float ForceSideDistance;                                                          // 0x0540 (size: 0x4)
    TMap<EDragonActorStatus, float> DragonStatusToUtility;                            // 0x0548 (size: 0x50)

}; // Size: 0x5B0

class UDriftPerformedUnlockableData : public UUnlockableData
{
    float CmToUnlock;                                                                 // 0x0030 (size: 0x4)

}; // Size: 0x38

class UDynamicResourceRetriever : public UGameInstanceSubsystem
{
    TMap<class FName, class UDataTable*> BindingTexturesDatatables;                   // 0x0030 (size: 0x50)

    TSoftObjectPtr<UTexture2D> GetTextureByBinding(const FName& ResourceTypeKey, const FName& ObjectKey);
    TSoftObjectPtr<UTexture2D> GetTexture(const FName& FolderKey, const FName& TextureKey);
    class UDynamicResourceRetriever* Get(const class UObject* WorldContextObject);
}; // Size: 0x80

class UDynamicScrollistWidget : public UGenericSelectionWidget
{
    TSubclassOf<class UIgnitionWidget> ElementsClass;                                 // 0x0308 (size: 0x8)
    TSubclassOf<class UGenericWidgetFiller> ElementsFillerClass;                      // 0x0310 (size: 0x8)
    bool bIsCircularScrollList;                                                       // 0x0318 (size: 0x1)
    int32 VisibleElementsCount;                                                       // 0x031C (size: 0x4)
    int32 NotInteractingBufferElementsCount;                                          // 0x0320 (size: 0x4)
    float ContainerScrollLogicMargin;                                                 // 0x0324 (size: 0x4)
    float ElementsEnterAnimationDelay;                                                // 0x0328 (size: 0x4)
    class UScrollBox* Container;                                                      // 0x0330 (size: 0x8)
    class UWidget* CachedFirstVisibleElement;                                         // 0x0340 (size: 0x8)
    class UWidget* CachedLastVisibleElement;                                          // 0x0348 (size: 0x8)
    class UUserWidget* TempWidgetToFocus;                                             // 0x0350 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0360 (size: 0x8)
    class UDelayedEnterAnimationManager* EnterAnimationManager;                       // 0x0368 (size: 0x8)
    FDynamicScrollistWidgetContainerBoundaryNavigationDelegate ContainerBoundaryNavigationDelegate; // 0x0370 (size: 0x10)
    class UWidget* CustomWidgetNavigationDelegate(EUINavigation Navigation);
    bool bDelayScrollCompletion;                                                      // 0x03D0 (size: 0x1)

    void PlayEnterAnimation();
    void OnElementFocused(const class UIgnitionFocusableWidget* InElement);
    void OnElementClicked(class UIgnitionButtonUserWidget* InElement);
    class UWidget* OnContainerBoundaryNavigationCallback(EUINavigation InNavigation);
}; // Size: 0x420

class UEULAPopupFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionDialog> DialogType;                                    // 0x0048 (size: 0x8)
    FName AcceptTransition;                                                           // 0x0050 (size: 0x8)
    FString GameNameID;                                                               // 0x0058 (size: 0x10)
    FString GameNameValue;                                                            // 0x0068 (size: 0x10)
    FString EulaDialogTextID;                                                         // 0x0078 (size: 0x10)
    FString EulaArgumentID;                                                           // 0x0088 (size: 0x10)
    FString PolicyEulaValue;                                                          // 0x0098 (size: 0x10)
    TWeakObjectPtr<class UIgnitionDialog> EulaDialog;                                 // 0x00A8 (size: 0x8)
    FString IniSection;                                                               // 0x00B0 (size: 0x10)
    FString IniVariableName;                                                          // 0x00C0 (size: 0x10)

    void ShowDialog();
    bool IsEulaExternallyManaged();
    void Accept();
}; // Size: 0xD0

class UEditableTextOptionConfiguration : public UOptionConfiguration
{
    int32 MinCharactersLimit;                                                         // 0x0038 (size: 0x4)
    int32 MaxCharactersLimit;                                                         // 0x003C (size: 0x4)

}; // Size: 0x50

class UEditableTextOptionLocalization : public UOptionLocalization
{
    FString HintTextID;                                                               // 0x0048 (size: 0x10)

}; // Size: 0x58

class UEditableTextOptionWidget : public UGameSpecificTextEntryButton
{
    FEditableTextOptionWidgetOnOptionWidgetTextChanged OnOptionWidgetTextChanged;     // 0x0750 (size: 0x10)
    void OnEditableTextOptionWidgetDelegate(class UEditableTextOptionWidget* Button);
    FUIOptionConfiguration UIConfiguration;                                           // 0x0760 (size: 0x70)

    void InitConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    FUIOptionConfiguration GetUIOptionConfiguration();
}; // Size: 0x7D0

class UEditorAreaSelectionState : public USimpleMenuState
{
    FString NavbarAction;                                                             // 0x0128 (size: 0x10)
    FString SaveParam;                                                                // 0x0138 (size: 0x10)
    FString ExitParam;                                                                // 0x0148 (size: 0x10)
    FName SaveButton;                                                                 // 0x0158 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0160 (size: 0x8)
    FName SaveTransition;                                                             // 0x0168 (size: 0x8)
    FName ExitTransition;                                                             // 0x0170 (size: 0x8)
    FName ExitDialogId;                                                               // 0x0178 (size: 0x8)
    FString DialogChoiceSave;                                                         // 0x0180 (size: 0x10)
    FString DialogChoiceExitWithoutSave;                                              // 0x0190 (size: 0x10)

}; // Size: 0x1A0

class UEditorColorSelectionFsmState : public UBasementColorSelectionFsmState
{
    FName SelectNavigationButton;                                                     // 0x00FC (size: 0x8)
    FName BackNavigationButton;                                                       // 0x0104 (size: 0x8)
    FName ProceedTransition;                                                          // 0x010C (size: 0x8)
    EProjectionEditorAreaToEdit AreaToColor;                                          // 0x0114 (size: 0x1)
    FVehicleSharedInfo VehicleSharedInfo;                                             // 0x0118 (size: 0x110)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x0228 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0230 (size: 0x8)
    class AGameProjectionManager* GameProjectionManager;                              // 0x0238 (size: 0x8)

}; // Size: 0x240

class UEditorMainMenuFsmState : public USimpleMenuState
{
    FName ContestButtonId;                                                            // 0x0128 (size: 0x8)

}; // Size: 0x130

class UEditorSliderColorSelectionFsmState : public UEditorColorSelectionFsmState
{
    TSubclassOf<class USliderColorSelectionPage> PageClass;                           // 0x0250 (size: 0x8)
    class USliderColorSelectionPage* Page;                                            // 0x0258 (size: 0x8)

    void OnSliderColorChanged(const FLinearColor& NewColor);
}; // Size: 0x260

class UEditorSwatchColorSelectionFsmState : public UEditorColorSelectionFsmState
{
    int32 NumRows;                                                                    // 0x0240 (size: 0x4)
    float SpecificMinSaturation;                                                      // 0x0244 (size: 0x4)
    float StepForH;                                                                   // 0x0248 (size: 0x4)
    int32 NumberStepForH;                                                             // 0x024C (size: 0x4)
    TArray<FLinearColor> ColorsBase;                                                  // 0x0250 (size: 0x10)
    TSubclassOf<class USwatchColorSelectionPage> PageClass;                           // 0x0260 (size: 0x8)
    class USwatchColorSelectionPage* Page;                                            // 0x0268 (size: 0x8)

}; // Size: 0x270

class UEditorsProjectManager : public UIgnitionWorldObject
{
    FString DefaultVehicleProjectName;                                                // 0x0028 (size: 0x10)
    FString DefaultStickerProjectName;                                                // 0x0038 (size: 0x10)

    EEditorProjectType GetProjectType();
    class UEditorsProjectManager* Get();
}; // Size: 0x9E0

class UEmptyColorItemModel : public UGenericColorItemModel
{
}; // Size: 0x60

class UEnableDisableCrossplayFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    FName ConfirmDisableCrossplayDialogID;                                            // 0x0050 (size: 0x8)
    FName ConfirmEnableCrossplayDialogID;                                             // 0x0058 (size: 0x8)
    FName CrossplayDisabledDialogID;                                                  // 0x0060 (size: 0x8)
    FName EnableCrossplayRefusedDialogID;                                             // 0x0068 (size: 0x8)
    FName CrossplayEnabledDialogID;                                                   // 0x0070 (size: 0x8)
    TSubclassOf<class UGameSpecificDialog> DialogClass;                               // 0x0078 (size: 0x8)
    class UGameSpecificDialog* ConfirmDialog;                                         // 0x0080 (size: 0x8)

}; // Size: 0x88

class UEnableOnlineOperationsFsmState : public UIgnitionFsmState
{
    bool bOperationsEnabled;                                                          // 0x0048 (size: 0x1)
    FName ProceedTransition;                                                          // 0x004C (size: 0x8)

}; // Size: 0x58

class UEndCustomTrackEditingInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UEndRaceLeaderboardWidget : public UIgnitionWidget
{
    TSubclassOf<class UIgnitionWidget> DefaultLeaderboardResultWidgetClass;           // 0x0288 (size: 0x8)
    TSubclassOf<class UIgnitionWidget> OnlineLeaderboardResultWidgetClass;            // 0x0290 (size: 0x8)
    TArray<class UCompetitorResultItemModel*> CompetitorsLeaderboard;                 // 0x0298 (size: 0x10)
    class UPanelWidget* LeaderboardContainer;                                         // 0x02A8 (size: 0x8)

    TArray<class UIgnitionButtonUserWidget*> GetOnlinePlayerElementsInList();
}; // Size: 0x2B0

class UEndRaceResultPage : public UProfilePage
{
    TArray<class UCompetitorStatsItemModel*> CompetitorStats;                         // 0x0348 (size: 0x10)
    bool bIsStatusVisible;                                                            // 0x0358 (size: 0x1)
    class UEndRaceLeaderboardWidget* LeaderboardWidget;                               // 0x0360 (size: 0x8)

    class UEndRaceLeaderboardWidget* GetLeaderboardWidgetContainer();
}; // Size: 0x368

class UEndVotingPage : public UGameSpecificPage
{

    void SetTrack(const class UVotingTrackSelectionItemModel* TrackVoted);
}; // Size: 0x2D8

class UEnterInProfileViewFsmStateBehavior : public UIgnitionFsmStateBehavior
{
}; // Size: 0x28

class UEnvCustomizationConstructorStatics : public UObject
{
}; // Size: 0x30

class UEnvironmentCustomizationFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UEnvironmentSelectionItemModel : public USelectionItemModel
{
    FName DLCKey;                                                                     // 0x0050 (size: 0x8)
    bool bIsMissingDLC;                                                               // 0x0058 (size: 0x1)
    bool bIsBundledDLC;                                                               // 0x0059 (size: 0x1)

}; // Size: 0x60

class UEnvironmentSwitchTabButtonFiller : public USimpleWidgetFiller
{
    TMap<class FName, class FString> OverrideValueID;                                 // 0x00B0 (size: 0x50)

}; // Size: 0x100

class UEventTypeFlowCondition : public UFsmStateFlowCondition
{
    TArray<EEventType> AcceptedEventTypesList;                                        // 0x0028 (size: 0x10)

}; // Size: 0x38

class UEventTypeToFsmTransitionBehavior : public UIgnitionFsmStateBehavior
{
    TMap<class EEventType, class FName> EventTypeToTransitionMap;                     // 0x0028 (size: 0x50)
    FName DefaultTransition;                                                          // 0x0078 (size: 0x8)

}; // Size: 0x80

class UEventUtilityLibrary : public UBlueprintFunctionLibrary
{

    bool IsAnyTimeAttack(EEventType EventType);
}; // Size: 0x28

class UExplosionEffect : public UPowerUpEffect
{
    float ImpulseIntensity;                                                           // 0x0028 (size: 0x4)
    float AngleDegree;                                                                // 0x002C (size: 0x4)
    float AngularRotationDegree;                                                      // 0x0030 (size: 0x4)

}; // Size: 0x38

class UFakeGravityVehicleElement : public UVehicleElement
{
    FRuntimeFloatCurve DistanceCurve;                                                 // 0x00D0 (size: 0x88)
    EFakeGravityType Type;                                                            // 0x0158 (size: 0x1)
    class UGameCurveFollower* CurveFollower;                                          // 0x0160 (size: 0x8)
    float Magnitude;                                                                  // 0x0168 (size: 0x4)

}; // Size: 0x170

class UFavoriteUGCInputUIComponent : public USelectionInputUIComponent
{
    EUGCType UGCType;                                                                 // 0x00F0 (size: 0x1)
    FName FavoriteButtonId;                                                           // 0x00F4 (size: 0x8)
    FName UnfavoriteButtonId;                                                         // 0x00FC (size: 0x8)

}; // Size: 0x108

class UFavouriteCarSelectionFsmState : public UBaseCarSelectionFsmState
{
    FName PurchaseDLCNavButton;                                                       // 0x0248 (size: 0x8)

}; // Size: 0x250

class UFetchDLCStateFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitClass;                               // 0x0050 (size: 0x8)
    float MinSecondsWaiting;                                                          // 0x0058 (size: 0x4)
    class UIgnitionDialog* WaitDialog;                                                // 0x0078 (size: 0x8)

    void FetchDLCs();
    void DLCFetchFinished();
}; // Size: 0x80

class UFiltersOptionListDialog : public UOptionListDialog
{
    class UIgnitionTextBlock* ObjectsFoundNum;                                        // 0x0478 (size: 0x8)
    class UIgnitionTextBlock* ObjectsFoundText;                                       // 0x0480 (size: 0x8)

    void SetObjectsFoundText(const FText& InputText);
    void SetObjectFoundVisibility(bool bInValue);
    void SetObectsFoundNumTextField(const FText& InputText);
}; // Size: 0x488

class UFinishedDLCRaceUnlockableData : public UUnlockableData
{
    TArray<EEventType> EventTypesToUnlock;                                            // 0x0030 (size: 0x10)
    ERaceCompletedPosCondition RacePosConditionToUnlock;                              // 0x0040 (size: 0x1)
    int32 RacesToComplete;                                                            // 0x0044 (size: 0x4)
    TArray<FName> EnvironmentKeysToUnlock;                                            // 0x0048 (size: 0x10)
    FName RequiredDLC;                                                                // 0x0058 (size: 0x8)

}; // Size: 0x60

class UFinishedRaceAIDifficultyUnlockableData : public UUnlockableData
{
    TArray<EEventType> EventTypesToUnlock;                                            // 0x0030 (size: 0x10)
    ERaceCompletedPosCondition RacePosConditionToUnlock;                              // 0x0040 (size: 0x1)
    int32 AIDifficultyIndexToUnlock;                                                  // 0x0044 (size: 0x4)

}; // Size: 0x48

class UFinishedRaceUnlockableData : public UUnlockableData
{
    TArray<EEventType> EventTypesToUnlock;                                            // 0x0030 (size: 0x10)
    ERaceCompletedPosCondition RacePosConditionToUnlock;                              // 0x0040 (size: 0x1)
    int32 RacesToComplete;                                                            // 0x0044 (size: 0x4)
    TArray<FName> EnvironmentKeysToUnlock;                                            // 0x0048 (size: 0x10)

}; // Size: 0x58

class UFireParticlesManagerComponent : public UIgnitionActivablesManagerComponent
{
    TArray<FFireParticlesInfo> FireParticlesInfos;                                    // 0x00C8 (size: 0x10)

    void VehicleFinished(FName InCompetitorId);
    void HoleshotAchieved(FName InCompetitorId);
}; // Size: 0x130

class UFirstBootBlindBoxExtractionFsmContainerState : public UIgnitionFsmContainerState
{
    int32 VehiclePoolIndex;                                                           // 0x0110 (size: 0x4)
    bool bFirstBootTutorialEnabled;                                                   // 0x0114 (size: 0x1)

}; // Size: 0x118

class UFirstBootBlindBoxExtractionFsmState : public UBlindBoxExtractionFsmState
{
}; // Size: 0x50

class UFirstBootBlindBoxFsmState : public UBlindBoxFsmState
{
    TSubclassOf<class UIgnitionDialog> TutorialDialogClass;                           // 0x00B0 (size: 0x8)
    TSubclassOf<class UPopupOverlay> TutorialOverlayWidgetClass;                      // 0x00B8 (size: 0x8)
    FName WelcomeDialogID;                                                            // 0x00C0 (size: 0x8)
    FName BlindBoxExplainPopupID;                                                     // 0x00C8 (size: 0x8)
    class UPopupOverlay* TutorialOverlayWidget;                                       // 0x00D0 (size: 0x8)

}; // Size: 0xD8

class UFirstBootBlindBoxSelectNextBox : public UIgnitionFsmState
{
    FName FirstBoxTransition;                                                         // 0x0048 (size: 0x8)
    FName NextBoxTransition;                                                          // 0x0050 (size: 0x8)
    FName ExitTransition;                                                             // 0x0058 (size: 0x8)
    EGameMenuSceneManagerMode SceneModeOnFirstBoxTransition;                          // 0x0060 (size: 0x1)
    EGameMenuSceneManagerMode SceneModeOnNextBoxTransition;                           // 0x0061 (size: 0x1)
    EGameMenuSceneManagerMode SceneModeOnExit;                                        // 0x0062 (size: 0x1)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x0068 (size: 0x8)

}; // Size: 0x70

class UFirstBootFlowSelectorFsmState : public UIgnitionFsmState
{
    class UGameSpecificDialog* DebugDialog;                                           // 0x0048 (size: 0x8)
    FName FirstBootTransition;                                                        // 0x0050 (size: 0x8)
    FName FirstGiftTransition;                                                        // 0x0058 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0060 (size: 0x8)

    void OnDialogResponse(EIgnitionDialogResponse Response);
}; // Size: 0x68

class UFirstBootInviteOverlay : public UIgnitionOverlay
{

    void SetTextId(const FText& InTextId);
}; // Size: 0x288

class UFirstBootMpProfileLoadedInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UFirstGiftFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    FName ProceedSave;                                                                // 0x0050 (size: 0x8)
    FName ContinueButtonId;                                                           // 0x0058 (size: 0x8)
    FString OverlayTextId;                                                            // 0x0060 (size: 0x10)
    TSubclassOf<class UGameSpecificPage> FirstGiftPageClass;                          // 0x0070 (size: 0x8)
    TSubclassOf<class UPopupOverlay> PopUpClass;                                      // 0x0078 (size: 0x8)
    class UGameSpecificPage* FirstGiftPage;                                           // 0x0080 (size: 0x8)
    class UPopupOverlay* PopOverlay;                                                  // 0x0088 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0090 (size: 0x8)

    void OnButtonInteraction(const FName& ButtonId);
}; // Size: 0x98

class UForceBoosterSlamBehavior : public UHUDBehavior
{
}; // Size: 0x28

class UForceFastChargeBehavior : public UHUDBehavior
{
}; // Size: 0x28

class UForceGarbageInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UFrameDelayStateBehavior : public UIgnitionFsmStateBehavior
{
    FFrameDelayStateBehaviorOnAllFramesWaited OnAllFramesWaited;                      // 0x0028 (size: 0x10)
    void OnAllFramesWaited();
    int32 FramesDelay;                                                                // 0x0038 (size: 0x4)

}; // Size: 0x40

class UFreeCameraPage : public UBaseOptionsPage
{
    class UWidget* Logo;                                                              // 0x0350 (size: 0x8)
    float TimerDisappear;                                                             // 0x0358 (size: 0x4)
    class UCameraComponent* FreeCameraComponent;                                      // 0x0360 (size: 0x8)
    class UIgnitionWidget* AutoFocusCursor;                                           // 0x0368 (size: 0x8)
    class USwitchTabOverlay* OptionsOverlay;                                          // 0x0370 (size: 0x8)
    class UIgnitionNavigationButton* ResetBtn;                                        // 0x0378 (size: 0x8)
    class UCanvasPanel* StillMotionBlurPanel;                                         // 0x0380 (size: 0x8)
    class UGameNavigationButton* StillMotionBlurBtn;                                  // 0x0388 (size: 0x8)
    class UGameSpecificButtonUserWidget* AutoFocusButton;                             // 0x0390 (size: 0x8)
    class UImage* Mask;                                                               // 0x03A8 (size: 0x8)
    class UImage* Frame;                                                              // 0x03B0 (size: 0x8)
    class UCanvasPanel* GridPanel;                                                    // 0x03B8 (size: 0x8)
    class UCanvasPanel* ResizingPanel;                                                // 0x03C0 (size: 0x8)
    class UIgnitionInputSystem* InputSystem;                                          // 0x03D0 (size: 0x8)
    class AGameFreeCameraActor* FreeCameraActorRef;                                   // 0x03D8 (size: 0x8)
    class UTexture2D* CurrentMask;                                                    // 0x03E0 (size: 0x8)
    class UTexture2D* CurrentFrame;                                                   // 0x03E8 (size: 0x8)

    void UpdateWarningUI(bool bNewVisibility);
    void UpdateUI(const FPhotoModeUIUpdateInfo& InUIUpdateInfo);
    void UpdateCurrentMaskIntensity(float NewIntensity);
    void UpdateCurrentMask(class UTexture2D* InCurrentMask);
    void UpdateCurrentFrame(class UTexture2D* InCurrentFrame);
    void SetStillMotionBlurPercentage(float InPercentage);
    void SetLogoTexture(bool bIsLargeLogo);
    void SetGridSticksOffset(FVector2D InSize);
    void FocusModeRequest(class UIgnitionButtonUserWidget* Button);
    void ContextChangeRequest(const FName& NewContext);
    void ChangeButtonFocusVisibility(const FName& InContext);
}; // Size: 0x460

class UFsmStateFlowCondition : public UIgnitionWorldObject
{
}; // Size: 0x28

class UGameAIDataComponent : public UIgnitionAIDataComponent
{
    float DifficultyMaxSpeedClamp;                                                    // 0x06C8 (size: 0x4)
    class UDataTable* DifficultyMaxSpeedClampDataTable;                               // 0x06D0 (size: 0x8)
    float DriftLateralAccelerationScale;                                              // 0x06D8 (size: 0x4)
    class UDataTable* CustomDriftLateralMultiplierScaleDataTable;                     // 0x06E0 (size: 0x8)
    float MinBoostAmount;                                                             // 0x06E8 (size: 0x4)
    float BoostMaxSpeed;                                                              // 0x06EC (size: 0x4)
    class AAIForcedBehaviorManagerActor* AIForcedBehaviorManagerActor;                // 0x06F0 (size: 0x8)
    FRuntimeFloatCurve DifficultyMaxSpeedClampCurve;                                  // 0x06F8 (size: 0x88)
    FRuntimeFloatCurve DriftLateralDifficultyCurve;                                   // 0x0780 (size: 0x88)

}; // Size: 0x808

class UGameAIFSMControlElement : public UIgnitionAIFSMControlElement
{
}; // Size: 0x30

class UGameAIFSMService : public UIgnitionAIFSMService
{
}; // Size: 0x30

class UGameAIStrategy : public UIgnitionAIStrategy
{
}; // Size: 0x130

class UGameAITransitionIsDrifting : public UIgnitionAIFSMTransition
{
}; // Size: 0x38

class UGameAITransitionIsDriftingData : public UIgnitionAIData
{
}; // Size: 0x28

class UGameActivitiesFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UGameActivityDataAsset : public UDataAsset
{
    TMap<class EEventType, class FGameActivityOnlineData> OnlineActivity;             // 0x0030 (size: 0x50)

}; // Size: 0x80

class UGameActivityRaceTimeStat : public UGameActivityStat
{
}; // Size: 0x38

class UGameActivityStat : public UObject
{
    FString StatName;                                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UGameActivityUtility : public UIgnitionWorldObject
{
    FSoftObjectPath DataAssetPath;                                                    // 0x0028 (size: 0x18)
    class UGameActivityDataAsset* ActivityDataAsset;                                  // 0x0040 (size: 0x8)
    class UActivitiesSystem* ActivitiesSystem;                                        // 0x0048 (size: 0x8)

}; // Size: 0x50

class UGameAnalyticsEventsMenuManager : public UIgnitionWorldObject
{

    void OnVehicleUpgraded(int32 PrevRarityIndex, const FVehicleCollectionData& Vehicle);
    void OnVehicleSold(const FName& VehicleKey, int32 RarityIndex, int32 Delta);
    void OnVehicleDismantled(const FName& VehicleKey, int32 RarityIndex, int32 Delta);
    void OnTrackPurchased(const FName& TrackKey);
    void OnTimeShopVehiclePurchased(const FName& VehicleKey, int32 RarityIndex);
    void OnGearsChanged(int32 Total, int32 Delta);
    void OnBlindBoxOpened(const FName& VehicleKey, int32 RarityIndex);
    void OnBlindBoxesPurchased(EBlindBoxAcquisitionMethod AcquisitionMethod, int32 Delta);
}; // Size: 0x238

class UGameAntiTrollComponent : public UActorComponent
{
    float StartTimeDelay;                                                             // 0x00B8 (size: 0x4)
    bool bCheckForLowSpeed;                                                           // 0x00BC (size: 0x1)
    float MaxSpeedInKmh;                                                              // 0x00C0 (size: 0x4)
    float LowSpeedTime;                                                               // 0x00C4 (size: 0x4)
    bool bCheckForWrongWay;                                                           // 0x00C8 (size: 0x1)
    float WrongWayTime;                                                               // 0x00CC (size: 0x4)
    bool bUseOnlineOnly;                                                              // 0x00D0 (size: 0x1)

}; // Size: 0x100

class UGameArrowComponent : public UArrowComponent
{
    bool UseFixedBounds;                                                              // 0x0468 (size: 0x1)
    float FixedBoundsRadius;                                                          // 0x046C (size: 0x4)

}; // Size: 0x470

class UGameAutomaticRespawnComponent : public UIgnitionActorComponent
{
    bool bShouldRespawnOnBlock;                                                       // 0x00C0 (size: 0x1)
    float RespawnAfterBlockTime;                                                      // 0x00C4 (size: 0x4)
    float SpeedThresholdToBeBlocked;                                                  // 0x00C8 (size: 0x4)
    float DistanceThresholdToBeBlocked;                                               // 0x00CC (size: 0x4)
    float RespawnAfterOutOfTrackTime;                                                 // 0x00D0 (size: 0x4)
    float RespawnAfterCheckpointMissedTime;                                           // 0x00D4 (size: 0x4)
    float WarningIntervalDistanceTolerance;                                           // 0x00D8 (size: 0x4)
    float CurrentCheckpointMissedTime;                                                // 0x00DC (size: 0x4)
    float BoostFuelGained;                                                            // 0x00E0 (size: 0x4)
    class ARaceGameMode* RaceGameMode;                                                // 0x00F8 (size: 0x8)
    class UGameCurveFollower* CurveFollower;                                          // 0x0100 (size: 0x8)

}; // Size: 0x128

class UGameBaseSubmitPass : public USubmitPass
{
    class AActor* Target;                                                             // 0x0048 (size: 0x8)
    class AProjectionRulesManager* ProjectionRulesManager;                            // 0x0050 (size: 0x8)
    class AGameProjectionController* ProjectionController;                            // 0x0058 (size: 0x8)
    class AProjectionRenderingActor* ProjectionRenderingActor;                        // 0x0060 (size: 0x8)
    class AProjectionEditor* ProjectionEditor;                                        // 0x0068 (size: 0x8)
    FProjectionDescriptor ProjectionDescriptor;                                       // 0x0070 (size: 0x1A0)

}; // Size: 0x378

class UGameBoostSpeedLinesCameraBehavior : public UIgnitionCameraBehavior
{
    class UMaterialInterface* SpeedLinesPPM;                                          // 0x0210 (size: 0x8)
    FName ActivationParameterName;                                                    // 0x0218 (size: 0x8)
    float ErrorHalvingTime;                                                           // 0x0220 (size: 0x4)
    float ErrorHalvingTimeExit;                                                       // 0x0224 (size: 0x4)
    class UMaterialInstanceDynamic* SpeedLinesDynamicMaterial;                        // 0x0228 (size: 0x8)
    class AGameBaseVehicle* CurrentTarget;                                            // 0x0268 (size: 0x8)

}; // Size: 0x270

class UGameCEBoost : public UGameAIFSMControlElement
{
}; // Size: 0x30

class UGameCEBoostData : public UIgnitionAIData
{
    bool bBoostForceDisabled;                                                         // 0x0028 (size: 0x1)

}; // Size: 0x30

class UGameCECar : public UGameAIFSMControlElement
{
}; // Size: 0x40

class UGameCECarData : public UIgnitionAIData
{
    bool bUseCenterOfMassPosition;                                                    // 0x0028 (size: 0x1)
    float VelocityDirectionFactor;                                                    // 0x002C (size: 0x4)
    float VelocityDirectionFactorSpeedThreshold;                                      // 0x0030 (size: 0x4)
    FClampedRangeTranslator SpeedToTargetSteerWeight;                                 // 0x0038 (size: 0xA0)
    FClampedRangeTranslator CurvatureToTargetSteerWeight;                             // 0x00D8 (size: 0xA0)
    FClampedRangeTranslator SideDistToTargetSteerWeight;                              // 0x0178 (size: 0xA0)
    FClampedRangeTranslator SpeedToTangentSteerWeight;                                // 0x0218 (size: 0xA0)
    FClampedRangeTranslator SideDistToTangentSteerWeight;                             // 0x02B8 (size: 0xA0)
    float SideDistToWidthCurvatureRThreshold;                                         // 0x0358 (size: 0x4)
    FClampedRangeTranslator CurvatureToTangentSteerWeight;                            // 0x0360 (size: 0xA0)
    float BorderDistance;                                                             // 0x0400 (size: 0x4)
    float SteerProportionalGain;                                                      // 0x0404 (size: 0x4)
    float SteerDerivativeGain;                                                        // 0x0408 (size: 0x4)
    float DefaultMaxDeltaSpeedThrottle;                                               // 0x040C (size: 0x4)
    FRuntimeFloatCurve DifficultyMaxDeltaSpeedThrottleCurve;                          // 0x0410 (size: 0x88)
    float StartingGridDuration;                                                       // 0x0498 (size: 0x4)
    FRuntimeFloatCurve StartingGridDifficultyMaxDeltaSpeedThrottleCurve;              // 0x04A0 (size: 0x88)
    FClampedRangeTranslator DeltaSpeedToBrake;                                        // 0x0528 (size: 0xA0)
    bool bForceHandBrakeAsBrake;                                                      // 0x05C8 (size: 0x1)

}; // Size: 0x5D0

class UGameCEDodge : public UGameAIFSMControlElement
{
}; // Size: 0x38

class UGameCEDodgeData : public UIgnitionAIData
{
    float FilterSpeed;                                                                // 0x0028 (size: 0x4)

}; // Size: 0x30

class UGameCEDriftSteerOverride : public UGameAIFSMControlElement
{
}; // Size: 0x40

class UGameCEDriftSteerOverrideData : public UIgnitionAIData
{
    bool bUseCenterOfMassPosition;                                                    // 0x0028 (size: 0x1)
    float VelocityDirectionFactor;                                                    // 0x002C (size: 0x4)
    float VelocityDirectionFactorSpeedThreshold;                                      // 0x0030 (size: 0x4)
    float SteerProportionalGain;                                                      // 0x0034 (size: 0x4)
    float SteerDerivativeGain;                                                        // 0x0038 (size: 0x4)
    float TargetErrorWeight;                                                          // 0x003C (size: 0x4)
    float TangentErrorWeight;                                                         // 0x0040 (size: 0x4)

}; // Size: 0x48

class UGameCEFlight : public UGameAIFSMControlElement
{
}; // Size: 0x30

class UGameCEFlightData : public UIgnitionAIData
{
    FClampedRangeTranslator LateralErrorToOutput;                                     // 0x0028 (size: 0xA0)
    float MaxLatAngleErrorAbs;                                                        // 0x00C8 (size: 0x4)
    FClampedRangeTranslator LongErrorToOutput;                                        // 0x00D0 (size: 0xA0)

}; // Size: 0x170

class UGameCEForceDrift : public UGameAIFSMControlElement
{
}; // Size: 0x30

class UGameCEForceDriftData : public UIgnitionAIData
{
    float DeltaZero;                                                                  // 0x0028 (size: 0x4)
    float SpeedFactor;                                                                // 0x002C (size: 0x4)
    float SpeedExponential;                                                           // 0x0030 (size: 0x4)
    float LongBankingOffset;                                                          // 0x0034 (size: 0x4)
    FClampedRangeTranslator LongBankingToTargetDistMul;                               // 0x0038 (size: 0xA0)
    float VelocityDirectionFactor;                                                    // 0x00D8 (size: 0x4)
    float VelocityDirectionFactorSpeedThreshold;                                      // 0x00DC (size: 0x4)
    float MinSpeedToDrift;                                                            // 0x00E0 (size: 0x4)
    FClampedRangeTranslator MinAngleErrorToDriftDegree;                               // 0x00E8 (size: 0xA0)
    float DriftCurvatureRadiusThreshold;                                              // 0x0188 (size: 0x4)
    float ForwardSteerDirectionOffset;                                                // 0x018C (size: 0x4)
    float ForwardSteerDirectionCurvatureRadiusThreshold;                              // 0x0190 (size: 0x4)
    float TargetSteerErrorWeight;                                                     // 0x0194 (size: 0x4)
    float TangetSteerErrorWeight;                                                     // 0x0198 (size: 0x4)
    bool bUseBrakeForDrift;                                                           // 0x019C (size: 0x1)

}; // Size: 0x1A0

class UGameCEStartingGrid : public UGameAIFSMControlElement
{
    class UVehicleStartingGridComponent* ActiveStartingGridComp;                      // 0x0030 (size: 0x8)

}; // Size: 0x50

class UGameCEStartingGridData : public UIgnitionAIData
{
    FName StartSemaphoreStateName;                                                    // 0x0028 (size: 0x8)
    TArray<FDifficultyTuning> DifficultyTuning;                                       // 0x0030 (size: 0x10)
    float SafeThreshold;                                                              // 0x0040 (size: 0x4)

}; // Size: 0x48

class UGameCheatManager : public UIgnitionCheatManager
{

    void TestFailedIntentDialog();
    void PrintCareerActivitiesStatus();
    void OnTrackUploaded(int32 ResponseCode, FString UniqueName, FString LiveryID);
    void OnTracksCounted(int32 ResponseCode, const TArray<FString>& BrowsedIds, int32 TotalNum, FBPDelegateHandle CallId);
    void OnLiveryUploaded(int32 ResponseCode, FString UniqueName, FString LiveryID);
    void OnLiveryCounted(int32 ResponseCode, const TArray<FString>& BrowsedIds, int32 TotalNum, FBPDelegateHandle CallId);
    void OnCustomTrackHeaderDownloaded(int32 ResponseCode, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
    void OnCustomTrackContentDownloaded(int32 ResponseCode, FString DownloadedId, FBPDelegateHandle CallId);
    void OnCustomLiveryHeaderDownloaded(int32 ResponseCode, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
    void OnCustomLiveryContentDownloaded(int32 ResponseCode, FString DownloadedId, FBPDelegateHandle CallId);
    void JumpToDLC(const FName& InDLCStoreCategoryId, const FName& DLCProductId);
    void JumpToCareer();
    void HW_UploadMultipleTracks(int32 CopiesToUpload);
    void HW_UploadMultipleLiveries(int32 CopiesToUpload);
    void HW_UpgradeVehicle(int32 CollectionIndex);
    void HW_UpdateVehicleCollectionRarity(int32 CollectionIndex, int32 RarityIndex);
    void HW_UnlockInitialVehicles_OnEmptySet();
    void HW_UnlockInitialTracks_OnEmptySet();
    void HW_UnlockBasementCup(FString CupName);
    void HW_UnlockAllVehicles();
    void HW_UnlockAllProfileGoodies();
    void HW_UnlockAllBasementVariants(bool bForceAddToCollection);
    void HW_TestTrackWeight();
    void HW_TestTrackCosts();
    void HW_StopMusic();
    void HW_StartPhotoMode();
    void HW_SkipFirstBoot();
    void HW_SimulateRandomBlindboxExtractions(int32 NumExtractions);
    void HW_SimulateRacingSeasonExpiration();
    void HW_SimulateBlindBoxOpen(int32 RarityIndex);
    void HW_ShowVehicles();
    void HW_ShowSTHDuplicatesProtectionStateAndVehicleList();
    void HW_ShowErrorDialog(FName DialogID);
    void HW_SetVehicleAsFavourite(int32 CollectionIndex, bool bIsFavourite);
    void HW_SetTrackUGCEnabled(bool bEnabled);
    void HW_SetTrackEditorTutorialState(bool bDone);
    void HW_SetTrackEditorBudget(float InBudget);
    void HW_SetRacingSeasonNumber(int32 InSeason);
    void HW_SetPlayGo(bool bActive);
    void HW_SetOfficialTrackLockedStatus(int32 TrackIndex, bool bIsLocked);
    void HW_SetOfficialTrackAsNew(int32 TrackIndex, bool bIsNew);
    void HW_SetOfficialTrackAsFavourite(int32 TrackIndex, bool bIsFavourite);
    void HW_SetGravity(float InGravity, float Time);
    void HW_SetEnvironmentCustomizationEnabled(bool bEnabled);
    void HW_SetCustomizationSetUnlocked(FString CollectionName, bool bUnlocked);
    void HW_SetCrossplatformEnabled(bool bIsEnabled);
    void HW_SetBlindBoxProbabilityTier(int32 ProbabilityTier);
    void HW_SetAxisSensitivity(const FName& AxisKey, float InSensitivity);
    void HW_SetAllTracksLockedStatus(bool bIsLocked);
    void HW_SetAIDifficulty_Server(int32 InDifficulty);
    void HW_SellVehicle(int32 CollectionIndex);
    void HW_RespawnVehicleOnTrack(int32 VehicleIndex);
    void HW_RespawnAllVehiclesOnTrack();
    void HW_ResetVehiclesToDefault();
    void HW_ResetTrackEditor();
    void HW_ResetDefaultTracksLockedStatus();
    void HW_ResetBasementToDefault();
    void HW_RemoveVehicleFromCollection(int32 CollectionIndex);
    void HW_RemoveCustomizationVariant(FString VariantName);
    void HW_RemoveAllVehiclesWithRarity(int32 RarityIndex);
    void HW_RemoveAllVehicles();
    void HW_RemoveAllSpecialObjects(bool bIncludeLockedObjects);
    void HW_ReinitializeGameSetupSubystemTo(FString NewPath);
    void HW_RefreshTimeShop();
    void HW_RefreshDLCStatus();
    void HW_PrintTotalDriftDistanceCm();
    void HW_PrintTotalBoostTimeMin();
    void HW_PrintTileMarketingCachedTextures();
    void HW_PrintOnlineStatus();
    void HW_PrintCurrentCompetitionGUID();
    void HW_PrintCurrentActiveContest();
    void HW_PrintCrossplatformInfo();
    void HW_PrintAxisSensitivity(const FName& AxisKey);
    void HW_PrintAIDifficulty();
    void HW_PlayMusic();
    void HW_LunaEnableDebugMode();
    void HW_LunaEnable4k();
    void HW_LogPlayerProfileSize();
    void HW_LockBasementCup(FString CupName);
    void HW_ListVehicleCollection();
    void HW_ListOfficialTracks();
    void HW_ListLockedTrackModulesWithOrigins();
    void HW_ListLockedTrackModules();
    void HW_ListLiveriesLocalProjects();
    void HW_ListDBVehicle();
    void HW_ListCurrentContestLiveriesLocalProjects();
    void HW_ListContestUGCLocalLiveries(FString ContestTag);
    void HW_ForceVehicleCollectionAsNew(int32 CollectionIndex, bool bIsNew);
    void HW_ForceTrackBasementID(FString OwnerMilenetID);
    void HW_ForceSTHVehiclesInTimeShop();
    void HW_ForceStartingGridPosition_Server(int32 Position, int32 PlayerIndex);
    void HW_ForceDLCVehiclesAvailable(bool bAvailable);
    void HW_ForceBlindboxNextVehicleRarity(int32 RarityIndex);
    void HW_ForceAllProfileGoodiesAvailable(bool bAvailable);
    void HW_ForceAllBasementVariantsAvailable(bool bAvailable, bool bIncludeUnreleasedDLC);
    void HW_ForceAIFSMState(FName AIState);
    void HW_FillProfileSaveGame();
    void HW_FillPlayerProfile();
    void HW_FakeUGCFilterDate(FString FakeDate);
    void HW_EnableTrackEditorModify(bool InEnable);
    void HW_EnableRacingSeason();
    void HW_DisplayTotalGears();
    void HW_DisplayTotalCoins();
    void HW_DisplayBlindBoxVehiclePool(int32 RarityIndex);
    void HW_DisplayBlindBoxSettings();
    void HW_DisplayBlindBoxProgress();
    void HW_DismantleVehicle(int32 CollectionIndex);
    void HW_DisableRacingSeason();
    void HW_CopyTrackUGCAsCustomTrack(FString FileId);
    void HW_CopyOfficialTrackAsCustomTrack(int32 OfficialTrackIndex);
    void HW_CopyLiveryUGCAsCustomLivery(FString FileId);
    void HW_CopyAllOfficialTracksAsCustomTracks();
    void HW_CompleteRacingSeasonQuestAtIndex(int32 InIndex);
    void HW_BuyVehicle(int32 DBIndex);
    void HW_BuyOfficialTrack(int32 TrackIndex);
    void HW_AddSeasonTwoExperience(int32 InExperience);
    void HW_AddSeasonThreeExperience(int32 InExperience);
    void HW_AddSeasonOneExperience(int32 InExperience);
    void HW_AddSeasonFourExperience(int32 InExperience);
    void HW_AddGears(int32 DeltaGears);
    void HW_AddDBVehicleInCollection(int32 DBIndex, EVehicleAcquisitionMethod Acquisition, int32 RarityIndex);
    void HW_AddCustomizationVariant(FString VariantName);
    void HW_AddCoins(int32 DeltaCoins);
    void HW_AddBlindBoxes(int32 DeltaBlindBoxes);
    void HW_AcquireTrackModule(const FName TrackModuleToUnlock);
    void HW_AcquireAllTrackModules();
}; // Size: 0xC0

class UGameCollisionCameraBehavior : public UIgnitionCameraBehavior
{
    FName IgnoreCollisionTag;                                                         // 0x0210 (size: 0x8)
    float CollisionSphereRadius;                                                      // 0x0218 (size: 0x4)
    float MaxHeightIncrease;                                                          // 0x021C (size: 0x4)
    bool UseExpFilter;                                                                // 0x0220 (size: 0x1)
    float InterpSpeed;                                                                // 0x0224 (size: 0x4)
    float ExpFilt90PtcTime;                                                           // 0x0228 (size: 0x4)
    float InterestOffset;                                                             // 0x022C (size: 0x4)

}; // Size: 0x850

class UGameCompetitorDataComponent : public UIgnitionCompetitorDataComponent
{
    FCompetitorSelectionData CompetitorSelectionData;                                 // 0x0108 (size: 0x40)
    uint8 GhostType;                                                                  // 0x0148 (size: 0x1)
    FString GhostMilenetId;                                                           // 0x0150 (size: 0x10)

}; // Size: 0x160

class UGameConstants : public UDataAsset
{
    FString GameTitle;                                                                // 0x0030 (size: 0x10)
    FString DeviceLostMenuFsmEntryLabel;                                              // 0x0040 (size: 0x10)
    FString OfficialTracksFolderPath;                                                 // 0x0050 (size: 0x10)
    FString OfficialTrackFileExtension;                                               // 0x0060 (size: 0x10)
    FName TutorialTrackKey;                                                           // 0x0070 (size: 0x8)
    TSubclassOf<class UIgnitionCustomizationGraph> VehicleCustomizationGraph;         // 0x0078 (size: 0x8)
    TSubclassOf<class AIgnitionAIController> AIControllerClass;                       // 0x0080 (size: 0x8)
    FName AIFSMCommonInfoServiceName;                                                 // 0x0088 (size: 0x8)
    TMap<class FName, class TSoftClassPtr<AIgnitionGameMode>> MenuGameModesMap;       // 0x0090 (size: 0x50)
    TMap<class FName, class TSoftClassPtr<AIgnitionCompetitionGameMode>> CompetitionGameModesMap; // 0x00E0 (size: 0x50)
    int32 MinOnlinePlayers;                                                           // 0x0130 (size: 0x4)
    int32 MaxOnlinePlayers;                                                           // 0x0134 (size: 0x4)
    int32 OnlineRaceLapsNumber;                                                       // 0x0138 (size: 0x4)
    class UTrackEditorDataAsset* TrackEditorDataAsset;                                // 0x0140 (size: 0x8)
    class UDataTable* OptionsDataTable;                                               // 0x0148 (size: 0x8)
    TArray<FName> InitialVehicles;                                                    // 0x0150 (size: 0x10)
    TArray<FName> AdditionalGiftVehicles;                                             // 0x0160 (size: 0x10)
    uint32 CollectibleVehiclesPoolSize;                                               // 0x0170 (size: 0x4)
    FName PlayngGameRichPresence;                                                     // 0x0174 (size: 0x8)
    FName LobbyRichPresence;                                                          // 0x017C (size: 0x8)
    FName OnlineRichPresence;                                                         // 0x0184 (size: 0x8)
    TArray<FName> InitialTags;                                                        // 0x0190 (size: 0x10)
    TArray<FName> InitialIcons;                                                       // 0x01A0 (size: 0x10)
    TArray<FName> InitialBackgrounds;                                                 // 0x01B0 (size: 0x10)
    TArray<FName> InitialCardBackgrounds;                                             // 0x01C0 (size: 0x10)
    TMap<uint8, TSubclassOf<UBasementCompressor>> BasementCompressorVersions;         // 0x01D0 (size: 0x50)
    int32 CoinsPerLike;                                                               // 0x0220 (size: 0x4)
    int32 GearsPerLike;                                                               // 0x0224 (size: 0x4)
    int32 MinMinutesBetweenAwards;                                                    // 0x0228 (size: 0x4)
    int32 MaxCustomTracksProjectsCount;                                               // 0x022C (size: 0x4)
    int32 MaxUploadableTracksCount;                                                   // 0x0230 (size: 0x4)
    int32 MaxFavoriteTracksCount;                                                     // 0x0234 (size: 0x4)
    int32 MaxCustomLiveryProjectsCount;                                               // 0x0238 (size: 0x4)
    int32 MaxUploadableLiveriesCount;                                                 // 0x023C (size: 0x4)
    int32 MaxDownloadableLiveriesCount;                                               // 0x0240 (size: 0x4)
    int32 MaxFavoriteLiveriesCount;                                                   // 0x0244 (size: 0x4)
    int32 MaxCacheSizeToMantain;                                                      // 0x0248 (size: 0x4)
    float MaxHue;                                                                     // 0x024C (size: 0x4)
    float MinHue;                                                                     // 0x0250 (size: 0x4)
    float MaxSaturation;                                                              // 0x0254 (size: 0x4)
    float MinSaturation;                                                              // 0x0258 (size: 0x4)
    float MaxValue;                                                                   // 0x025C (size: 0x4)
    float MinValue;                                                                   // 0x0260 (size: 0x4)
    float BosterSlamBlinkStartTimePerc;                                               // 0x0264 (size: 0x4)
    int64 DLCTSSUpdateMinTime;                                                        // 0x0268 (size: 0x8)
    TMap<class EEventType, class FRaceSelectionData> DefaultRaceSelectionData;        // 0x0270 (size: 0x50)
    TMap<class EEventType, class TSubclassOf<AIgnitionCompetition>> CompetitionsConfig; // 0x02C0 (size: 0x50)
    TSoftClassPtr<AIgnitionVehiclePawn> VehicleClass;                                 // 0x0310 (size: 0x28)
    TSoftClassPtr<UIgnitionGaugeLogicWidget> VehicleHUDClass;                         // 0x0338 (size: 0x28)
    TSoftClassPtr<UIgnitionGaugeLogicWidget> VehicleHUDClassSplitScreen;              // 0x0360 (size: 0x28)
    class UGameUIConstants* UIConstants;                                              // 0x0388 (size: 0x8)
    class URaceRewardsConstants* RaceRewardsConstants;                                // 0x0390 (size: 0x8)
    class UUnlockableConstants* UnlockableConstants;                                  // 0x0398 (size: 0x8)
    class UHUDConstants* HUDConstants;                                                // 0x03A0 (size: 0x8)
    FSoftObjectPath CameraContainersDT;                                               // 0x03A8 (size: 0x18)
    TArray<FName> MonsterTruckVehicleIDs;                                             // 0x03C0 (size: 0x10)
    UClass* VehicleClassReference;                                                    // 0x03D0 (size: 0x8)
    UClass* VehicleHUDClassReference;                                                 // 0x03D8 (size: 0x8)
    UClass* VehicleHUDClassSplitScreenReference;                                      // 0x03E0 (size: 0x8)
    class UDataTable* CameraContainersDTReference;                                    // 0x03E8 (size: 0x8)

}; // Size: 0x3F0

class UGameConversionPass : public UConversionPass
{
    class AActor* Target;                                                             // 0x0048 (size: 0x8)
    class UProjectionDataManager* DataManager;                                        // 0x0050 (size: 0x8)
    class AGameProjectionController* ProjectionController;                            // 0x0058 (size: 0x8)
    class AProjectionRulesManager* ProjectionRulesManager;                            // 0x0060 (size: 0x8)
    class UProjectionGeneralRules* EditorRules;                                       // 0x0068 (size: 0x8)

}; // Size: 0x298

class UGameCreditsPage : public UGameSpecificPage
{
    TSubclassOf<class UIgnitionCreditsWidget> CreditsWidgetClass;                     // 0x02D8 (size: 0x8)
    class UIgnitionAutomaticScrollBox* AutomaticScrollBox;                            // 0x02E0 (size: 0x8)
    class UPanelWidget* CreditsVBox;                                                  // 0x02E8 (size: 0x8)

}; // Size: 0x320

class UGameCurveFollower : public UCurveNetworkFollower
{
    FVector2D ExitDistance;                                                           // 0x00B0 (size: 0x8)
    FVector2D EnterDistance;                                                          // 0x00B8 (size: 0x8)
    float UnderRoadDistance;                                                          // 0x00C0 (size: 0x4)
    float UnderGhostRoadDistance;                                                     // 0x00C4 (size: 0x4)
    float AboveRoadDistance;                                                          // 0x00C8 (size: 0x4)
    float AboveRoadTimeThresh;                                                        // 0x00CC (size: 0x4)
    class AGameFastSplineActor* FastSplineActor;                                      // 0x00D0 (size: 0x8)
    class AGameBaseVehicle* OwnerVehicle;                                             // 0x00D8 (size: 0x8)
    bool bIsAway;                                                                     // 0x00E0 (size: 0x1)
    bool bIsOutOfBorders;                                                             // 0x00E1 (size: 0x1)
    bool bIsBelow;                                                                    // 0x00E2 (size: 0x1)
    bool bIsAbove;                                                                    // 0x00E3 (size: 0x1)
    class ARacelineManager* RacelineManager;                                          // 0x00E8 (size: 0x8)

}; // Size: 0xF8

class UGameCustomizationUtilsCommand : public UIgnitionCustomizationCommand
{

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
}; // Size: 0xB0

class UGameCustomizeAICommand : public UIgnitionCustomizeAICommand
{
}; // Size: 0xD0

class UGameCustomizeAudioCommand : public UIgnitionCustomizationCommand
{
    class UMasterEngineAudioDataAsset* EngineDataAsset;                               // 0x00A8 (size: 0x8)
    class UVehicleSFXAudioDataAsset* SFXDataAsset;                                    // 0x00B0 (size: 0x8)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
}; // Size: 0x158

class UGameCustomizeCatchphraseCommand : public UIgnitionCustomizationCommand
{

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
}; // Size: 0x110

class UGameCustomizePhysicsCategoryCommand : public UIgnitionCustomizationCommand
{
    FCustomizePhysicsCategoryParameters CustomizePhysicsCategoryParameters;           // 0x00A8 (size: 0x10)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FCustomizePhysicsCategoryParameters InCustomizePhysicsCategoryParameters);
}; // Size: 0xB8

class UGameCustomizePhysicsCommand : public UIgnitionCustomizationCommand
{

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams);
}; // Size: 0xA8

class UGameCustomizePhysicsTuningOverrideCommand : public UIgnitionCustomizationCommand
{
    FCustomizePhysicsTuningOverrideParameters CustomizePhysicsTuningOverrideParameters; // 0x00A8 (size: 0x10)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FCustomizePhysicsTuningOverrideParameters InCustomizePhysicsTuningOverrideParameters);
}; // Size: 0xB8

class UGameDataRetrieverComponent : public UActorComponent
{
    FGameDataRetrieverComponentEndLapEvent EndLapEvent;                               // 0x00B8 (size: 0x10)
    void OnLapChangeEvent(int32 CurrentLap, float PrevLapTime, bool bIsBestLap);
    int32 CurrentLap;                                                                 // 0x00C8 (size: 0x4)
    float StartLapTime;                                                               // 0x00CC (size: 0x4)
    class AIgnitionCompetitor* CurrentCompetitor;                                     // 0x00D0 (size: 0x8)
    class UGameResultItem* GameCompetitionData;                                       // 0x00D8 (size: 0x8)
    class UCompetitionDataComponent* DataComponent;                                   // 0x00E0 (size: 0x8)
    class AGameGameplayCompetition* GameplayCompetition;                              // 0x00E8 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x00F0 (size: 0x8)
    bool bIsLocalLate;                                                                // 0x0100 (size: 0x1)

    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    void BroadcastEndLapEvent(int32 Lap, float LapTime);
}; // Size: 0x108

class UGameDebugBypassCameraBehavior : public UIgnitionCameraBehavior
{
    FVector CamOffset;                                                                // 0x0210 (size: 0xC)
    FVector InterestOffset;                                                           // 0x021C (size: 0xC)
    class APhysicsVehiclePawn* Target;                                                // 0x0228 (size: 0x8)

}; // Size: 0x230

class UGameEctoplasmEffectCameraBehavior : public UIgnitionCameraBehavior
{
    FDataTableRowHandle PresetHandle;                                                 // 0x0210 (size: 0x10)
    class UMaterialInterface* GhostEffectMaterial;                                    // 0x0220 (size: 0x8)
    FName AlphaParam;                                                                 // 0x0228 (size: 0x8)
    FName TextureParams;                                                              // 0x0230 (size: 0x8)
    float FadeInDuration;                                                             // 0x0238 (size: 0x4)
    float FadeOutDuration;                                                            // 0x023C (size: 0x4)
    TArray<FName> SlimeKeys;                                                          // 0x0240 (size: 0x10)
    class UMaterialInstanceDynamic* DynamicMat;                                       // 0x0250 (size: 0x8)
    class UCameraDataRetriever* CameraDataRetriever;                                  // 0x0260 (size: 0x8)
    class UPowerUpActivator* EctoPlasmEffectActivator;                                // 0x0268 (size: 0x8)
    class UTexture2D* LoadedSlime;                                                    // 0x0298 (size: 0x8)

}; // Size: 0x2C0

class UGameEditorSubmitPass : public UGameBaseSubmitPass
{
}; // Size: 0x380

class UGameErrorDialog : public UIgnitionErrorDialog
{
}; // Size: 0x3D0

class UGameEventsManager : public UGameInstanceSubsystem
{
    FGameEventsManagerOnCollisionAI OnCollisionAI;                                    // 0x0030 (size: 0x10)
    void GameEventSingle(FName CompetitorId);
    FGameEventsManagerOnCollisionTrack OnCollisionTrack;                              // 0x0040 (size: 0x10)
    void GameEventSingle(FName CompetitorId);
    FGameEventsManagerOnSpiderWebTrapped OnSpiderWebTrapped;                          // 0x0050 (size: 0x10)
    void GameEventSingle(FName CompetitorId);
    FGameEventsManagerOnManualRespawnRequested OnManualRespawnRequested;              // 0x0060 (size: 0x10)
    void GameEventSingle(FName CompetitorId);
    FGameEventsManagerOnAutomaticRespawn OnAutomaticRespawn;                          // 0x0070 (size: 0x10)
    void GameEventSingle(FName CompetitorId);
    FGameEventsManagerOnBoostUsed OnBoostUsed;                                        // 0x0080 (size: 0x10)
    void GameEventSingle(FName CompetitorId);
    FGameEventsManagerOnWrongWayStart OnWrongWayStart;                                // 0x0090 (size: 0x10)
    void GameEventSingle(FName CompetitorId);
    FGameEventsManagerOnWrongWayEnd OnWrongWayEnd;                                    // 0x00A0 (size: 0x10)
    void GameEventSingle(FName CompetitorId);
    FGameEventsManagerOnOutOfSplineStart OnOutOfSplineStart;                          // 0x00B0 (size: 0x10)
    void GameEventSingle(FName CompetitorId);
    FGameEventsManagerOnOutOfSplineEnd OnOutOfSplineEnd;                              // 0x00C0 (size: 0x10)
    void GameEventSingle(FName CompetitorId);

}; // Size: 0xD0

class UGameExecuteFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FGameExecuteFsmStateBehaviourOnFsmExit OnFsmExit;                                 // 0x0028 (size: 0x10)
    void ExitFsmDelegate(const FName& ExitCode);
    bool bRunFsmOnEnter;                                                              // 0x0038 (size: 0x1)
    TSubclassOf<class UIgnitionFsmContainerState> ContainerStateClass;                // 0x0040 (size: 0x8)
    class UIgnitionFsmContainerState* ContainerState;                                 // 0x0048 (size: 0x8)

    void OnInternalFsmExit(const FName& ExitCode);
}; // Size: 0x50

class UGameFadeTransitionFSMBehaviour : public UIgnitionFsmBehavior
{
    float FadeInTime;                                                                 // 0x0028 (size: 0x4)
    TArray<FName> KeepTransitionStates;                                               // 0x0030 (size: 0x10)

}; // Size: 0x48

class UGameFlashingSubmitPass : public UGameBaseSubmitPass
{
    class UMaterialInstanceDynamic* CopyMID;                                          // 0x0378 (size: 0x8)

    void RenderCopy(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
}; // Size: 0x438

class UGameFollowTargetCameraBaseBehavior : public UIgnitionCameraBehavior
{
    class UGameFollowTargetCameraBaseParams* Params;                                  // 0x0210 (size: 0x8)
    class UGameFollowTargetCameraBaseConfig* Config;                                  // 0x0218 (size: 0x8)
    bool UseConfig;                                                                   // 0x0220 (size: 0x1)
    class APhysicsVehiclePawn* Target;                                                // 0x0228 (size: 0x8)
    FVector ImpulseAccumulator;                                                       // 0x0234 (size: 0xC)
    FVector ImpulseLocalNormal;                                                       // 0x0240 (size: 0xC)
    FVector ImpulseWorldNormal;                                                       // 0x024C (size: 0xC)
    float ImpulseTimer;                                                               // 0x0258 (size: 0x4)
    bool IsOnGround;                                                                  // 0x025C (size: 0x1)
    float IsOnGroundDelay;                                                            // 0x0260 (size: 0x4)
    float GroundOrAirTimer;                                                           // 0x0264 (size: 0x4)
    float OnGroundFactor;                                                             // 0x0268 (size: 0x4)
    FVector TerrainUp;                                                                // 0x026C (size: 0xC)
    float TerrainUpAlignTimer;                                                        // 0x0278 (size: 0x4)
    FVector CandidateForw;                                                            // 0x027C (size: 0xC)
    FQuat CurrentOrient;                                                              // 0x0290 (size: 0x10)
    FTransform VehicleTransf;                                                         // 0x02A0 (size: 0x30)
    FQuat AirVehicleFrozenOrient;                                                     // 0x02D0 (size: 0x10)
    FQuat AirVehicleSpecialOrient;                                                    // 0x02E0 (size: 0x10)
    FQuat AirCamFrozenOrient;                                                         // 0x02F0 (size: 0x10)
    FQuat AirCntrlOrient;                                                             // 0x0300 (size: 0x10)
    bool AirBlockOrient;                                                              // 0x0310 (size: 0x1)
    FVector Interest;                                                                 // 0x0314 (size: 0xC)
    bool HasGroundImpulse;                                                            // 0x0320 (size: 0x1)
    FQuat CandidateOrient;                                                            // 0x0330 (size: 0x10)

    void VehicleHit(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
}; // Size: 0x970

class UGameFollowTargetCameraBaseConfig : public UDataAsset
{
    class UGameFollowTargetCameraBaseParams* Params;                                  // 0x0030 (size: 0x8)

}; // Size: 0x38

class UGameFollowTargetCameraBaseParams : public UObject
{
    float OnGroundToAirborneDelay;                                                    // 0x0028 (size: 0x4)
    float OnGroundFromAirborneDelay;                                                  // 0x002C (size: 0x4)
    float OnGroundImpulseAlignThreshDeg;                                              // 0x0030 (size: 0x4)
    float OnGroundImpulseTimeThresh;                                                  // 0x0034 (size: 0x4)
    float OnGroundImpulseGravityThreshDeg;                                            // 0x0038 (size: 0x4)
    float OnGroundImpulseGravityThreshFromAirDeg;                                     // 0x003C (size: 0x4)
    FName OnGroundImpulseIgnoreCollisionTag;                                          // 0x0040 (size: 0x8)
    float TerrainUpParallelThreshDeg;                                                 // 0x0048 (size: 0x4)
    bool TerrainUpAllowAdjust;                                                        // 0x004C (size: 0x1)
    float TerrainUpAlignThreshDeg;                                                    // 0x0050 (size: 0x4)
    float TerrainUpAlignTimeThresh;                                                   // 0x0054 (size: 0x4)
    float TerrainUpFilter90PctTime;                                                   // 0x0058 (size: 0x4)
    float OnGroundTransitionSpeed;                                                    // 0x005C (size: 0x4)
    float AirborneVelZMultiplier;                                                     // 0x0060 (size: 0x4)
    float AirborneVelGravityThreshDeg;                                                // 0x0064 (size: 0x4)
    FVector2D DirOrVelSpeedRange;                                                     // 0x0068 (size: 0x8)
    float DirOrVelAirborneFactor;                                                     // 0x0070 (size: 0x4)
    float CandidateForwFilter90PctTime;                                               // 0x0074 (size: 0x4)
    float UpForwardAngleThreshDeg;                                                    // 0x0078 (size: 0x4)
    float AirAngVelThreshDeg;                                                         // 0x007C (size: 0x4)
    bool AirUsesOnlyCntrlOrient;                                                      // 0x0080 (size: 0x1)
    float CurrentOrientFilter90PctTime;                                               // 0x0084 (size: 0x4)
    FVector SpeedLocalPosOffset;                                                      // 0x0088 (size: 0xC)
    FVector2D SpeedLocalPosOffsetRange;                                               // 0x0094 (size: 0x8)
    FRuntimeFloatCurve TargetDelayVsSpeed;                                            // 0x00A0 (size: 0x88)
    float TargetDelay;                                                                // 0x0128 (size: 0x4)
    FVector InterestOffset;                                                           // 0x012C (size: 0xC)
    FVector InterestOffsetAirborneMult;                                               // 0x0138 (size: 0xC)
    float InterestOffsetMultSpeed;                                                    // 0x0144 (size: 0x4)
    float InterestTerrainUpOffset;                                                    // 0x0148 (size: 0x4)
    bool bEliminateYaw;                                                               // 0x014C (size: 0x1)
    FVector DebugOffset;                                                              // 0x0150 (size: 0xC)
    float DebugOrientScale;                                                           // 0x015C (size: 0x4)
    float DebugTerrainUpScale;                                                        // 0x0160 (size: 0x4)
    float DebugMiscDirScale;                                                          // 0x0164 (size: 0x4)
    float DebugArrowSize;                                                             // 0x0168 (size: 0x4)
    float DebugThick;                                                                 // 0x016C (size: 0x4)
    FVector DebugSpecialOffset;                                                       // 0x0170 (size: 0xC)
    float DebugSpecialOrientScale;                                                    // 0x017C (size: 0x4)
    float DebugSpecialThick;                                                          // 0x0180 (size: 0x4)
    float DebugTransientDuration;                                                     // 0x0184 (size: 0x4)

}; // Size: 0x188

class UGameFollowTargetCameraBehavior : public UGameFollowTargetCameraBaseBehavior
{
    class UGameFollowTargetCameraParams* Params2;                                     // 0x0968 (size: 0x8)

}; // Size: 0x980

class UGameFollowTargetCameraConfig : public UGameFollowTargetCameraBaseConfig
{
    class UGameFollowTargetCameraParams* Params2;                                     // 0x0038 (size: 0x8)

}; // Size: 0x40

class UGameFollowTargetCameraParams : public UObject
{
    bool UseAdjustedTerrainUp;                                                        // 0x0028 (size: 0x1)
    FDataTableRowHandle GravityGatePresetHandle;                                      // 0x0030 (size: 0x10)

}; // Size: 0x40

class UGameFriendButton : public UFriendButton
{
    int32 PlayerNameLenForScrollbox;                                                  // 0x06E0 (size: 0x4)
    class UIgnitionAutomaticScrollBox* PlayerTextScrollBox;                           // 0x06E8 (size: 0x8)

    void UpdateScrollingWidget();
    void OnOnlineStatusRetrieved(bool bIsOnline);
    class UIgnitionTextBlock* GetPlayerNameTextBlock();
}; // Size: 0x6F0

class UGameFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UGameGameplayFunctionLibrary : public UBlueprintFunctionLibrary
{

    bool IsTimedCompetition(const class UObject* WorldContextObject);
    bool IsInSplitScreen(const class UObject* WorldContextObject);
    class APlayerController* GetSplitScreenSecondPlayerController(const class UObject* WorldContextObject);
    class APlayerController* GetPrimaryPlayerController(const class UObject* WorldContextObject);
    int32 GetEndRaceCompetitorsNumber(const class UObject* WorldContextObject);
}; // Size: 0x28

class UGameGhostManagerComponent : public UIgnitionGhostManagerComponent
{
    FGameGhostManagerComponentOnGhostVisibilityChanged OnGhostVisibilityChanged;      // 0x01E0 (size: 0x10)
    void OnGhostVisibilityChanged(bool bIsActive);
    TMap<class EIgnitionPlatform, class FGhostPlatformSpecificSettings> PlatformSpecificSettings; // 0x01F0 (size: 0x50)
    class UGameTimeUploadComponent* TimeUploadComponent;                              // 0x0240 (size: 0x8)
    class UGhostSaveDataManager* GhostSaveDataManager;                                // 0x0248 (size: 0x8)
    class ATimeAttackCompetition* TimeAttackCompetition;                              // 0x0250 (size: 0x8)
    class UInputComponent* InputComponent;                                            // 0x0258 (size: 0x8)

    void HandleTimeBeaten(class UIgnitionGhostManagerComponent* InGhostManager, int32 InGhostIndex, bool InUpdated);
    void ChangeGhostVisibility();
}; // Size: 0x268

class UGameIconNavigationButton : public UGameNavigationButton
{
    class UDataTable* IconsDataTable;                                                 // 0x07E0 (size: 0x8)
    class UImage* Icon;                                                               // 0x07E8 (size: 0x8)
    class UIgnitionTextBlock* NavIconsSeparator;                                      // 0x07F0 (size: 0x8)

    void InitializeIconNavigationButton(class UImage* InIcon, class UIgnitionTextBlock* InNavIconsSeparator, class UIgnitionButton* InButton, class UNavigationDynamicIcon* InNavigationIcon, class UNavigationDynamicIcon* InNavigationIcon2, class UNavigationDynamicIcon* InNavigationIcon3, class UNavigationDynamicIcon* InNavigationIcon4);
}; // Size: 0x7F8

class UGameInitializeActivitiesFsmState : public UInitializeActivitiesFsmState
{
}; // Size: 0x68

class UGameInviteFriendDialog : public UInviteFriendOverlay
{
    FName CloseParameter;                                                             // 0x0410 (size: 0x8)
    TArray<FString> InviteFriendsQueue;                                               // 0x0418 (size: 0x10)

    void ShowNextInvite();
    void OnInviteSuccess(FString Name);
    void OnInviteError(FString Name);
    void OnAction(const class APlayerController* Sender, FString Action, FString Parameter);
    class UPanelWidget* GetOnlineList();
    class UPanelWidget* GetOfflineList();
}; // Size: 0x428

class UGameLayersPbrSubmitPass : public UGameBaseSubmitPass
{
    class UProjectionDataManager* DataManager;                                        // 0x0378 (size: 0x8)

}; // Size: 0x388

class UGameLeaderboard : public UIgnitionMileNetLeaderboard
{
}; // Size: 0x170

class UGameLeaderboardRow : public UIgnitionMileNetLeaderboardRow
{
    int32 RarityIndex;                                                                // 0x0098 (size: 0x4)
    float Time;                                                                       // 0x009C (size: 0x4)
    FName PlayerTag;                                                                  // 0x00A0 (size: 0x8)
    FName BackgroundName;                                                             // 0x00A8 (size: 0x8)
    FName ProfileIconName;                                                            // 0x00B0 (size: 0x8)

}; // Size: 0xB8

class UGameLeaderboardRowWidget : public UIgnitionLeaderboardRowWidget
{
    FSlateColor PlayerTextColor;                                                      // 0x06D8 (size: 0x28)
    TArray<class UTexture2D*> RarityTextures;                                         // 0x0700 (size: 0x10)
    class UIgnitionTextBlock* RankText;                                               // 0x0710 (size: 0x8)
    class UIgnitionTextBlock* PlayerName;                                             // 0x0718 (size: 0x8)
    class UDynamicImage* PlayerProfileImage;                                          // 0x0720 (size: 0x8)
    class UDynamicImage* PlayerProfileIcon;                                           // 0x0728 (size: 0x8)
    class UIgnitionTextBlock* PlayerNickname;                                         // 0x0730 (size: 0x8)
    class UDynamicImage* PlayerVehicleImage;                                          // 0x0738 (size: 0x8)
    class UImage* RarityImage;                                                        // 0x0740 (size: 0x8)
    class UIgnitionTextBlock* TimeText;                                               // 0x0748 (size: 0x8)
    bool bShowPlatformIcon;                                                           // 0x0750 (size: 0x1)
    FName LeaderboardRowPlatformName;                                                 // 0x0754 (size: 0x8)
    bool bShowPlatformIconLeft;                                                       // 0x075C (size: 0x1)
    bool bIsLocalPlayerProfile;                                                       // 0x075D (size: 0x1)
    class UCanvasPanel* CrossPlay_Right;                                              // 0x0760 (size: 0x8)
    class UImage* ImgDevice_1;                                                        // 0x0768 (size: 0x8)

    void UpdateProfileInfo(const FName& PlayerProfileTagName, const FName& PlayerProfileBackGroundName, const FName& PlayerProfileIconName);
}; // Size: 0x770

class UGameLoadEnvironmentInitializationCondition : public UStreamingFlushedInitializationCondition
{
    TArray<FString> LevelsToLoad;                                                     // 0x0030 (size: 0x10)

}; // Size: 0x40

class UGameLoadLevelsInitializationCondition : public UInitializationCondition
{
    TSubclassOf<class UIgnitionLoadStreamableLevelsFsmStateBehavior> StreamableLevelsBehaviorClass; // 0x0030 (size: 0x8)
    TArray<FName> LevelsToLoad;                                                       // 0x0038 (size: 0x10)
    bool bLoadDBLevels;                                                               // 0x0048 (size: 0x1)
    bool bLoadAuthoringLevels;                                                        // 0x0049 (size: 0x1)
    bool bLoadScalabilityLevels;                                                      // 0x004A (size: 0x1)
    class UIgnitionLoadStreamableLevelsFsmStateBehavior* StreamableLevelsBehavior;    // 0x0050 (size: 0x8)

}; // Size: 0x58

class UGameLoadTrackFromRawDataCondition : public UInitializationCondition
{
    class ATrackEditor* TrackEditor;                                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

class UGameLocalization : public UGameInstanceSubsystem
{

    class UGameLocalization* Get(const class UObject* InWorldContextObject);
    void FillPlayerNameText(class UIgnitionTextBlock* TextBlock, FString InPlayerName);
    FString DecorateVehicleWith_TM_Name(const FName& InVehicleName);
    FString DecorateVehicleWith_R_Name(const FName& InVehicleName);
    FString DecorateVehicleSelectionInfoImmunityDescription(const FName& InImmunityDescriptionId);
    FString DecorateVehicleNameWithSymbol(const FName& InVehicleName, ECarSuffixType Suffix);
    FString DecorateVehicleName(const FName& InVehicleName);
    FString DecorateTrackEditorModuleName(const FName& InModuleKey);
    FString DecorateTrackEditorInteractiveObjectName(const FName& InInteractiveObjectKey);
    FString DecorateTrackEditorCustomization(const FName& InCustomizationKey);
    FString DecorateTrackDifficultyName(const FName& InTrackDifficultyKey);
    FString DecorateSeriesName(const FName& InSeriesName);
    FString DecorateRarityName(int32 InRarityIndex);
    FString DecorateProfileTagName(const FName& InTagKey);
    FString DecorateProfileCardName(const FName& InCardKey);
    FString DecorateProfileBackgroundName(const FName& InBackgroundKey);
    FString DecorateProfileAvatarName(const FName& InAvatarKey);
    FString DecorateOfficialTrackName(const FName& InTrackKey);
    FString DecorateManufacturerName(const FName& InManufacturerName);
    FString DecorateEnvironmentName(const FName& InEnvironmentKey);
    FString DecorateDLCName(const FName& InDLCKey);
    FString DecorateDLCDetail(const FName& InItemKey, EDLCDetailType DLCDetailType);
    FString DecorateDLCDescription(const FName& InDLCKey);
    FString DecorateCareerVehicleRewardDescription(const FName& InRewardVehicleKey);
    FString DecorateCareerRewardType(const FName& InRewardTypeKey);
    FString DecorateCareerRewardDescription(const FName& InRewardGenericKey);
    FString DecorateCareerPadName(const FName& InCareerPadKey);
    FString DecorateCareerPadHint(const FName& InCareerPadKey);
    FString DecorateBasementVariantValue(const FName& InTabValue);
    FString DecorateBasementSlotName(const FName& InTabValue);
    FString DecorateBasementAreaTabValue(const FName& InTabValue);
}; // Size: 0x30

class UGameManualRespawnComponent : public UIgnitionActorComponent
{
    FName RespawnAction;                                                              // 0x00C0 (size: 0x8)
    float BoostFuelGained;                                                            // 0x00C8 (size: 0x4)
    float RespawnTime;                                                                // 0x00CC (size: 0x4)
    float HintTime;                                                                   // 0x00D0 (size: 0x4)
    class ARaceGameMode* RaceGameMode;                                                // 0x00D8 (size: 0x8)
    class UGameCurveFollower* CurveFollower;                                          // 0x00E0 (size: 0x8)

    void OnRespawnEvent(class AIgnitionVehiclePawn* Sender);
    void OnPauseAction();
}; // Size: 0x100

class UGameMatchmakingFsmState : public UMpMatchmakingFsmState
{
    TSubclassOf<class UMatchmakingPage> PageClass;                                    // 0x0108 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0110 (size: 0x10)
    TArray<FName> DisableOnCompletedButtons;                                          // 0x0120 (size: 0x10)
    FText CancelMessageText;                                                          // 0x0130 (size: 0x18)
    FText LobbyFoundMessageText;                                                      // 0x0148 (size: 0x18)
    class UMatchmakingPage* Page;                                                     // 0x0160 (size: 0x8)

}; // Size: 0x168

class UGameMenuSceneCarBackgroundHandler : public UGameMenuSceneCarHandler
{
    FName BackgroundTag;                                                              // 0x0288 (size: 0x8)
    FName BackgroundTextureParamName;                                                 // 0x0290 (size: 0x8)
    FName BackroundLibraryName;                                                       // 0x0298 (size: 0x8)
    class UStaticMeshComponent* BackgroundMeshComponent;                              // 0x02A8 (size: 0x8)

}; // Size: 0x2B0

class UGameMenuSceneCarHandler : public UGameMenuSceneFadeSubjectHandler
{
    bool ForceResidentTexture;                                                        // 0x0208 (size: 0x1)

    void VehiclePipelineExecuted(EPipelineExecResult Result);
}; // Size: 0x290

class UGameMenuSceneCareerHandler : public UGameMenuSceneHandler
{
}; // Size: 0x38

class UGameMenuSceneEditorHandler : public UGameMenuSceneFadeSubjectHandler
{
    bool ForceResidentTexture;                                                        // 0x0208 (size: 0x1)
    FName NameActorCameraViewTarget;                                                  // 0x020C (size: 0x8)
    bool bHideCarOnCustomization;                                                     // 0x0214 (size: 0x1)
    class AProjectionCamera* ProjectionEditorCamera;                                  // 0x0328 (size: 0x8)

}; // Size: 0x330

class UGameMenuSceneFadeSubjectHandler : public UGameMenuSceneSubjectHandler
{
    float PopOutTime;                                                                 // 0x01D0 (size: 0x4)
    float StartLoadEventDelay;                                                        // 0x01D4 (size: 0x4)
    float EndLoadEventDelay;                                                          // 0x01D8 (size: 0x4)
    float PopInTime;                                                                  // 0x01DC (size: 0x4)
    float WaitTime;                                                                   // 0x01E0 (size: 0x4)

}; // Size: 0x210

class UGameMenuSceneHandler : public UObject
{
    EGameMenuSceneManagerMode Mode;                                                   // 0x0028 (size: 0x1)
    int32 PlayerControllerIndex;                                                      // 0x002C (size: 0x4)

}; // Size: 0x38

class UGameMenuSceneManagerFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bChangeSceneModeOnEnter;                                                     // 0x0028 (size: 0x1)
    EGameMenuSceneManagerMode SceneModeOnEnter;                                       // 0x0029 (size: 0x1)
    bool bChangeSceneModeOnExit;                                                      // 0x002A (size: 0x1)
    EGameMenuSceneManagerMode SceneModeOnExit;                                        // 0x002B (size: 0x1)
    bool bTriggerTransitionOnEnter;                                                   // 0x002C (size: 0x1)
    FName TransitionToTrigger;                                                        // 0x0030 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x0038 (size: 0x8)

}; // Size: 0x40

class UGameMenuSceneSubjectHandler : public UGameMenuSceneHandler
{
    float SubjectAngularSpeed;                                                        // 0x0038 (size: 0x4)
    float SubjectAngularManipStrenght;                                                // 0x003C (size: 0x4)
    FViewTargetTransitionParams ManipTransitionParams;                                // 0x0040 (size: 0x10)
    float CameraAngularSpeed;                                                         // 0x0050 (size: 0x4)
    class AActor* Subject;                                                            // 0x0058 (size: 0x8)
    class ACameraActor* Camera;                                                       // 0x0060 (size: 0x8)
    class ACameraActor* ManipCamera;                                                  // 0x0068 (size: 0x8)
    class ACameraActor* MTManipCamera;                                                // 0x0070 (size: 0x8)
    FName SubjectTag;                                                                 // 0x0078 (size: 0x8)
    FName CameraTag;                                                                  // 0x0080 (size: 0x8)
    FName ManipCameraTag;                                                             // 0x0088 (size: 0x8)
    FName MonsterTruckManipCameraTag;                                                 // 0x0090 (size: 0x8)
    bool bUseMonsterTruckCamera;                                                      // 0x0098 (size: 0x1)
    class UInputComponent* InputComponent;                                            // 0x00A0 (size: 0x8)
    class APlayerController* PlayCntrl;                                               // 0x00A8 (size: 0x8)

    void RotateZWithInput(float Value);
}; // Size: 0x1D0

class UGameMenuSceneTimeShopHandler : public UGameMenuSceneFadeSubjectHandler
{
}; // Size: 0x250

class UGameMenuSceneTrackHandler : public UGameMenuSceneFadeSubjectHandler
{
    TSubclassOf<class ATrackEditor> TrackEditorClass;                                 // 0x0208 (size: 0x8)
    float XYRadius;                                                                   // 0x0210 (size: 0x4)
    float MaxHeight;                                                                  // 0x0214 (size: 0x4)
    bool HideUnwantedChildCompos;                                                     // 0x0218 (size: 0x1)
    bool ShowInvisibleModules;                                                        // 0x0219 (size: 0x1)
    bool ShowBillboards;                                                              // 0x021A (size: 0x1)
    bool UseTrackRootBounds;                                                          // 0x021B (size: 0x1)
    TArray<FGameMenuSceneTrackBillEntry> BillboardEntries;                            // 0x0220 (size: 0x10)
    float FakeAsyncTime;                                                              // 0x0230 (size: 0x4)
    class ATargetPoint* TrackTarget;                                                  // 0x0238 (size: 0x8)
    FName TrackTargetTag;                                                             // 0x0240 (size: 0x8)
    float BillsBoundsScale;                                                           // 0x0248 (size: 0x4)
    float BillsFixedBoundsRadius;                                                     // 0x024C (size: 0x4)
    class ATrackEditor* TrackEditor;                                                  // 0x0250 (size: 0x8)
    TArray<class UMaterialBillboardComponent*> Billboards;                            // 0x0258 (size: 0x10)

}; // Size: 0x290

class UGameMenuTrackBillboardComponent : public UMaterialBillboardComponent
{
    float FixedBoundsRadius;                                                          // 0x0460 (size: 0x4)

}; // Size: 0x470

class UGameMonsterTruckPodiumCameraSequence : public UIgnitionPathCameraSequence
{
    TArray<class ULevelSequence*> StandardLevelSequenceAsset;                         // 0x0108 (size: 0x10)
    TArray<class ULevelSequence*> MTLevelSequenceAsset;                               // 0x0118 (size: 0x10)
    int32 PodiumPositions;                                                            // 0x0128 (size: 0x4)
    TArray<class ULevelSequence*> LevelSequences;                                     // 0x0130 (size: 0x10)

    void OnSequenceFinished();
}; // Size: 0x1C0

class UGameMotionDeviceComponent : public UIgnitionMotionDeviceComponent
{
}; // Size: 0x328

class UGameMotionDeviceFxThrottleElement : public UIgnitionMotionDeviceFxThrottleElement
{
    TArray<int32> ThrottlePositionStrengthOnStartFailed;                              // 0x0060 (size: 0x10)

}; // Size: 0x70

class UGameMpFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UGameMpPlayerControllerCommonComponent : public UMpPlayerControllerCommonComponent
{

    void SendReleasedTrackDLCs(const TArray<FName>& InReleasedEnviroments);
    void SendPlayerAlone();
    void SendForceStartTimer();
    void ReceiveUGCBlocked(FString ErrorCode);
    void ReceiveServerDownloadTrackFailure(FString ErrorCode);
    void ReceiveClientDownloadTrackFailure(FString ErrorCode);
    void ReceiveClientDownloadTrackBlocked(FString ErrorCode);
}; // Size: 0x168

class UGameNavigationButton : public UIgnitionNavigationButton
{
    FName AutoSetupButtonId;                                                          // 0x0730 (size: 0x8)
    FName HoldingSoundEvent;                                                          // 0x0738 (size: 0x8)
    FName HoldEndSoundEvent;                                                          // 0x0740 (size: 0x8)
    FName HoldProgressMaterialParamName;                                              // 0x0748 (size: 0x8)
    class UNavigationDynamicIcon* ModifierNavigationIcon;                             // 0x07A0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x07A8 (size: 0x8)
    class UImage* HoldProgressImage;                                                  // 0x07B0 (size: 0x8)
    class UWidgetAnimation* StartHoldAnimation;                                       // 0x07B8 (size: 0x8)
    class UWidgetAnimation* EndHoldAnimation;                                         // 0x07C0 (size: 0x8)
    class UHoldButtonManager* HoldButtonManager;                                      // 0x07C8 (size: 0x8)

    void RemovePlayGoLimitations();
    void RefreshUI();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshHoldStateUI(bool bInIsHoldButton);
    void PlayEnterAnimation();
    void OnInputDeviceChanged(int32 InPlayerIndex, EInputType InInputType);
    void OnHoldStarted();
    void OnHoldProgressChanged(float InPercentageValue);
    void OnHoldCleared();
    void OnHoldAccepted();
    FGameSpecificNavigationButtonConfiguration GetNavigationButtonExtraConfiguration();
}; // Size: 0x7E0

class UGameObjectPoolInitCondition : public UInitializationCondition
{
    TArray<class TSubclassOf<AGameObjectPool>> Pools;                                 // 0x0030 (size: 0x10)

}; // Size: 0x40

class UGameObjectReplayTrack : public UReplayTrack
{
    TArray<TScriptInterface<IReplayableGameObject>> Replayables;                      // 0x00F0 (size: 0x10)

}; // Size: 0x100

class UGameObjectTimeManagerInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UGameOnlineSessionManager : public UOnlineSessionManager
{
    class UDataTable* SessionPropertiesConversionDataTable;                           // 0x08C8 (size: 0x8)
    int32 MaxOnlineCompetitors;                                                       // 0x08D0 (size: 0x4)
    FString MainMenuLevelName;                                                        // 0x08D8 (size: 0x10)
    FName MpInitBeforeJoinEntryPoint;                                                 // 0x08E8 (size: 0x8)
    FName MpInitCheckCrossplayBeforeJoinEntryPoint;                                   // 0x08F0 (size: 0x8)
    FName MpInviteToCreateEntryPoint;                                                 // 0x08F8 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> LeaveSessionDialogClass;                       // 0x0900 (size: 0x8)
    FName CreatorLeaveRaceTextId;                                                     // 0x0908 (size: 0x8)
    FName ClientLeaveRaceTextId;                                                      // 0x0910 (size: 0x8)
    FName CreatorLeaveLobbyTextId;                                                    // 0x0918 (size: 0x8)
    FName CreatorAloneLeaveLobbyTextId;                                               // 0x0920 (size: 0x8)
    FName ClientLeaveLobbyTextId;                                                     // 0x0928 (size: 0x8)
    FName PlayGoInviteTextId;                                                         // 0x0930 (size: 0x8)
    FName ActivityUnavailableId;                                                      // 0x0938 (size: 0x8)
    FName FirstBootInviteTextId;                                                      // 0x0940 (size: 0x8)
    FName SplitScreenErrorDialogId;                                                   // 0x0948 (size: 0x8)
    FName UsernameArgumentId;                                                         // 0x0950 (size: 0x8)
    TSubclassOf<class UFirstBootInviteOverlay> FirstBootOverlayClass;                 // 0x0958 (size: 0x8)
    FName FirstBootOverlayLayer;                                                      // 0x0960 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> InviteRequestDialogClass;                      // 0x0968 (size: 0x8)
    TSubclassOf<class UGameSpecificDialog> WebNotificationDialogDialogClass;          // 0x0970 (size: 0x8)
    FName DialogID;                                                                   // 0x0978 (size: 0x8)
    float WebNotificationDelay;                                                       // 0x0980 (size: 0x4)
    FString MatchmakingSanction;                                                      // 0x0988 (size: 0x10)
    FString Alias;                                                                    // 0x0998 (size: 0x10)
    class UGameSpecificDialog* WebNotificationDialog;                                 // 0x09E8 (size: 0x8)

    void ShowWebNotificationDialog();
    void ShowInviteRequest();
    void OnEASLogin(const bool bIsLoggingIn);
}; // Size: 0x9F0

class UGameOptions : public UIgnitionWorldObject
{
}; // Size: 0x28

class UGameOptionsFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UGameParticlePoolInitCond : public UInitializationCondition
{
}; // Size: 0x30

class UGameParticlesManagerInitCondition : public UInitializationCondition
{
}; // Size: 0x38

class UGamePerformanceActorInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UGamePerformanceManager : public UObject
{
    int32 HumanMinLod;                                                                // 0x0028 (size: 0x4)
    int32 AIMinLod;                                                                   // 0x002C (size: 0x4)
    int32 HumanForceLod;                                                              // 0x0030 (size: 0x4)
    int32 AIForceLod;                                                                 // 0x0034 (size: 0x4)
    int32 FreeCameraLod;                                                              // 0x0038 (size: 0x4)
    int32 AIEnableSkeletalMeshOptimization;                                           // 0x003C (size: 0x4)
    int32 AIOverrideShadowCastBehavior;                                               // 0x0040 (size: 0x4)
    EShadowCastBehavior AIShadowCastBehavior;                                         // 0x0044 (size: 0x1)

}; // Size: 0x48

class UGamePhotoModeManager : public UIgnitionWorldObject
{
    class UFreeCameraPage* FreeCameraPageRef;                                         // 0x0028 (size: 0x8)
    class UCameraComponent* FreeCamera;                                               // 0x0030 (size: 0x8)
    class UCanvasPanelSlot* LogoSlot;                                                 // 0x0038 (size: 0x8)
    class UWidget* Logo;                                                              // 0x0040 (size: 0x8)
    class AGameFreeCameraActor* FreeCameraActor;                                      // 0x0048 (size: 0x8)
    class UIgnitionPhotoMode* IgnitionPhotoModeManager;                               // 0x0058 (size: 0x8)
    bool bAutoFocusDebug;                                                             // 0x0060 (size: 0x1)
    float MaxFocusDistance;                                                           // 0x0064 (size: 0x4)
    FName MirrorsCaptureLocationSocketName;                                           // 0x0068 (size: 0x8)
    class AGameReplayManagerActor* ReplayController;                                  // 0x0090 (size: 0x8)
    class AIgnitionSceneCaptureActor* SceneCaptureActor;                              // 0x00A0 (size: 0x8)
    class UCurveFloat* GammaCorrectionCurve;                                          // 0x0128 (size: 0x8)
    float CurrentShutterSpeed;                                                        // 0x0130 (size: 0x4)
    TArray<float> SampleRate;                                                         // 0x0138 (size: 0x10)
    int32 RenderTargetWidth;                                                          // 0x0148 (size: 0x4)
    int32 RenderTargetHeight;                                                         // 0x014C (size: 0x4)
    class UReplayInstance* ReplayInstance;                                            // 0x0158 (size: 0x8)
    class AIgnitionGameMode* GameMode;                                                // 0x0160 (size: 0x8)
    class UGameGhostManagerComponent* GhostManager;                                   // 0x0168 (size: 0x8)

    void UninitializeManager();
    void OnFinished(class UIgnitionSceneCaptureComponent* InSender);
    void OnCapture(class UIgnitionSceneCaptureComponent* InSender);
    void InitializeManager(class UIgnitionPhotoMode* InPhotoModeMgr, class UFreeCameraPage* inFreeCameraPage, class UCameraComponent* InCameraComponent, class UWidget* Logo);
    void ApplySwitchEffect(FName InOptionName, FName InOptionValue);
    float ApplySliderEffect(FName InOptionName, float InOptionValue, float InOptionMaxValue);
}; // Size: 0x178

class UGamePlayCutsceneWidget : public UIgnitionPlayCutsceneWidget
{
    FGamePlayCutsceneWidgetOnVideoEnded OnVideoEnded;                                 // 0x0300 (size: 0x10)
    void VideoPlaybackEvent();
    FGamePlayCutsceneWidgetOnVideoStopped OnVideoStopped;                             // 0x0310 (size: 0x10)
    void VideoPlaybackEvent();
    bool StopPlayerOnDestruct;                                                        // 0x0320 (size: 0x1)
    float PlayDelaySec;                                                               // 0x0324 (size: 0x4)
    class UWidgetAnimation* LoadVideoFadeInAnimation;                                 // 0x0328 (size: 0x8)

    void StopVideo();
    void PlayVideo(FString InSourceName, bool InLooped, bool InPlayAudio);
    void OnStopVideo();
    void OnEndVideo();
    void OnBeforePlayVideo();
    void OnAfterPlayVideo();
    void _OnDelayedPlayTimeout();
}; // Size: 0x350

class UGameProjectionDataConverter : public UProjectionDataConverter
{
    class UDataTable* ColorDataTable;                                                 // 0x0048 (size: 0x8)
    class UDataTable* DecalsDataTable;                                                // 0x0050 (size: 0x8)

}; // Size: 0x58

class UGameProjectionDataRetriever : public UProjectionDataRetriever
{
    class UDataTable* ColorDataTable;                                                 // 0x0028 (size: 0x8)
    class UDataTable* PbrColorDataTable;                                              // 0x0030 (size: 0x8)
    class UDataTable* DecalsIconDataTable;                                            // 0x0038 (size: 0x8)
    class UDataTable* DecalsDataTable;                                                // 0x0040 (size: 0x8)

}; // Size: 0x48

class UGameRaceConfigurator : public URaceConfigurator
{
    EEventType EventType;                                                             // 0x00A0 (size: 0x1)
    FRaceSelectionData RaceSelection;                                                 // 0x00A8 (size: 0x28)
    TArray<FIgnitionNumericConsoleVariable> NumericVariables;                         // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class UGameRaceElementSpawnerComponent : public UIgnitionRaceElementSpawnerComponent
{
    TArray<class TSubclassOf<AActor>> RaceElementsToSpawnOfflineOnly;                 // 0x00D8 (size: 0x10)
    TArray<class TSubclassOf<AActor>> RaceElementsToSpawnOnlineOnly;                  // 0x00E8 (size: 0x10)
    TArray<class TSubclassOf<AActor>> RaceElementsToSpawnOnDedicatedServerOnly;       // 0x00F8 (size: 0x10)
    TArray<class TSubclassOf<AActor>> RaceElementsToSpawnPlayerOneOnly;               // 0x0108 (size: 0x10)

}; // Size: 0x118

class UGameRaceSubmitPass : public UGameBaseSubmitPass
{
}; // Size: 0x4D8

class UGameRealTimeMultiplayerComponent : public UIgnitionRealTimeMultiplayerComponent
{
}; // Size: 0xD0

class UGameReplayPageLogic : public UGameSpecificPage
{
    bool bUIVisible;                                                                  // 0x0378 (size: 0x1)
    bool bHasUIJustReturnedVisible;                                                   // 0x0379 (size: 0x1)
    FName MaterialInstanceProgressParameter;                                          // 0x037C (size: 0x8)
    class UImage* ProgressBar;                                                        // 0x0388 (size: 0x8)
    class UImage* PlayPause_Icon;                                                     // 0x0390 (size: 0x8)
    class UIgnitionTextBlock* ReplaySpeedText;                                        // 0x0398 (size: 0x8)
    class UHorizontalBox* ChangeCameraTarget;                                         // 0x03A0 (size: 0x8)
    class UHUDLeaderboardRowWidget* CurrentCompetitorInfoWidget;                      // 0x03A8 (size: 0x8)
    class UWidgetAnimation* ShowUIAnimation;                                          // 0x03B0 (size: 0x8)
    class UWidgetAnimation* HideUIAnimation;                                          // 0x03B8 (size: 0x8)

    void UpdateCameraText(const FText& InCameraText);
    void ShowUI();
    void ShowSpeedMultiplier(float Speed);
    void OnShowUI();
    void OnHideUI();
    void OnButtonInteraction(const FName& ButtonId);
    void OnAnyInputGiven();
    void HideUI();
    void AnyKeyPressed__DelegateSignature();
}; // Size: 0x3F0

class UGameReplicaHandler : public UPhysicsPredictorReplicaHandler
{
}; // Size: 0x88

class UGameRespawnBox : public UBoxComponent
{

    void BeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x480

class UGameRespawnSphere : public USphereComponent
{

    void BeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x470

class UGameResultItem : public UIgnitionResultItem
{
    float CurrentLapDistance;                                                         // 0x0068 (size: 0x4)
    int32 Lap;                                                                        // 0x006C (size: 0x4)
    float RaceTime;                                                                   // 0x0070 (size: 0x4)
    bool bHasFinished;                                                                // 0x0074 (size: 0x1)
    bool bBackTrackLap;                                                               // 0x0075 (size: 0x1)
    float LapStartTime;                                                               // 0x0078 (size: 0x4)
    FCheckpointsHistory CheckpointsHistory;                                           // 0x0080 (size: 0x20)

}; // Size: 0xA0

class UGameResultsManager : public UIgnitionCompetitionResultComponent
{
}; // Size: 0x100

class UGameRiderData : public UIgnitionPilotData
{
    FRiderCustomizationData RiderCustomizationData;                                   // 0x0030 (size: 0x18)

}; // Size: 0x48

class UGameSERApplyTargetSideDistance : public UGameAIFSMService
{
}; // Size: 0x30

class UGameSERApplyTargetSideDistanceData : public UIgnitionAIData
{
    float TargetPointSideMovementTimeScale;                                           // 0x0028 (size: 0x4)
    float StartingGridDuration;                                                       // 0x002C (size: 0x4)
    bool bForceSideDistance;                                                          // 0x0030 (size: 0x1)
    float ForcedSideDistancePercentage;                                               // 0x0034 (size: 0x4)

}; // Size: 0x38

class UGameSERBoost : public UGameAIFSMService
{
}; // Size: 0x48

class UGameSERBoostData : public UIgnitionAIData
{
    TArray<FBoostPoints> TargetPoints;                                                // 0x0028 (size: 0x10)
    FRuntimeFloatCurve DifficultyMaxBoostAmountAtTimeCurve;                           // 0x0038 (size: 0x88)
    FRuntimeFloatCurve DifficultyTimeBetweenBoostCurve;                               // 0x00C0 (size: 0x88)
    bool bUseSplineError;                                                             // 0x0148 (size: 0x1)
    float MaxAngleErrorDegree;                                                        // 0x014C (size: 0x4)
    bool bUseTargetError;                                                             // 0x0150 (size: 0x1)
    float TargetErrorWeight;                                                          // 0x0154 (size: 0x4)
    float TangentErrorWeight;                                                         // 0x0158 (size: 0x4)
    float MaxTargetAngleErrorDegree;                                                  // 0x015C (size: 0x4)
    TMap<FString, float> StartingGridCooldowns;                                       // 0x0160 (size: 0x50)
    float LauncherCooldown;                                                           // 0x01B0 (size: 0x4)

}; // Size: 0x1B8

class UGameSERCommonInfo : public UGameAIFSMService
{
}; // Size: 0x38

class UGameSERCommonInfoData : public UIgnitionAIData
{
    float DriftTimerThreshold;                                                        // 0x0028 (size: 0x4)

}; // Size: 0x30

class UGameSERCurveSwitch : public UGameAIFSMService
{
    class AGameCompetitor* Competitor;                                                // 0x0060 (size: 0x8)

}; // Size: 0x68

class UGameSERCurveSwitchData : public UIgnitionAIData
{
    FClampedRangeTranslator SpeedToConnectionLookFrwCm;                               // 0x0028 (size: 0xA0)
    FClampedRangeTranslator SpeedToDeviatorRange;                                     // 0x00C8 (size: 0xA0)
    FClampedRangeTranslator SpeedToJokerRange;                                        // 0x0168 (size: 0xA0)
    bool bForceAltSpline;                                                             // 0x0208 (size: 0x1)
    bool bForceMainSpline;                                                            // 0x0209 (size: 0x1)
    TArray<FName> DragonDeviatorIgnoreList;                                           // 0x0210 (size: 0x10)

}; // Size: 0x220

class UGameSERForcedBehavior : public UGameAIFSMService
{
    class AGameBaseVehicle* GameBaseVehicle;                                          // 0x0030 (size: 0x8)

}; // Size: 0x38

class UGameSERInteractiveObjects : public UGameAIFSMService
{
    class AGameCompetitor* Competitor;                                                // 0x0080 (size: 0x8)

}; // Size: 0x88

class UGameSERInteractiveObjectsData : public UIgnitionAIData
{
    float StepSize;                                                                   // 0x0028 (size: 0x4)
    bool bForceLongitudinalOffset;                                                    // 0x002C (size: 0x1)
    float LogintudinalOffset;                                                         // 0x0030 (size: 0x4)
    bool bUseAlwaysBestMaxLocalUtility;                                               // 0x0034 (size: 0x1)
    bool bApplyFilter;                                                                // 0x0035 (size: 0x1)
    bool bCheckObjectsBehind;                                                         // 0x0036 (size: 0x1)
    int32 WindowFilter;                                                               // 0x0038 (size: 0x4)
    float SuggSpeedLerpFactor;                                                        // 0x003C (size: 0x4)
    float WindowSize;                                                                 // 0x0040 (size: 0x4)
    FVector2D GraphHeigthRange;                                                       // 0x0044 (size: 0x8)
    FClampedRangeTranslator CurvatureRToDistanceFromBorder;                           // 0x0050 (size: 0xA0)

}; // Size: 0xF0

class UGameSERRubberband : public UGameAIFSMService
{
    class AIgnitionCompetitionGameState* GameState;                                   // 0x0078 (size: 0x8)

}; // Size: 0x88

class UGameSERRubberbandData : public UIgnitionAIData
{
    FRubberbandZoneParams BehindHumanZone;                                            // 0x0028 (size: 0x540)
    FRubberbandZoneParams AroundHumanZone;                                            // 0x0568 (size: 0x540)
    FRubberbandZoneParams InFrontOfHumanZone;                                         // 0x0AA8 (size: 0x540)
    float RaceTime;                                                                   // 0x0FE8 (size: 0x4)
    bool bForceRubberbandDisabled;                                                    // 0x0FEC (size: 0x1)
    FColor BehindHumanDebugColor;                                                     // 0x0FF0 (size: 0x4)
    FColor AroundHumanDebugColor;                                                     // 0x0FF4 (size: 0x4)
    FColor InFrontOfHumanDebugColor;                                                  // 0x0FF8 (size: 0x4)
    FName RubberbandServiceID;                                                        // 0x0FFC (size: 0x8)
    float ProbabilityTimeDuration;                                                    // 0x1004 (size: 0x4)
    float FinishLineDeactivationDist;                                                 // 0x1008 (size: 0x4)

}; // Size: 0x1010

class UGameSERTargetUpdate : public UGameAIFSMService
{
}; // Size: 0x30

class UGameSERTargetUpdateData : public UIgnitionAIData
{
    float DeltaZero;                                                                  // 0x0028 (size: 0x4)
    float SpeedFactor;                                                                // 0x002C (size: 0x4)
    float SpeedExponential;                                                           // 0x0030 (size: 0x4)
    float LongBankingOffset;                                                          // 0x0034 (size: 0x4)
    FClampedRangeTranslator LongBankingToTargetDistMul;                               // 0x0038 (size: 0xA0)
    float TargetPointMovementTimeScale;                                               // 0x00D8 (size: 0x4)
    bool bForceMaxSpeed;                                                              // 0x00DC (size: 0x1)
    float MaxSpeed;                                                                   // 0x00E0 (size: 0x4)
    float MaxCurvRForRefSpeed;                                                        // 0x00E4 (size: 0x4)
    FClampedRangeTranslator LatBankingToLatAccMul;                                    // 0x00E8 (size: 0xA0)
    FClampedRangeTranslator CurvatureRToLatAccMul;                                    // 0x0188 (size: 0xA0)
    FClampedRangeTranslator CurrentSpeedToReferenceSpeedDistancePercentage;           // 0x0228 (size: 0xA0)

}; // Size: 0x2C8

class UGameSceneCustomizationInitializationCondition : public UStreamingFlushedInitializationCondition
{
}; // Size: 0x30

class UGameSerializer : public UIgnitionWorldObject
{
}; // Size: 0x78

class UGameSessionPropertiesControllerComponent : public USessionPropertiesControllerComponent
{

    void HandleReplicatedStateChanged();
    void HandlePlayerLeft(FString PlayerName, FString PlayerUniqueNetId);
    void HandlePlayerJoin(FString PlayerName, FString PlayerUniqueNetId);
}; // Size: 0x128

class UGameSetupSubsystem : public UGameInstanceSubsystem
{
    bool GameSetupSubsystemEnabled;                                                   // 0x0030 (size: 0x1)
    FString GameSetupVersion;                                                         // 0x0038 (size: 0x10)

    bool HideCarsRarity();
}; // Size: 0x360

class UGameSlipstreamPhysicsElement : public USlipstreamPhysicsElement
{
}; // Size: 0x98

class UGameSpecificBackground : public UIgnitionBackground
{
    class UWidgetAnimation* AutomaticEnterAnimation;                                  // 0x0288 (size: 0x8)

}; // Size: 0x290

class UGameSpecificButtonControllerLogic : public UIgnitionButtonControllerLogic
{
    TArray<class UWidgetAnimation*> AllFocusAnimations;                               // 0x0708 (size: 0x10)
    class UWidgetAnimation* CurrentFocusAnimation;                                    // 0x0718 (size: 0x8)
    class UWidgetAnimation* CurrentUnfocusAnimation;                                  // 0x0720 (size: 0x8)
    FText FallbackText;                                                               // 0x0728 (size: 0x18)
    class UWidgetAnimation* DefaultFocusAnimation;                                    // 0x0748 (size: 0x8)
    class UWidgetAnimation* DefaultUnfocusAnimation;                                  // 0x0750 (size: 0x8)
    class UWidgetAnimation* LockedFocusAnimation;                                     // 0x0758 (size: 0x8)
    class UWidgetAnimation* LockedUnfocusAnimation;                                   // 0x0760 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0768 (size: 0x8)

    void RefreshUI();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void PlayEnterAnimation();
    bool IsInputAssigned();
}; // Size: 0x770

class UGameSpecificButtonUserWidget : public UIgnitionButtonUserWidget
{
    TArray<FName> HoldActionNames;                                                    // 0x06B0 (size: 0x10)
    FName HoldProgressMaterialParamName;                                              // 0x06C0 (size: 0x8)
    FName HoldingSoundEventId;                                                        // 0x06C8 (size: 0x8)
    FName HoldEndSoundEventId;                                                        // 0x06D0 (size: 0x8)
    TArray<class UWidgetAnimation*> AllFocusAnimations;                               // 0x06D8 (size: 0x10)
    class UWidgetAnimation* CurrentFocusAnimation;                                    // 0x06E8 (size: 0x8)
    class UWidgetAnimation* CurrentUnfocusAnimation;                                  // 0x06F0 (size: 0x8)
    FName ScrollSound;                                                                // 0x06F8 (size: 0x8)
    bool bIsNew;                                                                      // 0x0700 (size: 0x1)
    class UWidgetAnimation* DefaultFocusAnimation;                                    // 0x0708 (size: 0x8)
    class UWidgetAnimation* DefaultUnfocusAnimation;                                  // 0x0710 (size: 0x8)
    class UWidgetAnimation* LockedFocusAnimation;                                     // 0x0718 (size: 0x8)
    class UWidgetAnimation* LockedUnfocusAnimation;                                   // 0x0720 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0728 (size: 0x8)
    class UImage* HoldIconImage;                                                      // 0x0730 (size: 0x8)
    class UImage* HoldProgressImage;                                                  // 0x0738 (size: 0x8)
    class UWidgetAnimation* StartHoldAnimation;                                       // 0x0740 (size: 0x8)
    class UWidgetAnimation* EndHoldAnimation;                                         // 0x0748 (size: 0x8)
    class UHoldButtonManager* HoldButtonManager;                                      // 0x07B8 (size: 0x8)

    void StopFocusAnimations();
    void RefreshUI();
    void RefreshOnlyUIText();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshHoldStateUI(bool bInIsHoldButton);
    void PlayEnterAnimation();
    void OnInputDeviceChanged(int32 InPlayerIndex, EInputType InInputType);
    void OnHoldStarted();
    void OnHoldProgressChanged(float InPercentageValue);
    void OnHoldCleared();
    void OnHoldAccepted();
    bool IsAnHoldButton();
    FName GetHoldAction();
    void CheckNewStatus();
}; // Size: 0x7D0

class UGameSpecificColorFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UGameSpecificControllerOptionsLogicPage : public UIgnitionControllerOptionsLogicPage
{
    class UCanvasPanel* WidgetsCanvas;                                                // 0x0438 (size: 0x8)
    class UScrollBox* WidgetsScrollBox;                                               // 0x0440 (size: 0x8)
    class UIgnitionSwitchView* DevicesSwitchWidget;                                   // 0x0448 (size: 0x8)
    class UIgnitionWidget* SeparatorForDevicesSwitchWidget;                           // 0x0450 (size: 0x8)
    class UDataTable* PlatformDevicesDataTable;                                       // 0x0458 (size: 0x8)
    bool bDisableButtonAssigning;                                                     // 0x0460 (size: 0x1)
    FName NormalChatGhostID;                                                          // 0x0464 (size: 0x8)
    FName SwitchChatGhostID;                                                          // 0x046C (size: 0x8)
    float ElementsEnterAnimationDelay;                                                // 0x0474 (size: 0x4)
    float ElementsUpdateAnimationDelay;                                               // 0x0478 (size: 0x4)
    TMap<class EIgnitionPlatform, class FInputKeyList> UnacceptedAdditionalKeysForPlatform; // 0x0498 (size: 0x50)
    TMap<class EIgnitionPlatform, class FInputKeyList> UnacceptedDenyEditAdditionalKeysForPlatform; // 0x04E8 (size: 0x50)
    FName KeyboardDeviceValueKey;                                                     // 0x0538 (size: 0x8)
    FName GamepadDeviceValueKey;                                                      // 0x0540 (size: 0x8)
    class UIgnitionFocusableWidget* CurrentFocusedWidget;                             // 0x0548 (size: 0x8)
    class UWidgetAnimation* AutomaticEnterAnimation;                                  // 0x0550 (size: 0x8)
    class UControllerOptionsAnimationManager* EnterAnimationManager;                  // 0x0558 (size: 0x8)

    void SetupPage();
    void PlayEnterAnimation();
    void OnDeviceReconnected(FDeviceAssociationData Params);
}; // Size: 0x578

class UGameSpecificDialog : public UIgnitionDialog
{
    FGameSpecificDialogConfiguration GameSpecificDialogConfiguration;                 // 0x03D0 (size: 0x68)
    class UDataTable* DialogButtonTextDataTable;                                      // 0x0438 (size: 0x8)
    class UDataTable* GameSpecificDialogConfigurationTable;                           // 0x0440 (size: 0x8)
    class UGameSpecificNavigationBar* NavigationBar;                                  // 0x0448 (size: 0x8)
    class UWidgetAnimation* AutomaticEnterAnimation;                                  // 0x0450 (size: 0x8)

    void OnNavigationButtonClicked(const FName& ButtonId);
    void OnBuildNavigationButton(const FName& InButtonId, const int32& InSlotIndex);
}; // Size: 0x458

class UGameSpecificFocusableWidget : public UIgnitionFocusableWidget
{
    FGameSpecificFocusableWidgetOnWidgetHovered OnWidgetHovered;                      // 0x02B8 (size: 0x10)
    void OnWidgetHoverStatusChange(const class UGameSpecificFocusableWidget* FocusableWidget);
    FGameSpecificFocusableWidgetOnWidgetUnHovered OnWidgetUnHovered;                  // 0x02C8 (size: 0x10)
    void OnWidgetHoverStatusChange(const class UGameSpecificFocusableWidget* FocusableWidget);
    TArray<class UWidgetAnimation*> AllFocusAnimations;                               // 0x02D8 (size: 0x10)
    class UWidgetAnimation* CurrentFocusAnimation;                                    // 0x02E8 (size: 0x8)
    class UWidgetAnimation* CurrentUnfocusAnimation;                                  // 0x02F0 (size: 0x8)
    class UWidgetAnimation* DefaultFocusAnimation;                                    // 0x02F8 (size: 0x8)
    class UWidgetAnimation* DefaultUnfocusAnimation;                                  // 0x0300 (size: 0x8)
    bool bFocusOnHover;                                                               // 0x0308 (size: 0x1)
    class UWidget* ListElementsSeparator;                                             // 0x0310 (size: 0x8)
    class UUserWidget* AnimatedWidget;                                                // 0x0318 (size: 0x8)
    FName ContextSoundId;                                                             // 0x0320 (size: 0x8)
    FName FocusedSoundId;                                                             // 0x0328 (size: 0x8)
    FName UnfocusedSoundId;                                                           // 0x0330 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0338 (size: 0x8)

    void SetFocusOnHover(bool bSetFocusOnHover);
    void RefreshUI();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void PlayEnterAnimation();
}; // Size: 0x340

class UGameSpecificGameInstance : public UIgnitionGameInstance
{
    class UGameConstants* GameConstants;                                              // 0x0620 (size: 0x8)
    class UCareerConstants* CareerConstants;                                          // 0x0628 (size: 0x8)
    TSubclassOf<class UInstallationOverlayWidget> InvalidIntentOverlayClass;          // 0x0630 (size: 0x8)
    class UInstallationOverlayWidget* InvalidIntentOverlayWidget;                     // 0x0638 (size: 0x8)
    class USettingsManager* SettingsManager;                                          // 0x0640 (size: 0x8)
    class UMilenetDataRetriever* MilenetDataRetriever;                                // 0x0648 (size: 0x8)
    class UCustomTrackRemoteDataManager* CustomTrackRemoteDataManager;                // 0x0650 (size: 0x8)
    TSoftClassPtr<USettingsManager> SettingsManagerClass;                             // 0x0658 (size: 0x28)
    TSubclassOf<class UProjectionDataManager> ProjectionDataManagerClass;             // 0x0680 (size: 0x8)
    TSubclassOf<class UProjectionSetManager> ProjectionSetManagerClass;               // 0x0688 (size: 0x8)

    void OnWindowDeactivated();
    void OnWindowActivated();
    void OnTerminate();
    class USettingsManager* GetSettingsManager();
    class UGameSpecificGameInstance* GetGameSpecificGameInstance(const class UObject* WorldContextObject);
}; // Size: 0x6F8

class UGameSpecificGameUserSettings : public UIgnitionGameUserSettings
{
    FName ResolutionScale;                                                            // 0x0120 (size: 0x8)
    FName Presets;                                                                    // 0x0128 (size: 0x8)
    FName AntiAlias;                                                                  // 0x0130 (size: 0x8)
    FName TextureDetails;                                                             // 0x0138 (size: 0x8)
    FName Anisotropic;                                                                // 0x0140 (size: 0x8)
    FName ShadowQuality;                                                              // 0x0148 (size: 0x8)
    FName Reflections;                                                                // 0x0150 (size: 0x8)
    FName Occlusion;                                                                  // 0x0158 (size: 0x8)
    FName DepthOfField;                                                               // 0x0160 (size: 0x8)
    FName MotionBlur;                                                                 // 0x0168 (size: 0x8)
    FName BloomQuality;                                                               // 0x0170 (size: 0x8)
    FName LensFlare;                                                                  // 0x0178 (size: 0x8)
    FName ParticleQuality;                                                            // 0x0180 (size: 0x8)
    FName DLSSMode;                                                                   // 0x0188 (size: 0x8)
    FName FSRMode;                                                                    // 0x0190 (size: 0x8)

}; // Size: 0x250

class UGameSpecificLobbyEventsFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
}; // Size: 0x28

class UGameSpecificLocalPlayer : public UIgnitionLocalPlayer
{
    TSubclassOf<class UNewElementsManager> NewElementsManagerClass;                   // 0x09E0 (size: 0x8)
    class UVehicleCollectionManager* VehicleCollectionManager;                        // 0x09E8 (size: 0x8)
    class UProfileCollectionManager* ProfileCollectionManager;                        // 0x09F0 (size: 0x8)
    class URacingSeasonCollectionManager* RacingSeasonCollectionManager;              // 0x09F8 (size: 0x8)
    class UOnlineStatisticsManager* OnlineStatisticsManager;                          // 0x0A00 (size: 0x8)
    class UTracksManager* TracksManager;                                              // 0x0A08 (size: 0x8)
    class UTrackModulesManager* TrackModulesManager;                                  // 0x0A10 (size: 0x8)
    class URewardsManager* RewardsManager;                                            // 0x0A18 (size: 0x8)
    class UBasementCollectionManager* BasementCollectionManager;                      // 0x0A20 (size: 0x8)
    class ULiveryRemoteGameDataManager* LiveryRemoteGameDataManager;                  // 0x0A28 (size: 0x8)
    class UGameUGCManager* GameUGCManager;                                            // 0x0A30 (size: 0x8)
    class UCareerManager* CareerManager;                                              // 0x0A38 (size: 0x8)
    class UPlayerCreditsOverlayManager* PlayerCreditsOverlayManager;                  // 0x0A40 (size: 0x8)
    class UPlayerProfileOverlayManager* PlayerProfileOverlayManager;                  // 0x0A48 (size: 0x8)
    class UTimeShopDataManager* TimeShopDataManager;                                  // 0x0A50 (size: 0x8)
    class UCarCollectionUIManager* CarCollectionUIManager;                            // 0x0A58 (size: 0x8)
    class UTimeShopUIManager* TimeShopUIManager;                                      // 0x0A60 (size: 0x8)
    class UBlindBoxManager* BlindBoxManager;                                          // 0x0A68 (size: 0x8)
    class UUnlockablesManager* UnlockablesManager;                                    // 0x0A70 (size: 0x8)
    class UProjectionEditorLocalProjectsManager* LocalProjectsManager;                // 0x0A78 (size: 0x8)
    class UTileMarketingOverlayManager* TileMarketingOverlayManager;                  // 0x0A80 (size: 0x8)
    class UGameAnalyticsEventsMenuManager* GameAnalyticsEventsMenuManager;            // 0x0A88 (size: 0x8)
    class UDLCStoreManager* DLCStoreManager;                                          // 0x0A90 (size: 0x8)
    class UNewElementsManager* NewElementsManager;                                    // 0x0A98 (size: 0x8)
    class UUGCContestManager* UGCContestManager;                                      // 0x0AA0 (size: 0x8)

    void OnLocalPlayerRemoved(class ULocalPlayer* RemovedPlayer);
}; // Size: 0xAC0

class UGameSpecificMileNetUnpairFSMState : public UMileNetUnpairFsmState
{
    FName LastChanceConfirmDialogMessage;                                             // 0x00C0 (size: 0x8)
    class UIgnitionDialog* LastChanceConfirmationDialog;                              // 0x00C8 (size: 0x8)

}; // Size: 0xD0

class UGameSpecificMpGameModeCommonComponent : public UMpGameModeCommonComponent
{
    FGameSpecificMpGameModeCommonComponentOnDownloadTrackFailure OnDownloadTrackFailure; // 0x0180 (size: 0x10)
    void ErrorCodeEvent(FString ErrorCode);

    class UGameSpecificMpGameModeCommonComponent* GetGameSpecificMpGameModeCommonComponent(const class UObject* WorldContextObject);
}; // Size: 0x190

class UGameSpecificNavigationBar : public UIgnitionNavigationBarOverlay
{
    FGameSpecificNavigationBarOnBuildButton OnBuildButton;                            // 0x02B8 (size: 0x10)
    void OnBuildNavigationButton(const FName& InButtonId, const int32& InSlotIndex);

    void HandleButtonClick(class UIgnitionButtonUserWidget* Button);
}; // Size: 0x2D8

class UGameSpecificOverlay : public UIgnitionOverlay
{
    class UWidgetAnimation* AutomaticEnterAnimation;                                  // 0x0288 (size: 0x8)

}; // Size: 0x290

class UGameSpecificPage : public UIgnitionPage
{
    class UButtonsListWidget* ButtonsListWidget;                                      // 0x02B8 (size: 0x8)
    class UGameSpecificNavigationBar* NavigationBar;                                  // 0x02C0 (size: 0x8)
    class UNavigationBarManager* NavigationBarManager;                                // 0x02C8 (size: 0x8)
    class UWidgetAnimation* AutomaticEnterAnimation;                                  // 0x02D0 (size: 0x8)

    void OnListButtonFocused(const class UGameSpecificButtonUserWidget* InButton);
    void OnListButtonClicked(const class UGameSpecificButtonUserWidget* InButton);
}; // Size: 0x2D8

class UGameSpecificPlayCutsceneBehaviour : public UIgnitionPlayCutsceneBehaviour
{
    FGameSpecificPlayCutsceneBehaviourEventOnCutscenePlaying EventOnCutscenePlaying;  // 0x00A8 (size: 0x10)
    void IgnitionPlayCutsceneBehaviorEvent(class UObject* InSender);
    bool bSkippable;                                                                  // 0x00B8 (size: 0x1)
    bool bEnableSkipWithDelay;                                                        // 0x00B9 (size: 0x1)
    bool bSkipEnabled;                                                                // 0x00BA (size: 0x1)
    FTimerHandle SkipEnableTimer;                                                     // 0x00C0 (size: 0x8)

    void SetSkipEnabled(bool bInSkipEnabled);
    bool GetSkipEnabled();
}; // Size: 0xC8

class UGameSpecificPlayerProfileSaveGame : public UIgnitionSaveGame
{
    class UPlayerProfile* PlayerProfile;                                              // 0x0048 (size: 0x8)
    TArray<FVehicleCollectionData> VehicleCollection;                                 // 0x0050 (size: 0x10)
    TArray<FProfileItemCollectionData> TagCollection;                                 // 0x0060 (size: 0x10)
    TArray<FProfileItemCollectionData> BackgroundCollection;                          // 0x0070 (size: 0x10)
    TArray<FProfileItemCollectionData> CardBackgroundCollection;                      // 0x0080 (size: 0x10)
    TArray<FProfileItemCollectionData> IconCollection;                                // 0x0090 (size: 0x10)
    TArray<FOfficialTrackProgressData> OfficialTrackProgress;                         // 0x00A0 (size: 0x10)
    TArray<FBasementCollectionData> VariantCollection;                                // 0x00B0 (size: 0x10)
    FBasementCustomizationData BasementConfiguration;                                 // 0x00C0 (size: 0x20)
    class UCareerData* CareerData;                                                    // 0x00E0 (size: 0x8)
    class UTrackModulesProgressData* TrackModulesProgressData;                        // 0x00E8 (size: 0x8)
    TArray<FRacingSeasonCollectionData> SeasonOneRacingSeasonRewardCollection;        // 0x00F0 (size: 0x10)
    TArray<FRacingSeasonCollectionData> SeasonTwoRacingSeasonRewardCollection;        // 0x0100 (size: 0x10)
    TArray<FRacingSeasonCollectionData> SeasonThreeRacingSeasonRewardCollection;      // 0x0110 (size: 0x10)
    TArray<FRacingSeasonCollectionData> SeasonFourRacingSeasonRewardCollection;       // 0x0120 (size: 0x10)
    TSet<FName> EncounteredDLCs;                                                      // 0x0130 (size: 0x50)
    TMap<class ENewElementType, class FNewElementsCollection> NewElementsCollection;  // 0x0180 (size: 0x50)
    TMap<class FString, class FTextureData> TileMarketingDownloadedTextures;          // 0x01D0 (size: 0x50)

}; // Size: 0x220

class UGameSpecificProfileHandlerFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogType;                          // 0x0058 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ErrorDialogType;                               // 0x0060 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ProfileDialogType;                             // 0x0068 (size: 0x8)
    FName NoProfileErrorMessage;                                                      // 0x0070 (size: 0x8)
    bool bUseCustomDialogLayer;                                                       // 0x0078 (size: 0x1)
    FName CustomDialogLayer;                                                          // 0x007C (size: 0x8)
    FString NavBarButtonAction;                                                       // 0x0088 (size: 0x10)
    FString BackParameter;                                                            // 0x0098 (size: 0x10)
    FName PlayerPorfileStatDialog;                                                    // 0x00A8 (size: 0x8)
    FGameSpecificDialogConfiguration PlayerProfileDialogConfig;                       // 0x00B0 (size: 0x68)
    FName OpenProfileButton;                                                          // 0x0118 (size: 0x8)
    FName BackButton;                                                                 // 0x0120 (size: 0x8)
    class UIgnitionDialog* ErrorDialog;                                               // 0x0128 (size: 0x8)
    TWeakObjectPtr<class UIgnitionDialog> PleaseWaitDialog;                           // 0x0130 (size: 0x8)
    TWeakObjectPtr<class UIgnitionDialog> ProfileDialog;                              // 0x0138 (size: 0x8)
    class UPlayerProfileStatsDialog* CastedProfileDialog;                             // 0x0140 (size: 0x8)

    void OnRightPage(class UIgnitionButtonUserWidget* InButton);
    void OnLeftPage(class UIgnitionButtonUserWidget* InButton);
    void CloseErrorDialog(EIgnitionDialogResponse Response);
}; // Size: 0x468

class UGameSpecificReplayInstance : public UReplayInstance
{
    TMap<class EIgnitionPlatform, class FReplayPlatformSpecificConfiguration> PerPlatformConfiguration; // 0x0138 (size: 0x50)

}; // Size: 0x188

class UGameSpecificScrollListView : public UIgnitionScrollListView
{
    int32 WindowSize;                                                                 // 0x0310 (size: 0x4)

    void ScrollPagePrev();
    void ScrollPageNext();
    class UWidget* GetLastWidgetInListForNavigation();
    class UWidget* GetFirstWidgetInListForNavigation();
    class UScrollBox* GetButtonContainer();
}; // Size: 0x318

class UGameSpecificStatisticsServiceFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UGameSpecificTextEntryButton : public UIgnitionTextEntryButton
{
    FGameSpecificTextEntryButtonOnTextEntryModeChanged OnTextEntryModeChanged;        // 0x06D8 (size: 0x10)
    void OnTextEntryModeChangedDelegate(bool IsInEditMode);
    TArray<class UWidgetAnimation*> AllFocusAnimations;                               // 0x06E8 (size: 0x10)
    class UWidgetAnimation* CurrentFocusAnimation;                                    // 0x06F8 (size: 0x8)
    class UWidgetAnimation* CurrentUnfocusAnimation;                                  // 0x0700 (size: 0x8)
    class UWidgetAnimation* DefaultFocusAnimation;                                    // 0x0710 (size: 0x8)
    class UWidgetAnimation* DefaultUnfocusAnimation;                                  // 0x0718 (size: 0x8)
    class UWidgetAnimation* LockedFocusAnimation;                                     // 0x0720 (size: 0x8)
    class UWidgetAnimation* LockedUnfocusAnimation;                                   // 0x0728 (size: 0x8)
    class UWidgetAnimation* EnterEditTextModeAnimation;                               // 0x0730 (size: 0x8)
    class UWidgetAnimation* ExitEditTextModeAnimation;                                // 0x0738 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0740 (size: 0x8)

    void RefreshUI();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void PlayEnterAnimation();
    void OnTextEntryModeChange(bool IsInEditMode);
}; // Size: 0x750

class UGameSpecificToggleSwitchView : public UIgnitionToggleSwitchView
{
    bool bFocusOnHover;                                                               // 0x0348 (size: 0x1)
    TArray<class UWidgetAnimation*> AllFocusAnimations;                               // 0x0350 (size: 0x10)
    class UWidgetAnimation* CurrentFocusAnimation;                                    // 0x0360 (size: 0x8)
    class UWidgetAnimation* CurrentUnfocusAnimation;                                  // 0x0368 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0370 (size: 0x8)
    class UWidgetAnimation* DefaultFocusAnimation;                                    // 0x0380 (size: 0x8)
    class UWidgetAnimation* DefaultUnfocusAnimation;                                  // 0x0388 (size: 0x8)
    class UWidgetAnimation* LockedFocusAnimation;                                     // 0x0390 (size: 0x8)
    class UWidgetAnimation* LockedUnfocusAnimation;                                   // 0x0398 (size: 0x8)

    void SetFocusOnHover(bool bSetFocusOnHover);
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void PlayEnterAnimation();
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
}; // Size: 0x3A0

class UGameSpecificUIFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    TSubclassOf<class UIgnitionWidget> WidgetClass;                                   // 0x0028 (size: 0x8)
    FName LayerName;                                                                  // 0x0030 (size: 0x8)
    bool ClearLayerOnExit;                                                            // 0x0038 (size: 0x1)
    bool bDisableSplitScreenLayering;                                                 // 0x0039 (size: 0x1)
    TArray<class UUIFsmStateBehaviourComponent*> Components;                          // 0x0040 (size: 0x10)
    class UIgnitionWidget* WidgetPtr;                                                 // 0x0050 (size: 0x8)

    void OnTriggerTransitionRequest(const class UUIFsmStateBehaviourComponent* InSender, const FName& InTriggerName, bool bInFlushUpdate, int32 InPriority);
    void OnTriggerLabelRequest(const class UUIFsmStateBehaviourComponent* InSender, const FName& InTriggerName, bool bInFlushUpdate, int32 InPriority);
    void OnTriggerExitRequest(const class UUIFsmStateBehaviourComponent* InSender, const FName& InTriggerName, bool bInFlushUpdate);
    void OnSetupButtonRequest(const class UUIFsmStateBehaviourComponent* InSender, const FNavigationButtonSetup& InButtonSetup);
    void OnBuildButtonListRequest(const class UUIFsmStateBehaviourComponent* InSender, const TArray<FName>& InButtonsList);
    void InternalOnNavigationButtonInteraction(const FName& InButtonId);
}; // Size: 0x70

class UGameSpecificVotingComponent : public UGameVotingComponent
{
}; // Size: 0x188

class UGameSpectatorCameraComponent : public UActorComponent
{
    class AGamePlayerController* PlayerController;                                    // 0x00B0 (size: 0x8)
    class AIgnitionCameraManager* CameraManager;                                      // 0x00B8 (size: 0x8)
    class UIgnitionCameraStatesSwitcherComponent* CameraSwitcher;                     // 0x00C0 (size: 0x8)
    class AIgnitionReplaySequenceActor* ReplaySequenceActor;                          // 0x00C8 (size: 0x8)
    class AIgnitionVehiclePawn* LastTarget;                                           // 0x00D0 (size: 0x8)
    TMap<class ESpectatorCamera, class FName> EnumToStateName;                        // 0x00D8 (size: 0x50)
    float DirectorCameraInterval;                                                     // 0x0128 (size: 0x4)

}; // Size: 0x140

class UGameStartPage : public UIgnitionStartPage
{
    class UWelcomeXboxOverlayWidget* WelcomeXboxOverlay;                              // 0x02D8 (size: 0x8)

}; // Size: 0x2E0

class UGameStickerSubmitPass : public UGameBaseSubmitPass
{
    class UMaterialInstanceDynamic* InvertAlphaMID;                                   // 0x0378 (size: 0x8)
    class UTexture* OutputStickerTexture;                                             // 0x0380 (size: 0x8)
    class UCanvasRenderTarget2D* ForcedPreviewRT;                                     // 0x0388 (size: 0x8)
    class UCanvasRenderTarget2D* ForcedFinalPreviewRT;                                // 0x0390 (size: 0x8)

    void RenderInvertAlpha(class UCanvas* InCanvas, int32 InWidth, int32 InHeight);
}; // Size: 0x3A0

class UGameSystemDialog : public UIgnitionSystemDialog
{
}; // Size: 0x3D0

class UGameTextFunctionLibrary : public UBlueprintFunctionLibrary
{

    void RetrieveVehicleInfo(class UObject* WorldContextObject, const FName& InVehicleKey, FString& OutVehicleNameID, FText& OutVehicleYear, FString& OutVehicleSeriesID, FName& OutManufacturerID, int32& OutDefaultRarityIndex, int32& OutSerialNumber);
    FText LocalizeUnknownItemTextIDWithSpaces(FString InTextId);
    FText LocalizeUnknownItemTextID(FString InTextId);
    bool IsLocalizationUsingInches(const class UObject* InWorldContextObject);
    FText FormatTextAsFraction(const FText& Numerator, const FText& Denominator);
    FText FormatDate(int32 Day, int32 Month, int32 Year);
    void FloatToTimeFormatHours(float InTime, FText& OutHours, FText& OutMin, FText& OutSec);
    void FloatToTimeFormat(float InTime, FText& OutMin, FText& OutSec, FText& OutMillSec);
    float ConvertRealCmToRealInches(float RealCmDistance);
    float ConvertEngineCmToRealInches(float EngineWorldCmDistance);
    float ConvertEngineCmToRealCm(float EngineWorldCmDistance);
}; // Size: 0x28

class UGameTimeUploadComponent : public UIgnitionTimeUploadComponent
{
    bool bEnableAutoUpload;                                                           // 0x0148 (size: 0x1)
    int32 MaxTries;                                                                   // 0x014C (size: 0x4)
    float RetryRate;                                                                  // 0x0150 (size: 0x4)
    class UCustomTrackRemoteDataManager* TracksRemoteDataManager;                     // 0x0188 (size: 0x8)
    class UIgnitionLeaderboard* CrossplayLeaderboard;                                 // 0x0190 (size: 0x8)

    void OnUGCTrackGhostUploadEnded(int32 InErrorCode, const FBPDelegateHandle& InCallId);
}; // Size: 0x198

class UGameTimeUploadOperation : public UIgnitionTimeUploadOperation
{
    class UCustomTrackRemoteDataManager* CustomTrackRemoteDataManager;                // 0x0048 (size: 0x8)
    class UGameTimeUploadComponent* GameTimeUploadComponent;                          // 0x0050 (size: 0x8)

    void OnUGCTrackGhostUploadEnded(int32 InErrorCode, const FBPDelegateHandle& InCallId);
}; // Size: 0x68

class UGameTimedCompetitionResultManager : public UGameResultsManager
{
}; // Size: 0x100

class UGameUGCManager : public ULocalPlayerSubsystem
{

    void OnConnectionStatusChanged(FString ServiceName, EBPConnectionStatus OldStatus, EBPConnectionStatus NewStatus);
}; // Size: 0x38

class UGameUIConstants : public UDataAsset
{
    TSubclassOf<class UIgnitionDialog> OptionsPleaseWaitDialogClass;                  // 0x0030 (size: 0x8)
    FName OptionsPleaseWaitLayerName;                                                 // 0x0038 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> GameDialogClass;                               // 0x0040 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> FirstBootDialogClass;                          // 0x0048 (size: 0x8)
    TSubclassOf<class UGameSpecificDialog> GenericTutorialDialogClass;                // 0x0050 (size: 0x8)
    TSubclassOf<class UCrossplayProfileActionConfirmationDialog> CrossplayProfileActionConfirmationDialogClass; // 0x0058 (size: 0x8)
    TSubclassOf<class UReportPlayerDialog> CrossplayReportPlayerReasonDialogClass;    // 0x0060 (size: 0x8)
    TSubclassOf<class UIgnitionBackground> VignetteBackgroundClass;                   // 0x0068 (size: 0x8)
    FName VignetteBackgroundLayerName;                                                // 0x0070 (size: 0x8)
    TMap<class ESimpleUILayerType, class FSimpleUILayerConfig> SimpleLayersConfigurations; // 0x0078 (size: 0x50)
    FName SplitScreenOverlayLayerName;                                                // 0x00C8 (size: 0x8)
    FName SplitScreenBackgroundLayerName;                                             // 0x00D0 (size: 0x8)
    FName TutorialOverlayLayerName;                                                   // 0x00D8 (size: 0x8)
    FName Loading3DOverlayLayerName;                                                  // 0x00E0 (size: 0x8)
    TSubclassOf<class UTutorialDialog> TrackEditorTutorialDialogClass;                // 0x00E8 (size: 0x8)
    TMap<class FName, class TSoftObjectPtr<UTexture2D>> ButtonIdToIconMap;            // 0x00F0 (size: 0x50)
    float SkipCutsceneEnabledAfterSeconds;                                            // 0x0140 (size: 0x4)
    float HoldDuration;                                                               // 0x0144 (size: 0x4)
    float HoldReleaseSpeed;                                                           // 0x0148 (size: 0x4)
    FName HoldingProgressSoundEventParamName;                                         // 0x014C (size: 0x8)
    TMap<class FName, class TSoftObjectPtr<UTexture2D>> HoldInputActionToIconMap;     // 0x0158 (size: 0x50)
    TMap<class FName, class FName> InputActionToHoldingSoundEventIdMap;               // 0x01A8 (size: 0x50)
    TMap<class FName, class FName> InputActionToHoldEndSoundEventIdMap;               // 0x01F8 (size: 0x50)
    FName DefaultClickSound;                                                          // 0x0248 (size: 0x8)
    FName DefaultClickLockedSound;                                                    // 0x0250 (size: 0x8)
    FName DefaultScrollSound;                                                         // 0x0258 (size: 0x8)
    FName DefaultSwitchTabScrollSound;                                                // 0x0260 (size: 0x8)
    float SlotSizeInFuelUnits;                                                        // 0x0268 (size: 0x4)
    TMap<class FName, class FString> DLCCategoryToMenuTabText;                        // 0x0270 (size: 0x50)
    TMap<class FName, class ENewElementType> DLCCategoryToElementType;                // 0x02C0 (size: 0x50)
    TMap<class FName, class ENewElementType> VariantCategoryToElementType;            // 0x0310 (size: 0x50)
    TArray<FName> NavigationButtonsOrder;                                             // 0x0360 (size: 0x10)
    class UVideoBackgroundSubsystemConfig* VideoBackgroundConfiguration;              // 0x0370 (size: 0x8)
    class UPlayerCreditsOverlayManagerConfig* PlayerCreditsOverlayManagerConfiguration; // 0x0378 (size: 0x8)
    class UPlayerProfileOverlayManagerConfig* PlayerProfileOverlayManagerConfiguration; // 0x0380 (size: 0x8)
    class UTimeShopConfiguration* TimeShopConfiguration;                              // 0x0388 (size: 0x8)
    class UTileMarketingOverlayManagerConfig* TileMarketingOverlayManagerConfiguration; // 0x0390 (size: 0x8)
    class UUGCContestManagerConfig* UGCContestManagerConfiguration;                   // 0x0398 (size: 0x8)
    TMap<class EIgnitionPlatform, class TSubclassOf<UTrackEditorPage>> TrackEditorPageByPlatform; // 0x03A0 (size: 0x50)

    class UGameUIConstants* Get(const class UObject* WorldContextObject);
}; // Size: 0x3F0

class UGameUIFunctionLibrary : public UBlueprintFunctionLibrary
{

    void WidgetArrayToIgnitionNavigationButtonArray(const TArray<class UWidget*> InSourceWidgetArray, TArray<class UIgnitionNavigationButton*>& InDestIgnitionNavigationButtonArray, TArray<class UIgnitionNavigationButton*>& OutDestIgnitionNavigationButtonArray);
    void WidgetArrayToIgnitionButtonUserWidgetArray(const TArray<class UWidget*> InSourceWidgetArray, TArray<class UIgnitionButtonUserWidget*>& InDestIgnitionButtonArray, TArray<class UIgnitionButtonUserWidget*>& OutDestIgnitionButtonArray);
    void PlayMutualExclusionAnimation(class UUserWidget* InWidget, class UWidgetAnimation* InAnimationToPlay, const TArray<class UWidgetAnimation*>& InMutualExclusionAnimations);
}; // Size: 0x28

class UGameUnloadLevelsInitializationCondition : public UInitializationCondition
{
    TSubclassOf<class UIgnitionUnloadStreamableLevelsFsmStateBehavior> StreamableLevelsBehaviorClass; // 0x0030 (size: 0x8)
    TArray<FName> LevelsToUnload;                                                     // 0x0038 (size: 0x10)
    class UIgnitionUnloadStreamableLevelsFsmStateBehavior* StreamableLevelsBehavior;  // 0x0048 (size: 0x8)

}; // Size: 0x50

class UGameVehicleCustomizationDataComponent : public UIgnitionCustomizationDataComponent
{
}; // Size: 0xB8

class UGameVehicleData : public UIgnitionVehicleData
{
    FVehicleCustomizationData VehicleCustomizationData;                               // 0x0030 (size: 0x20)
    FName VehicleUID;                                                                 // 0x0050 (size: 0x8)

}; // Size: 0x58

class UGameVehicleDirtComponent : public UActorComponent
{
    float MinTravelDistance;                                                          // 0x00C0 (size: 0x4)
    float MaxTravelDistance;                                                          // 0x00C4 (size: 0x4)
    FName MaterialParameterName;                                                      // 0x00C8 (size: 0x8)
    class AGameBaseVehicle* GameVehicle;                                              // 0x00D0 (size: 0x8)

}; // Size: 0x128

class UGameVehicleParticlesSpawnerComponent : public UVehicleParticlesSpawnerComponent
{
    bool BoostEnabled;                                                                // 0x0270 (size: 0x1)
    TArray<FName> BoostSocketNames;                                                   // 0x0278 (size: 0x10)
    bool BoostAlwaysOn;                                                               // 0x0288 (size: 0x1)
    TArray<FPowerUpParticleSpawnerEntry> PowerUpEntries;                              // 0x0290 (size: 0x10)
    bool StartingGridFlameEnabled;                                                    // 0x02A0 (size: 0x1)
    TArray<FName> StartingGridFlameSocketNames;                                       // 0x02A8 (size: 0x10)

}; // Size: 0x2C0

class UGameVehicleRaceStatsComponent : public UActorComponent
{
    class UArcadeBoostVehicleElement* BoostElement;                                   // 0x00B8 (size: 0x8)
    class UArcadeCarInputHandler* ArcadeCarInputHandler;                              // 0x00C0 (size: 0x8)
    class AGameBaseVehicle* GameVehicle;                                              // 0x00C8 (size: 0x8)
    class UPhysicsVehicle* PhysicsVehicle;                                            // 0x00D0 (size: 0x8)
    class UGameResultItem* ResultItem;                                                // 0x00D8 (size: 0x8)
    class UGameCurveFollower* GameCurveFollower;                                      // 0x00E0 (size: 0x8)

    void OnEndLap(class AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    void HoleshotAchieved(FName InCompetitorId);
}; // Size: 0x120

class UGameVoiceComponent : public UMpVoiceComponent
{
    FName MenuPushToTalkAction;                                                       // 0x00F8 (size: 0x8)
    FName RacePushToTalkAction;                                                       // 0x0100 (size: 0x8)

    bool IsVoiceChatSupported();
    class UGameVoiceComponent* GetGameVoiceComponent(const class UObject* WorldContextObject);
}; // Size: 0x108

class UGameVoting : public UVoting
{
    TArray<FVotingTrackStruct> VotingTracks;                                          // 0x0078 (size: 0x10)

    TArray<FVotingTrackStruct> GetVotingTracks();
}; // Size: 0x88

class UGameplayCompetitionIsEndedInitCondition : public UInitializationCondition
{
    class AIgnitionCompetition* CurrentCompetition;                                   // 0x0030 (size: 0x8)

}; // Size: 0x38

class UGaslineConfig : public UDataAsset
{
    float ActiveDuration;                                                             // 0x0030 (size: 0x4)
    float ButtonDisplacement;                                                         // 0x0034 (size: 0x4)

}; // Size: 0x38

class UGeneralGameOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour
{
    class UPlayerProfile* PlayerProfile;                                              // 0x0160 (size: 0x8)
    class UCompetitionDataComponent* DataComponent;                                   // 0x0168 (size: 0x8)

}; // Size: 0x170

class UGeneralGameSettingsManager : public UIgnitionWorldObject
{
    int32 DefaultAIDifficulty;                                                        // 0x0028 (size: 0x4)

}; // Size: 0x30

class UGenericColorItemModel : public USelectionItemModel
{
    FLinearColor ItemColor;                                                           // 0x0050 (size: 0x10)

}; // Size: 0x60

class UGenericPowerUpEffect : public UParticleEffect
{
    FDataTableRowHandle PresetHandle;                                                 // 0x0238 (size: 0x10)

    void PowerUpEffectChanged(const FName& InPresetName, bool Inactive);
    void PowerUpChanged(const FName& InPresetName, bool Inactive);
}; // Size: 0x258

class UGenericSelectionWidget : public UIgnitionWidget
{
    FGenericSelectionWidgetOnModelChangedDelegate OnModelChangedDelegate;             // 0x0288 (size: 0x10)
    void OnModelSelectionChanged(const class UItemModel* OldSelectedModel, const class UItemModel* NewSelectedModel);
    FGenericSelectionWidgetOnModelConfirmedDelegate OnModelConfirmedDelegate;         // 0x0298 (size: 0x10)
    void OnModelSelectionConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
    FGenericSelectionWidgetOnValueChangedDelegate OnValueChangedDelegate;             // 0x02A8 (size: 0x10)
    void OnValueSelectionChanged(const FName& OldSelectedValue, const FName& NewSelectedValue);
    FGenericSelectionWidgetOnValueConfirmedDelegate OnValueConfirmedDelegate;         // 0x02B8 (size: 0x10)
    void OnValueSelectionConfirmed(const FName& InSelectedValue);
    FGenericSelectionWidgetOnSelectionDomainEnded OnSelectionDomainEnded;             // 0x02C8 (size: 0x10)
    void OnSelectionDomainEnded(bool bTryingToSelectNext);
    TArray<class UItemModel*> Models;                                                 // 0x02D8 (size: 0x10)
    TArray<class UItemModel*> DisabledModels;                                         // 0x02E8 (size: 0x10)

    void RefreshValues(const TArray<FName>& InValues, const TArray<FName>& InDisabledValues, FName InDefaultValue);
    void RefreshModels(const TArray<class UItemModel*>& InModels, const TArray<class UItemModel*>& InDisabledModels, const class UItemModel* InDefaultModel);
}; // Size: 0x300

class UGenericWidgetFiller : public UIgnitionWidgetFiller
{

    class UGenericWidgetFiller* ExecuteFiller(class UIgnitionWidget* InWidget, TSubclassOf<class UGenericWidgetFiller> FillerClass);
}; // Size: 0x90

class UGhostInfo : public USpecialObjectInfo
{
    class AGhostsActor* Ghost;                                                        // 0x0540 (size: 0x8)

}; // Size: 0x560

class UGhostProfileOptionsConfiguration : public UProfileOptionsConfiguration
{
}; // Size: 0xE0

class UGhostSaveDataManager : public UObject
{
    TMap<class FName, class FIgnitionGhostData> GhostsForOfficialTracks;              // 0x0028 (size: 0x50)
    TArray<FLapTimeInfoOnCustomTrack> BestTimesForCustomTracks;                       // 0x0078 (size: 0x10)

}; // Size: 0x88

class UGhostSelectionOverlayWidget : public UGameSpecificOverlay
{
    FGhostSelectionOverlayWidgetOnGhostSelectionSwitched OnGhostSelectionSwitched;    // 0x0290 (size: 0x10)
    void OnGhostSelectionSwitchedDelegate();
    FGhostSelectionOverlayWidgetOnOpenLeaderboard OnOpenLeaderboard;                  // 0x02A0 (size: 0x10)
    void OnOpenLeaderboardDelegate();
    FName CurrentGhostSelection;                                                      // 0x02B0 (size: 0x8)
    float PersonalBestTime;                                                           // 0x02B8 (size: 0x4)
    int32 PersonalLeaderboardPos;                                                     // 0x02BC (size: 0x4)
    float LeaderboardBestTime;                                                        // 0x02C0 (size: 0x4)
    FString LeaderboardBestName;                                                      // 0x02C8 (size: 0x10)
    FName LeaderboardBestTag;                                                         // 0x02D8 (size: 0x8)
    FName LeaderboardBestIcon;                                                        // 0x02E0 (size: 0x8)
    FName LeaderboardBestBackground;                                                  // 0x02E8 (size: 0x8)
    FName LeaderboardBestPlatformName;                                                // 0x02F0 (size: 0x8)
    class UIgnitionNavigationButton* SwitchSelectionNavButton;                        // 0x02F8 (size: 0x8)
    class UIgnitionNavigationButton* OpenLeaderboardNavButton;                        // 0x0300 (size: 0x8)
    class UGameNavigationButton* OpenProfileNavButton;                                // 0x0308 (size: 0x8)
    class UCanvasPanel* LeaderCanvas;                                                 // 0x0310 (size: 0x8)
    class UPlayerProfileWidget* WB_PlayerProfileWidget;                               // 0x0318 (size: 0x8)

    void RefreshUI();
    void OnSelectionSwitchedCallback(class UIgnitionButtonUserWidget* Button);
    void OnOpenLeaderboardCallback(class UIgnitionButtonUserWidget* InButton);
    void HideOnlineWidgets();
}; // Size: 0x320

class UGhostsSaveGame : public UIgnitionSaveGame
{
    TMap<class FName, class FIgnitionGhostData> GhostsForOfficialTracks;              // 0x0048 (size: 0x50)
    TArray<FLapTimeInfoOnCustomTrack> BestTimesForCustomTracks;                       // 0x0098 (size: 0x10)

}; // Size: 0xA8

class UGiantFanInfo : public USpecialObjectInfo
{
    int32 Priority;                                                                   // 0x0540 (size: 0x4)
    FClampedRangeTranslator SideDistanceToSteerOffset;                                // 0x0548 (size: 0xA0)
    FClampedRangeTranslator BoostSideDistanceToSteerOffset;                           // 0x05E8 (size: 0xA0)
    float MinDeltaDistance;                                                           // 0x0688 (size: 0x4)
    class UGameCurveFollower* AICurveFollower;                                        // 0x0690 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostElem;                                      // 0x0698 (size: 0x8)

}; // Size: 0x6A0

class UGiftAdditionalVehiclesFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
}; // Size: 0x28

class UGlobalOptionAsset : public UDataAsset
{
    TArray<FUIOptionConfiguration> ConfigurationList;                                 // 0x0030 (size: 0x10)
    TArray<FName> DisableUIVideoOptions;                                              // 0x0040 (size: 0x10)

}; // Size: 0x50

class UGoToBasementCustomizationFsmState : public UIgnitionFsmState
{
    TSoftClassPtr<AIgnitionGameMode> GameMode;                                        // 0x0048 (size: 0x28)
    EEnvironmentSetupSource EnvironmentCustomizationSource;                           // 0x0070 (size: 0x1)
    FString LevelToOpen;                                                              // 0x0078 (size: 0x10)

}; // Size: 0x88

class UGorillaGarageAnimInstance : public UIgnitionAnimInstance
{
    EGorillaGarageActorStatus CurrentState;                                           // 0x0310 (size: 0x1)
    float AnimPercTime;                                                               // 0x0314 (size: 0x4)
    bool bLeftSide;                                                                   // 0x0318 (size: 0x1)

    class AGorillaGarageActor* GetGorillaGarage();
}; // Size: 0xA80

class UGorillaGarageConfig : public UDataAsset
{
    float MaxH;                                                                       // 0x0030 (size: 0x4)
    FVector LocalMovementDirection;                                                   // 0x0034 (size: 0xC)
    TArray<float> StateDurations;                                                     // 0x0040 (size: 0x10)
    float ShakePeriod;                                                                // 0x0050 (size: 0x4)
    float ShakeAngle;                                                                 // 0x0054 (size: 0x4)
    FVector ShakeDirection;                                                           // 0x0058 (size: 0xC)
    FString IdleRTPCName;                                                             // 0x0068 (size: 0x10)
    float ExtraOverlapTime;                                                           // 0x0078 (size: 0x4)

}; // Size: 0x80

class UGravityChangerVehicleElement : public UVehicleElement
{
}; // Size: 0xE0

class UGravityGateConfig : public UDataAsset
{
    FDataTableRowHandle PowerUp;                                                      // 0x0030 (size: 0x10)

}; // Size: 0x40

class UGridSelectionWidget : public UGenericSelectionWidget
{
    TSubclassOf<class UIgnitionFocusableWidget> ElementsClass;                        // 0x0308 (size: 0x8)
    TSubclassOf<class UGenericWidgetFiller> ElementsFillerClass;                      // 0x0310 (size: 0x8)
    uint32 RowNumber;                                                                 // 0x0318 (size: 0x4)
    uint32 ColumnNumber;                                                              // 0x031C (size: 0x4)
    float ElementsEnterAnimationDelay;                                                // 0x0320 (size: 0x4)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0328 (size: 0x8)
    class UDelayedEnterAnimationManager* EnterAnimationManager;                       // 0x0330 (size: 0x8)
    class UUniformGridPanel* Container;                                               // 0x0338 (size: 0x8)

    void OnElementFocused(const class UIgnitionFocusableWidget* InElement);
    void OnElementClicked(class UIgnitionButtonUserWidget* InElement);
}; // Size: 0x348

class UHUDAutomaticRespawnWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextRespawnCountdown;                                   // 0x0288 (size: 0x8)
    class URespawnCoordinatorComponent* RespawnCoordinator;                           // 0x0290 (size: 0x8)

    void OnAutomaticRespawnTimerStopped();
    void OnAutomaticRespawnTimerStarted();
}; // Size: 0x2C0

class UHUDBehavior : public UObject
{
}; // Size: 0x28

class UHUDBetweenLapTimeWidget : public UHUDEventWidget
{
    float SecondsBeforeFadeOut;                                                       // 0x02A0 (size: 0x4)
    class UIgnitionTextBlock* Sign;                                                   // 0x02A8 (size: 0x8)
    class UIgnitionTextBlock* MinText;                                                // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* SecText;                                                // 0x02B8 (size: 0x8)
    class UIgnitionTextBlock* MillsecText;                                            // 0x02C0 (size: 0x8)
    float LatestTimeLap;                                                              // 0x02C8 (size: 0x4)

    void OnPositiveResult();
    void OnNegativeResult();
}; // Size: 0x2D0

class UHUDBoostEffectWidget : public UIgnitionWidget
{
    int32 BoostCapacityAsSlots;                                                       // 0x0288 (size: 0x4)
    bool bHasSlots;                                                                   // 0x028C (size: 0x1)

    void RefreshUI();
    int32 GetSwitcherIndex();
}; // Size: 0x290

class UHUDBoostWidget : public UIgnitionWidget
{
    class UCanvasPanel* ProgressBar;                                                  // 0x0288 (size: 0x8)
    class UHorizontalBox* AdditionalFuelElements;                                     // 0x0290 (size: 0x8)
    class UImage* BoostProgressBar;                                                   // 0x0298 (size: 0x8)
    float MinBoostAmount;                                                             // 0x02A0 (size: 0x4)
    class UTexture2D* ChargedBoost;                                                   // 0x02A8 (size: 0x8)
    class UTexture2D* ContinousBoost;                                                 // 0x02B0 (size: 0x8)
    class UPowerUpHUDEffectAsset* PowerUpAsset;                                       // 0x02B8 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostElement;                                   // 0x02C0 (size: 0x8)

    void PowerUpEffectChanged(const FName& InPresetName, bool Inactive);
    void PowerUpChanged(const FName& InPresetName, bool Inactive);
}; // Size: 0x2D0

class UHUDBoostWidgetNew : public UIgnitionWidget
{
    class UHUDVehicleEffectAsset* EffectAsset;                                        // 0x0290 (size: 0x8)
    class UVehicleBoostHUDLogicComponent* BoostLogicComponent;                        // 0x0298 (size: 0x8)
    class UVehicleEffectsComponent* EffectsComponent;                                 // 0x02A0 (size: 0x8)
    FName BoostFullEventId;                                                           // 0x02A8 (size: 0x8)
    FName AudioContextId;                                                             // 0x02B0 (size: 0x8)
    int32 BoostCapacityAsSlots;                                                       // 0x02B8 (size: 0x4)
    bool bHasSlots;                                                                   // 0x02BC (size: 0x1)
    bool bIsInfinite;                                                                 // 0x02BD (size: 0x1)
    float AnimSpeedForInitialization;                                                 // 0x02C0 (size: 0x4)
    TMap<class FName, class EHUDPowerupEffect> NamedEffectsMap;                       // 0x02C8 (size: 0x50)
    TArray<EHUDPowerupEffect> EffectsWithBackground;                                  // 0x0318 (size: 0x10)
    TArray<EHUDPowerupEffect> ActivatedEffectsWithBackground;                         // 0x0328 (size: 0x10)

    void SetAllEffectsRenderOpacity(float InRenderOpacity);
    void RebuildBoostWidget();
    void PowerUpEffectChanged(const FName& InPresetName, bool Inactive);
    void PowerUpChanged(const FName& InPresetName, bool Inactive);
    void OnVehicleEffectChanged(const FName& InPresetName, bool bIsActive);
    void OnSlotBoostProgress(int32 SlotIndex, float InProgress, bool bActive);
    void OnSlotBoostDeactivated(int32 SlotIndex);
    void OnSlotBoostActivated(int32 SlotIndex);
    void OnFullChargeStatusChanged(bool bIsFull);
    void OnFastChargeDeactivated();
    void OnFastChargeChanged(bool bIsActive);
    void OnFastChargeActivated();
    void OnEffectDeactivated(const FName& InPresetName);
    void OnEffectActivated(const FName& InPresetName);
    void OnContinuousBoostProgress(float InProgress, bool bActive, bool bMustBlink);
    void OnContinuousBoostDeactivated();
    void OnContinuousBoostActivated();
    void OnBoostTypeHasChanged(bool bInHasSlot);
    void OnBoostExhausted();
    void OnBoostActivated(bool bIsActive);
    class UWidgetAnimation* FindExitAnimation(const FName& InPresetName);
    class UWidgetAnimation* FindEnterAnimation(const FName& InPresetName);
    void BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState);
}; // Size: 0x340

class UHUDCheckpointCounterWidget : public UHUDEventWidget
{
    class UIgnitionTextBlock* TextCheckpointCurrentNum;                               // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* TextCheckpointTotalNum;                                 // 0x02A8 (size: 0x8)

    void OnEndCheckpoint(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    void OnCheckpointStatusRestore(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap);
}; // Size: 0x2C8

class UHUDConstants : public UDataAsset
{
    TMap<int32, int32> BoostCapacityToSwitcherIndexSlot;                              // 0x0030 (size: 0x50)
    TMap<int32, int32> BoostCapacityToSwitcherIndexContinuous;                        // 0x0080 (size: 0x50)
    TMap<int32, float> SpacerSizeForSlotBoost;                                        // 0x00D0 (size: 0x50)
    TMap<int32, float> SpacerSizeForContinuousBoost;                                  // 0x0120 (size: 0x50)

    int32 GetSwitcherIndex(int32 BoostCapacity, bool bHasSlots);
    float GetRightPaddingPixels(int32 BoostCapacity, bool bHasSlots);
    class UHUDConstants* Get(const class UObject* WorldContextObject);
}; // Size: 0x170

class UHUDCountdownGOWidget : public UIgnitionWidget
{
    class UWidgetAnimation* CountdownAnimationGo;                                     // 0x0288 (size: 0x8)
    float StartTime;                                                                  // 0x0290 (size: 0x4)

}; // Size: 0x298

class UHUDEventWidget : public UIgnitionWidget
{
    class AGameCompetitor* Competitor;                                                // 0x0288 (size: 0x8)
    class UGameDataRetrieverComponent* GameDataRetriever;                             // 0x0290 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x0298 (size: 0x8)

    void OnEndLap(int32 Lap, float TimeLap, bool bIsBestLap);
}; // Size: 0x2A0

class UHUDGhostBestTimeWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* MinText;                                                // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* SecText;                                                // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* MillsecText;                                            // 0x0298 (size: 0x8)

}; // Size: 0x2A0

class UHUDGhostDetailsWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextPlayerName;                                         // 0x0288 (size: 0x8)
    class UImage* RiderPortrait;                                                      // 0x0290 (size: 0x8)
    class UImage* CrossPlayPlatformIcon;                                              // 0x0298 (size: 0x8)
    class UCanvasPanel* CrossPlayCanvasPanel;                                         // 0x02A0 (size: 0x8)

}; // Size: 0x2A8

class UHUDGhostVisibilitySwitchWidget : public UIgnitionWidget
{
    class UImage* ImgGhostOn;                                                         // 0x0288 (size: 0x8)
    class UImage* ImgGhostOff;                                                        // 0x0290 (size: 0x8)
    class UGameNavigationButton* GhostVisibilitySwitchButton;                         // 0x0298 (size: 0x8)

    void UpdateVisibility(bool bIsGhostActive);
}; // Size: 0x2A8

class UHUDGhostWidget : public UHUDEventWidget
{
    class UHUDGhostBestTimeWidget* HUDGhostBestTimeWidget;                            // 0x02A0 (size: 0x8)
    class UHUDGhostDetailsWidget* HUDGhostDetailsWidget;                              // 0x02A8 (size: 0x8)
    class UHUDGhostVisibilitySwitchWidget* HUDGhostTogglerTimeAttack;                 // 0x02B0 (size: 0x8)
    class UGameResultItem* ResultItem;                                                // 0x02B8 (size: 0x8)

    void OnLeaderboardTimeBeaten(class UIgnitionGhostManagerComponent* GhostManager, int32 GhostIndex, bool Updated);
}; // Size: 0x2C8

class UHUDLapProgressionWidget : public UIgnitionWidget
{
    float LapPerc;                                                                    // 0x0288 (size: 0x4)
    class UGameResultItem* ResultItem;                                                // 0x0290 (size: 0x8)

}; // Size: 0x2A0

class UHUDLapTimeBestWidget : public UHUDEventWidget
{
    class UIgnitionTextBlock* MinText;                                                // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* SecText;                                                // 0x02A8 (size: 0x8)
    class UIgnitionTextBlock* MillsecText;                                            // 0x02B0 (size: 0x8)
    class UGameResultItem* ResultItem;                                                // 0x02B8 (size: 0x8)

}; // Size: 0x2C0

class UHUDLapTimeWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* MinText;                                                // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* SecText;                                                // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* MillsecText;                                            // 0x0298 (size: 0x8)
    class UGameResultItem* ResultItem;                                                // 0x02A0 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x02A8 (size: 0x8)

}; // Size: 0x2B0

class UHUDLapWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextLapCurrentNum;                                      // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* TextLapTotalNum;                                        // 0x0290 (size: 0x8)
    FName LapChangedAudioEvent;                                                       // 0x0298 (size: 0x8)
    FName AudioContextId;                                                             // 0x02A0 (size: 0x8)
    class UGameResultItem* ResultItem;                                                // 0x02A8 (size: 0x8)

}; // Size: 0x2D0

class UHUDLastLapTimeWidget : public UHUDEventWidget
{
    float SecondsBeforeFadeOut;                                                       // 0x02A0 (size: 0x4)
    class UIgnitionTextBlock* MinText;                                                // 0x02A8 (size: 0x8)
    class UIgnitionTextBlock* SecText;                                                // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* MillsecText;                                            // 0x02B8 (size: 0x8)
    int32 CurrentLap;                                                                 // 0x02C0 (size: 0x4)

}; // Size: 0x2C8

class UHUDLastLapWidget : public UHUDEventWidget
{
    float SecondsBeforeFadeOut;                                                       // 0x02A0 (size: 0x4)
    class UIgnitionTextBlock* LapTextBlock;                                           // 0x02A8 (size: 0x8)
    FName SoundId;                                                                    // 0x02B0 (size: 0x8)
    FName SoundContextId;                                                             // 0x02B8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02C0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02C8 (size: 0x8)
    int32 CurrentLap;                                                                 // 0x02D0 (size: 0x4)

}; // Size: 0x2D8

class UHUDLauncherWidget : public UIgnitionWidget
{
    class USlider* Slider;                                                            // 0x0288 (size: 0x8)
    class UNavigationDynamicIcon* NavigationDynamicIcon;                              // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* ActionText;                                             // 0x0298 (size: 0x8)
    class UWidgetAnimation* ButtonNavAnimationLoop;                                   // 0x02A0 (size: 0x8)
    FName ButtonName;                                                                 // 0x02A8 (size: 0x8)
    class UWidget* LaunchBarPurple;                                                   // 0x02B0 (size: 0x8)
    class UWidget* LaunchBarGreen;                                                    // 0x02B8 (size: 0x8)
    class UWidget* LaunchBarOrange;                                                   // 0x02C0 (size: 0x8)
    class UWidget* LaunchBarRed;                                                      // 0x02C8 (size: 0x8)
    class UVehicleChargedStartingGridComponent* ChargedStartingGridComponent;         // 0x02D0 (size: 0x8)

}; // Size: 0x2D8

class UHUDLeaderboardRowWidget : public UIgnitionWidget
{
    FLinearColor DefaultColorText;                                                    // 0x0288 (size: 0x10)
    FLinearColor PlayerColorText;                                                     // 0x0298 (size: 0x10)
    FLinearColor DefaultColorBg;                                                      // 0x02A8 (size: 0x10)
    FLinearColor PlayerColorBg;                                                       // 0x02B8 (size: 0x10)
    class UIgnitionTextBlock* TextPosition;                                           // 0x02C8 (size: 0x8)
    class UIgnitionTextBlock* TextPlayerName;                                         // 0x02D0 (size: 0x8)
    class UImage* RiderPortrait;                                                      // 0x02D8 (size: 0x8)
    class UImage* HUDPlayerPosNumBkg;                                                 // 0x02E0 (size: 0x8)
    class UImage* CrossPlayPlatformIcon;                                              // 0x02E8 (size: 0x8)
    class UCanvasPanel* CrossPlayCanvasPanel;                                         // 0x02F0 (size: 0x8)

}; // Size: 0x330

class UHUDLeaderboardWidget : public UIgnitionWidget
{
    class UVerticalBox* HUDRacePositions;                                             // 0x0288 (size: 0x8)
    float RefreshRate;                                                                // 0x0290 (size: 0x4)
    TArray<class UHUDLeaderboardRowWidget*> HUDLeaderboardRowList;                    // 0x0298 (size: 0x10)
    class UGameResultsManager* ResultManager;                                         // 0x02C0 (size: 0x8)

    void UpdateCompetitor(FName CompetitorId);
}; // Size: 0x2D0

class UHUDPositionWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextPosition;                                           // 0x0288 (size: 0x8)
    float RefreshRate;                                                                // 0x0290 (size: 0x4)
    class UGameResultsManager* ResultManager;                                         // 0x02B0 (size: 0x8)

}; // Size: 0x2C8

class UHUDRacePage : public UIgnitionPage
{
    class UHUDLapWidget* HUDLapWidget;                                                // 0x02B8 (size: 0x8)
    class UHUDLapProgressionWidget* HUDLapProgressionWidget;                          // 0x02C0 (size: 0x8)
    class UHUDLapTimeWidget* HUDLapTimeWidget;                                        // 0x02C8 (size: 0x8)
    class UHUDRespawnWidget* HUDRespawnWidget;                                        // 0x02D0 (size: 0x8)
    class UHUDAutomaticRespawnWidget* HUDAutomaticRespawnWidget;                      // 0x02D8 (size: 0x8)
    class UHUDTrackValidationGraphWidget* HUDValidationGraphWidget;                   // 0x02E0 (size: 0x8)

}; // Size: 0x2E8

class UHUDRespawnWidget : public UIgnitionWidget
{
    class UNavigationDynamicIcon* NavigationDynamicIcon;                              // 0x0288 (size: 0x8)
    class UImage* RespawnBrogressBar;                                                 // 0x0290 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0298 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02A0 (size: 0x8)
    class UWidgetAnimation* NoRespawn;                                                // 0x02A8 (size: 0x8)
    FName SoundId;                                                                    // 0x02B0 (size: 0x8)
    FName SoundContextId;                                                             // 0x02B8 (size: 0x8)
    class URespawnCoordinatorComponent* RespawnCoordinator;                           // 0x02C0 (size: 0x8)

    void OnNoRespawnAllowed();
    void OnManualRespawnTimerStarted();
    void OnManualRespawnShowHint();
}; // Size: 0x2E0

class UHUDStandardVehicleEffect : public UHUDVehicleEffect
{
}; // Size: 0x40

class UHUDTargetLapTimeWidget : public UHUDEventWidget
{
    FText TitleID;                                                                    // 0x02A0 (size: 0x18)
    class UMaterialInstance* AchievedTextMaterial;                                    // 0x02B8 (size: 0x8)
    class UIgnitionTextBlock* TitleText;                                              // 0x02C0 (size: 0x8)
    class UIgnitionTextBlock* MinText;                                                // 0x02C8 (size: 0x8)
    class UIgnitionTextBlock* SecText;                                                // 0x02D0 (size: 0x8)
    class UIgnitionTextBlock* MillsecText;                                            // 0x02D8 (size: 0x8)
    class UImage* AchievedImage;                                                      // 0x02E0 (size: 0x8)
    class UGameResultItem* ResultItem;                                                // 0x02E8 (size: 0x8)

    void OnAchieved();
}; // Size: 0x2F8

class UHUDTimeAttackPage : public UIgnitionPage
{
    class UHUDLapTimeBestWidget* HUDBestTimeWidget;                                   // 0x02B8 (size: 0x8)
    class UHUDLapProgressionWidget* HUDLapProgressionWidget;                          // 0x02C0 (size: 0x8)
    class UHUDLapTimeWidget* HUDLapTimeWidget;                                        // 0x02C8 (size: 0x8)
    class UHUDRespawnWidget* HUDRespawnWidget;                                        // 0x02D0 (size: 0x8)
    class UHUDAutomaticRespawnWidget* HUDAutomaticRespawnWidget;                      // 0x02D8 (size: 0x8)
    class UHUDGhostWidget* HUDGhostTimeAttackWidget;                                  // 0x02E0 (size: 0x8)
    class UHUDTargetLapTimeWidget* HUDSilverTimeWidget;                               // 0x02E8 (size: 0x8)
    class UHUDTargetLapTimeWidget* HUDGoldTimeWidget;                                 // 0x02F0 (size: 0x8)

}; // Size: 0x2F8

class UHUDTrackValidationGraphWidget : public UIgnitionWidget
{
    TSubclassOf<class UHUDTrackValidationSegmentWidget> ElementClass;                 // 0x0288 (size: 0x8)
    class UScrollBox* Container;                                                      // 0x0290 (size: 0x8)
    class UGameResultItem* ResultItem;                                                // 0x02A8 (size: 0x8)

    void OnCheckpointValidated(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    void OnCheckpointStatusRestored(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap);
}; // Size: 0x2B0

class UHUDTrackValidationSegmentWidget : public UIgnitionWidget
{
    TMap<class EHUDTrackValidationSegmentType, class FHUDTrackValidationSegmentWidgetConfig> SegmentTypesConfigurations; // 0x0288 (size: 0x50)
    TMap<class EHUDTrackSegmentValidationState, class FLinearColor> ValidationStatesColors; // 0x02D8 (size: 0x50)
    class UImage* StartMarkerImage;                                                   // 0x0328 (size: 0x8)
    class UImage* EndMarkerImage;                                                     // 0x0330 (size: 0x8)
    class UImage* PlayerMarkerImage;                                                  // 0x0338 (size: 0x8)
    class UImage* SecondaryPlayerMarkerImage;                                         // 0x0340 (size: 0x8)
    class UImage* CheckpointImage;                                                    // 0x0348 (size: 0x8)
    class UImage* SecondaryCheckpointImage;                                           // 0x0350 (size: 0x8)
    class UImage* SegmentImage;                                                       // 0x0358 (size: 0x8)
    class UImage* SecondarySegmentImage;                                              // 0x0360 (size: 0x8)

}; // Size: 0x3C8

class UHUDValidationCheckpointMissingWidget : public UHUDEventWidget
{
    class UWidget* MissingCheckpointMessageWidget;                                    // 0x02A0 (size: 0x8)
    bool bIsSemaphorePage;                                                            // 0x02A8 (size: 0x1)

    void ShowMessage();
    void OnEndCheckpoint(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
}; // Size: 0x2B0

class UHUDVehicleEffect : public UObject
{
    FDataTableRowHandle PresetHandle;                                                 // 0x0028 (size: 0x10)
    bool bIsPowerUpEffect;                                                            // 0x0038 (size: 0x1)

}; // Size: 0x40

class UHUDVehicleEffectAsset : public UDataAsset
{
    TArray<class UHUDVehicleEffect*> VehicleHUDEffects;                               // 0x0030 (size: 0x10)
    TArray<FBoostHUDEffectEntry> VehicleHUDComponentEffects;                          // 0x0040 (size: 0x10)

}; // Size: 0x50

class UHUDWrongWayWidget : public UHUDEventWidget
{
    class UWidget* WrongWay;                                                          // 0x02A0 (size: 0x8)
    class AGameBaseVehicle* PlayerVehicle;                                            // 0x02A8 (size: 0x8)
    bool bIsFacingWrongDirection;                                                     // 0x02B0 (size: 0x1)

}; // Size: 0x2B8

class UHandleCorruptedDataFsmState : public UHandleSaveGameErrorsBaseFsmState
{
    FName Transition_Back;                                                            // 0x00C8 (size: 0x8)
    FName Transition_Retry;                                                           // 0x00D0 (size: 0x8)
    FName Transition_Proceed;                                                         // 0x00D8 (size: 0x8)
    FName Dialog_ErrorSaveCorrupted;                                                  // 0x00E0 (size: 0x8)
    FName Dialog_ConfirmDeleteSave;                                                   // 0x00E8 (size: 0x8)

}; // Size: 0x100

class UHandleCustomTrackLikeStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bOnlineOnly;                                                                 // 0x0028 (size: 0x1)
    FName LikeButtonId;                                                               // 0x002C (size: 0x8)
    FName FavoriteButtonId;                                                           // 0x0034 (size: 0x8)
    FText LikeTextId;                                                                 // 0x0040 (size: 0x18)
    FText UnlikeTextId;                                                               // 0x0058 (size: 0x18)
    FText FavoriteTextId;                                                             // 0x0070 (size: 0x18)
    FText UnfavoriteTextId;                                                           // 0x0088 (size: 0x18)
    FString NavbarAction;                                                             // 0x00A0 (size: 0x10)
    FString LikeUnlikeParameter;                                                      // 0x00B0 (size: 0x10)
    FString AddRemoveFavoriteParameter;                                               // 0x00C0 (size: 0x10)
    class UGameSpecificPage* CurrentPage;                                             // 0x00D0 (size: 0x8)
    class UCustomTrackRemoteDataManager* UGCTrackManager;                             // 0x00D8 (size: 0x8)
    class UIgnitionDialog* CurrentDialog;                                             // 0x00E0 (size: 0x8)

    void OnUnlikeResponseReceived(int32 StatusCodeResponse, FString InFileId);
    void OnLikeResponseReceived(int32 StatusCodeResponse, FString InFileId);
}; // Size: 0x100

class UHandleMinorVersionErrorFsmState : public UHandleSaveGameErrorsBaseFsmState
{
    FName Transition_Back;                                                            // 0x00C8 (size: 0x8)
    FName Transition_Delete;                                                          // 0x00D0 (size: 0x8)
    FName Transition_Proceed;                                                         // 0x00D8 (size: 0x8)
    FName Dialog_ConfirmDeleteSave;                                                   // 0x00E0 (size: 0x8)
    FName Dialog_SaveVersionMoreRecentNotCompatible;                                  // 0x00E8 (size: 0x8)

}; // Size: 0x100

class UHandleSaveGameErrorsBaseFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionDialog> WaitDialogClass;                               // 0x00B8 (size: 0x8)

    void HandleSlotDeleted(ESaveOperationResult OperationResult, FString InSlotName);
}; // Size: 0xC8

class UHasMatchStartedInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UHoldButtonManager : public UObject
{
    FHoldButtonManagerOnHoldStarted OnHoldStarted;                                    // 0x0028 (size: 0x10)
    void OnHoldStartedDelegate();
    FHoldButtonManagerOnHoldAccepted OnHoldAccepted;                                  // 0x0038 (size: 0x10)
    void OnOnHoldAcceptedDelegate();
    FHoldButtonManagerOnHoldCleared OnHoldCleared;                                    // 0x0048 (size: 0x10)
    void OnOnHoldClearedDelegate();
    FHoldButtonManagerOnHoldProgressChanged OnHoldProgressChanged;                    // 0x0058 (size: 0x10)
    void OnHoldProgressChangedDelegate(float CurrentPercentage);

}; // Size: 0xA0

class UIcePowerUpEffect : public UGenericPowerUpEffect
{
}; // Size: 0x260

class UImageBackgroundFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TSubclassOf<class UIgnitionBackground> BackgroundClass;                           // 0x0028 (size: 0x8)
    bool ShowOverlayOnEnter;                                                          // 0x0030 (size: 0x1)
    bool ShowOverlayOnExit;                                                           // 0x0031 (size: 0x1)
    bool HideOverlayOnEnter;                                                          // 0x0032 (size: 0x1)
    bool HideOverlayOnExit;                                                           // 0x0033 (size: 0x1)
    class UIgnitionBackground* Background;                                            // 0x0038 (size: 0x8)

}; // Size: 0x40

class UImageOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour
{
    class UPlayerProfile* PlayerProfile;                                              // 0x0160 (size: 0x8)

    void ChangeHDROnDevice(bool bIsHdrAble);
}; // Size: 0x168

class UImageSettingsManager : public UIgnitionWorldObject
{
    FImageSettings DefaultValues;                                                     // 0x0028 (size: 0xC)
    int32 ConsoleDefaultHDRValue;                                                     // 0x0034 (size: 0x4)

    FImageSettings GetDefaultsValues();
    void ApplyWindowSettings();
    void ApplyImageOptions();
}; // Size: 0x38

class UInRacePausePage : public UProfilePage
{
    bool bIsInSplitScreen;                                                            // 0x0348 (size: 0x1)
    TArray<class UVictoryCounterItemModel*> VictoryCounterItemModels;                 // 0x0350 (size: 0x10)
    FName SpectatorExitPauseId;                                                       // 0x0360 (size: 0x8)
    class UGameSpecificButtonUserWidget* LastButtonSelected;                          // 0x0368 (size: 0x8)
    class UHUDGhostBestTimeWidget* HUDGhostBestTimeWidget;                            // 0x0370 (size: 0x8)
    class UHUDGhostDetailsWidget* HUDGhostDetailsWidget;                              // 0x0378 (size: 0x8)

    void RefreshGhostTimeWidget();
    void CheckWhichPlayerOwnsPad();
}; // Size: 0x380

class UIndyTrapBoulderFlexBinder : public UIgnitionAudioFlexBinder
{
    FName GroundHitMacroName;                                                         // 0x0038 (size: 0x8)
    FName StartRoollingMacroName;                                                     // 0x0040 (size: 0x8)
    FName StopRoollingMacroName;                                                      // 0x0048 (size: 0x8)
    FName ExplodeMacroName;                                                           // 0x0050 (size: 0x8)
    class AIndyTrapBoulder* Boulder;                                                  // 0x0058 (size: 0x8)

    void OnBoulderStatusChange(EIndyTrapBoulderStatus OldState, EIndyTrapBoulderStatus NewState);
}; // Size: 0x68

class UIndyTrapBoulderInfo : public UAvoidanceObjectInfo
{
    class AIndyTrapBoulder* IndyTrapBoulderObject;                                    // 0x0540 (size: 0x8)

}; // Size: 0x548

class UIndyTrapConfig : public UDataAsset
{
    float IdleTime;                                                                   // 0x0030 (size: 0x4)
    TArray<FIndyTrapPattern> Patterns;                                                // 0x0038 (size: 0x10)
    TArray<FName> SocketNames;                                                        // 0x0048 (size: 0x10)
    TSubclassOf<class AGameActorPool> BoulderPoolClass;                               // 0x0058 (size: 0x8)
    float BoulderScale;                                                               // 0x0060 (size: 0x4)
    float BoulderPrepareTime;                                                         // 0x0064 (size: 0x4)
    FVector BoulderImpulsePoint;                                                      // 0x0068 (size: 0xC)
    float BoulderImpulseMagnitude;                                                    // 0x0074 (size: 0x4)
    float BoulderRollTime;                                                            // 0x0078 (size: 0x4)
    float BoulderBreakTime;                                                           // 0x007C (size: 0x4)
    float TrackHitTreshold;                                                           // 0x0080 (size: 0x4)
    bool BoulderStopsWhenBreaking;                                                    // 0x0084 (size: 0x1)
    FDataTableRowHandle PRESET;                                                       // 0x0088 (size: 0x10)

}; // Size: 0x98

class UInitCrossplayFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UInitEnvironmentFsmState : public UIgnitionFsmState
{

    void OnInitializationCompleted();
}; // Size: 0x48

class UInitializeCareerCompetitionInitCondition : public UInitializationCondition
{
    bool bDestroyGameplayInProgress;                                                  // 0x0031 (size: 0x1)
    FName CompetitionGameModeId;                                                      // 0x0034 (size: 0x8)

}; // Size: 0x40

class UInitializeCompetitionInitCondition : public UInitializationCondition
{
    EEventType EventType;                                                             // 0x0030 (size: 0x1)
    bool bDestroyGameplayInProgress;                                                  // 0x0031 (size: 0x1)
    bool bPreserveSettings;                                                           // 0x0032 (size: 0x1)
    bool bReadRaceSelectionFromSessionProperties;                                     // 0x0033 (size: 0x1)
    FName CompetitionGameModeId;                                                      // 0x0034 (size: 0x8)

}; // Size: 0x70

class UInputActionOptionConfiguration : public UOptionConfiguration
{
}; // Size: 0x90

class UInstallationOverlayWidget : public UGameSpecificOverlay
{
    FString CurrentMessage;                                                           // 0x0290 (size: 0x10)
    bool bInstallationCompleted;                                                      // 0x02A0 (size: 0x1)
    bool bTriggerExitAnimationAfterShowing;                                           // 0x02A1 (size: 0x1)

    void RefreshUI();
    bool IsOverlayVisible();
    bool IsInRaceContext();
}; // Size: 0x2A8

class UInteractiveObjectDataRetriever : public UGameInstanceSubsystem
{

    class UInteractiveObjectDataRetriever* Get(const class UObject* WorldContextObject);
}; // Size: 0x30

class UInteractiveObjectInfo : public UObject
{
    int32 RefSpeedPriority;                                                           // 0x0028 (size: 0x4)
    TArray<FName> IgnoreList;                                                         // 0x0030 (size: 0x10)

}; // Size: 0x48

class UInviteToCreateActivityFlowCondition : public UFsmStateFlowCondition
{
    FString ActivityID;                                                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIsOnlinePublicMatchFlowCondition : public UFsmStateFlowCondition
{
    bool ExcludeSpectator;                                                            // 0x0028 (size: 0x1)

}; // Size: 0x30

class UIsPlatformFlowCondition : public UFsmStateFlowCondition
{
    FString Platform;                                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UItemModelsFilterUIComponent : public UUIFsmStateBehaviourComponent
{
    TSubclassOf<class UFiltersOptionListDialog> FiltersDialogClass;                   // 0x00A0 (size: 0x8)
    FName FiltersDialogID;                                                            // 0x00A8 (size: 0x8)
    FName FiltersDialogLayerName;                                                     // 0x00B0 (size: 0x8)
    EIgnitionDialogResponse ConfirmDialogResponse;                                    // 0x00B8 (size: 0x1)
    FString DialogTitleTextID;                                                        // 0x00C0 (size: 0x10)
    FString ObjectsFoundTextID;                                                       // 0x00D0 (size: 0x10)
    FName ApplyAndExitButtonId;                                                       // 0x00E0 (size: 0x8)
    FName FiltersButtonId;                                                            // 0x00E8 (size: 0x8)
    FText FiltersEnabledText;                                                         // 0x00F0 (size: 0x18)
    FText FiltersDisabledText;                                                        // 0x0108 (size: 0x18)
    bool bIsProceedEnabledIfNoModels;                                                 // 0x0120 (size: 0x1)
    bool bIsSwitchFiltersOverrideEnabled;                                             // 0x0121 (size: 0x1)
    FName SwitchFiltersButtonID;                                                      // 0x0124 (size: 0x8)
    TArray<FName> OptionNames;                                                        // 0x0130 (size: 0x10)
    TArray<FCategoryFiltersMap> CategoryFiltersToExclude;                             // 0x0140 (size: 0x10)
    TMap<class FName, class FButtonIdsList> OptionNamesOverrideBySelectionCategory;   // 0x0150 (size: 0x50)
    TArray<class UItemModel*> AllModels;                                              // 0x01C8 (size: 0x10)
    TArray<class UItemModel*> FilteredModels;                                         // 0x01D8 (size: 0x10)
    class UFiltersOptionListDialog* FiltersDialog;                                    // 0x01E8 (size: 0x8)

    void OnFriendsRetrieved(bool bSuccess, const FMileNetFriendsMap& Friends);
    void OnFiltersSelectionChanged();
}; // Size: 0x340

class UJokerConfig : public UDataAsset
{
    float Period;                                                                     // 0x0030 (size: 0x4)
    float AmpDeg;                                                                     // 0x0034 (size: 0x4)
    FName MovableTag;                                                                 // 0x0038 (size: 0x8)
    float SoundNormPhase;                                                             // 0x0040 (size: 0x4)
    float HitSoundPeriod;                                                             // 0x0044 (size: 0x4)

}; // Size: 0x48

class UJokerInfo : public UAvoidanceObjectInfo
{
    bool bAltSpline;                                                                  // 0x0538 (size: 0x1)
    float ForceLenght;                                                                // 0x053C (size: 0x4)
    float ForceWidth;                                                                 // 0x0540 (size: 0x4)
    float ForceSide;                                                                  // 0x0544 (size: 0x4)
    float SplineOffset;                                                               // 0x0548 (size: 0x4)
    float LookAtJokerAngleSplineOffset;                                               // 0x054C (size: 0x4)
    float MaxRefSpeedWorkingDistance;                                                 // 0x0550 (size: 0x4)
    float MinRefSpeedWorkingDistance;                                                 // 0x0554 (size: 0x4)
    float MaxRefSpeed;                                                                // 0x0558 (size: 0x4)
    FVector2D WorkingDistanceRange;                                                   // 0x055C (size: 0x8)
    FVector2D ClampSpeedDistanceRange;                                                // 0x0564 (size: 0x8)
    FVector2D ForceBoostDistanceRange;                                                // 0x056C (size: 0x8)
    FVector2D BoostSpeedThreshold;                                                    // 0x0574 (size: 0x8)
    float StepSize;                                                                   // 0x057C (size: 0x4)
    FVector2D AngleRange;                                                             // 0x0580 (size: 0x8)
    FVector2D AngleRange2;                                                            // 0x0588 (size: 0x8)
    float TimeDelayInc;                                                               // 0x0590 (size: 0x4)
    float MaxDelay;                                                                   // 0x0594 (size: 0x4)
    class AJokerActor* JokerActor;                                                    // 0x0598 (size: 0x8)
    class UCurve* Curve;                                                              // 0x05A0 (size: 0x8)

}; // Size: 0x5B0

class UJokerModuleInfo : public UAvoidanceObjectInfo
{
    class UJokerInfo* JokerInfoMain;                                                  // 0x0538 (size: 0x8)
    class UJokerInfo* JokerInfoAlt;                                                   // 0x0540 (size: 0x8)
    class UJokerInfo* CurrentJoker;                                                   // 0x0548 (size: 0x8)

}; // Size: 0x550

class ULanguageOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour
{
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogClass;                         // 0x0160 (size: 0x8)
    class UPlayerProfile* PlayerProfile;                                              // 0x0168 (size: 0x8)
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0170 (size: 0x8)

}; // Size: 0x180

class ULanguageSettingsManager : public UIgnitionWorldObject
{

    FLanguageSettings GetDefaultsValues();
    void ApplyLanguageOptions();
}; // Size: 0x28

class ULayerButtonScroll : public UGameSpecificButtonUserWidget
{
    bool bIsButtonHovered;                                                            // 0x07D1 (size: 0x1)
    FString ChangeColorId;                                                            // 0x07D8 (size: 0x10)
    FString ChangeMaterialId;                                                         // 0x07E8 (size: 0x10)
    FString ChangeAreaMaterialId;                                                     // 0x07F8 (size: 0x10)
    FString ChangeStickersMaterialId;                                                 // 0x0808 (size: 0x10)
    FString AddLayerId;                                                               // 0x0818 (size: 0x10)
    FName ChangeColorAction;                                                          // 0x0828 (size: 0x8)
    FName AreaMaterialAction;                                                         // 0x0830 (size: 0x8)
    FName StickersMaterialAction;                                                     // 0x0838 (size: 0x8)
    FName AddLayerAction;                                                             // 0x0840 (size: 0x8)
    TSoftObjectPtr<UTexture2D> AddLayerIcon;                                          // 0x0858 (size: 0x28)
    TSoftObjectPtr<UTexture2D> PaintLiveryIcon;                                       // 0x0880 (size: 0x28)
    TSoftObjectPtr<UTexture2D> AreaMaterialIcon;                                      // 0x08A8 (size: 0x28)
    TSoftObjectPtr<UTexture2D> StickerMaterialIcon;                                   // 0x08D0 (size: 0x28)
    bool IsPasteMode;                                                                 // 0x08F8 (size: 0x1)
    class UImage* LayerImage;                                                         // 0x0900 (size: 0x8)
    class UImage* BkgColorImage;                                                      // 0x0908 (size: 0x8)
    class UImage* GradientColorImage;                                                 // 0x0910 (size: 0x8)
    class UImage* LayerBkg;                                                           // 0x0918 (size: 0x8)
    class UImage* LinkedImage;                                                        // 0x0920 (size: 0x8)
    class UImage* CopyImage;                                                          // 0x0928 (size: 0x8)
    class UImage* CutImage;                                                           // 0x0930 (size: 0x8)
    class UImage* StickerImage;                                                       // 0x0938 (size: 0x8)
    class UPanelWidget* Container;                                                    // 0x0940 (size: 0x8)

    void UnhoveredButton();
    void SetTextVisible(bool IsVisible);
    void SetLayerColor(FLinearColor InColor);
    void SetButtonColor(FLinearColor InColor);
    bool SetBitmapAsync(const TSoftObjectPtr<UTexture2D>& Texture2D);
    void SetBitmap(class UTexture* Texture);
    void SetBackgroundColor(FLinearColor InColor);
    void HoveredButton();
}; // Size: 0x948

class ULayersScrollListView : public UGameSpecificScrollListView
{
}; // Size: 0x318

class ULeaderboardFsmState : public UIgnitionFsmState
{
    FName BackTransition;                                                             // 0x0048 (size: 0x8)
    TSubclassOf<class ULeaderboardPage> LeaderboardPageClass;                         // 0x0050 (size: 0x8)
    TArray<FName> NavBarButtonList;                                                   // 0x0058 (size: 0x10)
    TArray<FName> EmptyLeaderboardNavBarButtonList;                                   // 0x0068 (size: 0x10)
    FName BackButtonId;                                                               // 0x0078 (size: 0x8)
    FName OpenProfileButtonId;                                                        // 0x0080 (size: 0x8)
    FName ChangeFriendsButtonId;                                                      // 0x0088 (size: 0x8)
    FName ResetPositionButtonId;                                                      // 0x0090 (size: 0x8)
    class ULeaderboardPage* LeaderboardPage;                                          // 0x0098 (size: 0x8)
    class UIgnitionLeaderboardFsmStateBehaviour* LeaderboardBehaviour;                // 0x00A0 (size: 0x8)
    class UProfileOptionsBinderFsmStateBehaviour* ProfileOptionsBinderBehaviour;      // 0x00A8 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionsBehaviour;                  // 0x00B0 (size: 0x8)

    void OnUpdateLeaderboardRetrieved(bool bSuccess);
    void OnRightPage(class UIgnitionButtonUserWidget* InButton);
    void OnOpenLeaderboardRetrieved(bool bSuccess);
    void OnNavBarButtonInteraction(const FName& InButtonId);
    void OnLeftPage(class UIgnitionButtonUserWidget* InButton);
    void OnConnectionStatusChanged(FString InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus);
}; // Size: 0xC0

class ULeaderboardPage : public UProfilePage
{
    class UIgnitionLeaderboardWidget* LeaderboardWidget;                              // 0x0348 (size: 0x8)
    FName LeaderboardFriendsTextId;                                                   // 0x0350 (size: 0x8)
    FName LeaderboardGlobalTextId;                                                    // 0x0358 (size: 0x8)
    FName PlayerPositionTextId;                                                       // 0x0360 (size: 0x8)
    FName TopPositionTextId;                                                          // 0x0368 (size: 0x8)
    FName ChangeFriendsButtonId;                                                      // 0x0370 (size: 0x8)
    FName ResetPositionButtonId;                                                      // 0x0378 (size: 0x8)
    class UIgnitionTextBlock* LeaderboardHeader;                                      // 0x0380 (size: 0x8)
    class ULeaderboardPageNumberWidget* LeaderboardPageNumber;                        // 0x0388 (size: 0x8)

}; // Size: 0x390

class ULeaderboardPageNumberWidget : public UIgnitionWidget
{
    FName PageTextId;                                                                 // 0x0288 (size: 0x8)
    FString PageTextParam;                                                            // 0x0290 (size: 0x10)
    class UGameNavigationButton* LeftButton;                                          // 0x02A0 (size: 0x8)
    class UGameNavigationButton* RightButton;                                         // 0x02A8 (size: 0x8)
    class UIgnitionTextBlock* TextPage;                                               // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* TextTotalPage;                                          // 0x02B8 (size: 0x8)

    void UpdatePageIndex(int32 InCurrentPage);
}; // Size: 0x2C0

class ULeaderboardProfileOptionsConfiguration : public UProfileOptionsConfiguration
{
}; // Size: 0xE0

class ULikeUnlikeUGCInputUIComponent : public USelectionInputUIComponent
{
    EUGCType UGCType;                                                                 // 0x00F0 (size: 0x1)
    FName LikeButtonId;                                                               // 0x00F4 (size: 0x8)
    FName UnlikeButtonId;                                                             // 0x00FC (size: 0x8)
    class UUGCBaseRemoteDataManager* RemoteDataManager;                               // 0x0108 (size: 0x8)
    class UIgnitionDialog* CurrentDialog;                                             // 0x0110 (size: 0x8)
    class UItemModel* LikingItem;                                                     // 0x0118 (size: 0x8)

    void OnUnlikeResponseReceived(int32 StatusCodeResponse, FString FileId);
    void OnLikeResponseReceived(int32 StatusCodeResponse, FString FileId);
}; // Size: 0x130

class ULiveriesBrowsingDataSourceUIComponent : public UBaseLiveryBrowsingDataSourceUIComponent
{
}; // Size: 0x88

class ULiveryContestFlowClearFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
}; // Size: 0x28

class ULiveryContestFlowSetupFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FString LiveryContestRelatedActionName;                                           // 0x0028 (size: 0x10)
    TArray<FString> LiveryContestRelatedParametersNames;                              // 0x0038 (size: 0x10)

}; // Size: 0x48

class ULiveryContestMenuContainerFsmState : public UIgnitionFsmContainerState
{
    TArray<FName> ExitCodesForContestMode;                                            // 0x0110 (size: 0x10)

}; // Size: 0x120

class ULiveryEditorCarSelectionFsmState : public UCarSelectionFsmState
{
}; // Size: 0x2B8

class ULiveryEditorSwitchFixedCameraButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class ULiveryLevelItemModel : public UItemModel
{
}; // Size: 0x40

class ULiveryProjectSaveGame : public UIgnitionSaveGame
{
    TArray<FVehicleEditorProject> LiveryProjects;                                     // 0x0048 (size: 0x10)
    TArray<uint8> DownloadedLiveries;                                                 // 0x0058 (size: 0x10)

}; // Size: 0x68

class ULiveryProjectsSelectionFsmState : public UIgnitionFsmState
{
    TSubclassOf<class USaveCustomTrackPage> PageClass;                                // 0x0048 (size: 0x8)
    FName BackButtonId;                                                               // 0x0050 (size: 0x8)
    FName SaveNewTrackButtonId;                                                       // 0x0058 (size: 0x8)
    FName OverwriteTrackButtonId;                                                     // 0x0060 (size: 0x8)
    FName SelectButtonId;                                                             // 0x0068 (size: 0x8)
    FName EditTextEntryButtonId;                                                      // 0x0070 (size: 0x8)
    FName BackTransition;                                                             // 0x0078 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0080 (size: 0x8)
    FName NoFreeSlotsTransition;                                                      // 0x0088 (size: 0x8)
    FName NoFreeSlotsDialogID;                                                        // 0x0090 (size: 0x8)
    EIgnitionDialogResponse NoFreeSlotsDialogConfirmResponse;                         // 0x0098 (size: 0x1)
    class USaveCustomTrackPage* Page;                                                 // 0x00A0 (size: 0x8)
    class UIgnitionDialog* ConfirmDialog;                                             // 0x00B0 (size: 0x8)

}; // Size: 0xB8

class ULiveryRaceLoadingInitCondition : public UInitializationCondition
{
}; // Size: 0x48

class ULiveryRemoteGameData : public UUGCBaseRemoteData
{
    bool bIsSaved;                                                                    // 0x0138 (size: 0x1)
    FVehicleEditorProject LiveryData;                                                 // 0x0140 (size: 0x2F8)
    FTextureData AdditionalScreenshotsData;                                           // 0x0438 (size: 0x28)

}; // Size: 0x460

class ULiveryRemoteGameDataManager : public UUGCBaseRemoteDataManager
{
    FLiveryRemoteGameDataManagerUpdateRemoteFilesDelegate UpdateRemoteFilesDelegate;  // 0x03A0 (size: 0x10)
    void DownloadRemoteFilesDelegate(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);

    void OnDownloadCachedContentResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FIgnitionRemoteFile>& DownloadedFiles, FBPDelegateHandle CallId);
}; // Size: 0x3D0

class ULiverySelectionDataSourceUIComponent : public USelectionDataSourceUIComponent
{
    bool bAllowEmptyItem;                                                             // 0x0040 (size: 0x1)
    bool bIncludeDefaultLivery;                                                       // 0x0041 (size: 0x1)
    bool bSelectingLocalProjects;                                                     // 0x0042 (size: 0x1)
    bool bShouldApplyProjectsContestFiltering;                                        // 0x0043 (size: 0x1)
    ELiveryFilterType VehicleFilter;                                                  // 0x0044 (size: 0x1)

}; // Size: 0x50

class ULiverySelectionFilterDialogLogic : public UBaseOptionListDialogLogic
{
}; // Size: 0xC0

class ULiverySelectionFiltersUIComponent : public UItemModelsFilterUIComponent
{
    TArray<FName> LikeOrderCategory;                                                  // 0x0368 (size: 0x10)

}; // Size: 0x378

class ULiverySelectionInputUIComponent : public USelectionInputUIComponent
{
    FName RenameLiveryProjectButtonId;                                                // 0x00F0 (size: 0x8)
    FName DeleteLiveryProjectButtonId;                                                // 0x00F8 (size: 0x8)
    FName ShareLiveryProjectButtonId;                                                 // 0x0100 (size: 0x8)
    FName CreateContestLiveryTransition;                                              // 0x0108 (size: 0x8)
    FName CreateLiveryTransition;                                                     // 0x0110 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0118 (size: 0x8)
    FName RenameLiveryTransition;                                                     // 0x0120 (size: 0x8)
    FName LiveryDeletedTransition;                                                    // 0x0128 (size: 0x8)
    FName ShareLiveryTransition;                                                      // 0x0130 (size: 0x8)
    ELiverySelectionBehavior SelectionBehavior;                                       // 0x0138 (size: 0x1)
    ELiveryFilterType SelectionTarget;                                                // 0x0139 (size: 0x1)
    bool bProceedAfterSelection;                                                      // 0x013A (size: 0x1)
    FName OverrideLiverySlotDialogID;                                                 // 0x013C (size: 0x8)
    FName NoMoreDownloadSlotsDialogID;                                                // 0x0144 (size: 0x8)
    bool bSelectingLocalProjects;                                                     // 0x014C (size: 0x1)
    TSubclassOf<class UIgnitionDialog> DialogClass;                                   // 0x0150 (size: 0x8)
    class UIgnitionDialog* ConfirmDialog;                                             // 0x0158 (size: 0x8)

}; // Size: 0x168

class ULiverySelectionItemModel : public USelectionItemModel
{
    FLiveryModelUIData UIData;                                                        // 0x0050 (size: 0x68)
    FUGCModelUIData UGCData;                                                          // 0x00B8 (size: 0xC0)
    bool bIsCreateNewLiveryItem;                                                      // 0x0178 (size: 0x1)
    bool bIsLiveryProject;                                                            // 0x0179 (size: 0x1)
    bool bIsDownloaded;                                                               // 0x017A (size: 0x1)
    ELiveryItemType LiveryItemType;                                                   // 0x017B (size: 0x1)

    bool IsUGC();
    TSoftObjectPtr<UTexture2D> GetSnapshotTexture();
    FString GetLiveryId();
}; // Size: 0x180

class ULoadGameFsmContainerState : public UIgnitionFsmContainerState
{
    TArray<FSlotNameLoadSetting> ActiveSlots;                                         // 0x0110 (size: 0x10)

}; // Size: 0x120

class ULoadSavedDataFsmState : public UIgnitionLoadSaveGameFSMState
{

    void MarkSlotAsNotExists(const FName& InSlotName);
    bool LoadSlotsHadFailed();
    void HandleSaveGameExistsCheck(ESaveOperationResult OperationResult, bool bExists, FString InSlotName);
    void HandleLoadGameFromSlot(ESaveOperationResult OperationResult, class UIgnitionSaveGame* SaveGame, FString InSlotName);
    TArray<FName> GetLoadSlotsNoExist();
    TArray<FName> GetLoadSlotsNewVersionRequired();
    TArray<FSlotLoadFailedResult> GetLoadSlotsFailed();
}; // Size: 0x130

class ULobbyAggregationPage : public UProfilePage
{
    TArray<FName> OptionTypes;                                                        // 0x0348 (size: 0x10)
    TArray<FName> OptionLabels;                                                       // 0x0358 (size: 0x10)
    FName VotingLabel;                                                                // 0x0368 (size: 0x8)
    FName RarityLabel;                                                                // 0x0370 (size: 0x8)
    FName CollisionLabel;                                                             // 0x0378 (size: 0x8)
    FName VotingSettings;                                                             // 0x0380 (size: 0x8)
    int32 RarityIndex;                                                                // 0x0388 (size: 0x4)
    FName RaritySettings;                                                             // 0x038C (size: 0x8)
    FName CollisionSettings;                                                          // 0x0394 (size: 0x8)
    class UCompetitionDataComponent* DataComponent;                                   // 0x03A0 (size: 0x8)

    void UpdateOptionLobby();
}; // Size: 0x3A8

class ULobbyDLCInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class ULobbyHubPage : public UGameSpecificPage
{

    void SetupVehicleInfo(const FUIVehicleStatistics& SelectedVehicleStats, const FName& VehicleDLC, const FRacingSeasonItemModelData& RacingSeasonStats, const FVehicleModelUIData& VehicleUIData);
}; // Size: 0x2D8

class ULobbyOptionsFsmState : public UBaseOptionsFsmState
{
    TArray<FName> HubNavigationButtons;                                               // 0x00A0 (size: 0x10)
    TArray<FName> LobbyNavigationButtons;                                             // 0x00B0 (size: 0x10)

}; // Size: 0xC0

class ULobbyOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour
{
}; // Size: 0x200

class ULobbyOwnerOverlay : public UIgnitionWidget
{

    void HandleOnOwnerChanged(FString InPlayerName);
}; // Size: 0x288

class ULobbyStateSorterSettings : public ULobbySorterSettings
{
    TMap<ECompetitionDataState, float> StateWeightMap;                                // 0x0030 (size: 0x50)

}; // Size: 0x80

class ULobbyUpdateOverlay : public UIgnitionWidget
{

    void HandleOnConfigurationChanged();
    void HandleInit();
    void ConfigurationsChanged();
}; // Size: 0x288

class ULobbyWarningOverlay : public UIgnitionWidget
{

    void ShowWarning();
    void OnDectivate();
    void OnActivate();
    void HideWarning();
}; // Size: 0x288

class ULocalPlayerProfileOptionsConfiguration : public UProfileOptionsConfiguration
{
}; // Size: 0xE8

class ULoginPleaseWaitDialog : public UGameSpecificDialog
{
    FName TimeoutAction;                                                              // 0x0458 (size: 0x8)
    FName TimeoutParameter;                                                           // 0x0460 (size: 0x8)
    FName LoginCancelAction;                                                          // 0x0468 (size: 0x8)
    FName LoginCancelParameter;                                                       // 0x0470 (size: 0x8)

    void OnAction(const class APlayerController* PlayerController, FString Action, FString Parameter);
    void HandleLoginTimeout();
}; // Size: 0x478

class UMagnetInfo : public USpecialObjectInfo
{
    FClampedRangeTranslator BankingAngleToMagnetUtility;                              // 0x0540 (size: 0xA0)
    FClampedRangeTranslator SideDistanceToMagnetUtility;                              // 0x05E0 (size: 0xA0)
    FClampedRangeTranslator TargetEndMagnetDeltaDistanceToUtility;                    // 0x0680 (size: 0xA0)
    FClampedRangeTranslator StartMagnetTargetDeltaDistanceToUtility;                  // 0x0720 (size: 0xA0)

}; // Size: 0x7C8

class UMainMenuContainerState : public UIgnitionFsmContainerState
{
    TSubclassOf<class USwitchTabOverlay> OverlayClass;                                // 0x0110 (size: 0x8)
    FName LayerName;                                                                  // 0x0118 (size: 0x8)
    FName TutorialDialogLayerName;                                                    // 0x0120 (size: 0x8)
    FName RacingSeasonTabName;                                                        // 0x0128 (size: 0x8)
    TSubclassOf<class UGenericWidgetFiller> ButtonFillerClass;                        // 0x0130 (size: 0x8)
    TArray<FName> SwitchTabValues;                                                    // 0x0138 (size: 0x10)
    TMap<class FName, class UVisibilityCondition*> SwitchTabVisibilityConditions;     // 0x0148 (size: 0x50)
    TArray<FName> SwitchTabDisabledValues;                                            // 0x0198 (size: 0x10)
    TMap<class FName, class FName> SwitchTabValueToLabelMap;                          // 0x01A8 (size: 0x50)
    TArray<FName> TabbedNavigationHistoryNames;                                       // 0x01F8 (size: 0x10)
    bool bAddInnerStateNamesToTabbedNavigationHistoryNames;                           // 0x0208 (size: 0x1)
    TArray<FName> PlayGoDisabledTabs;                                                 // 0x0210 (size: 0x10)
    class USwitchTabOverlay* Overlay;                                                 // 0x0220 (size: 0x8)
    FName TutorialDialogID;                                                           // 0x0228 (size: 0x8)
    bool bShowRacingSeasonTutorial;                                                   // 0x0230 (size: 0x1)
    class UIgnitionDialog* Dialog;                                                    // 0x0238 (size: 0x8)
    TArray<FName> RuntimeSwitchTabDisabledValues;                                     // 0x0240 (size: 0x10)

    void RemovePlayGoLimitations();
    void OnTileMarketingTabChangeRequestCallback(const FName& TabName);
    void OnSwitchTabSelectionChanged(const FName& InSelectedValue);
    void OnConnectionStatusChanged(FString InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus);
}; // Size: 0x270

class UMasterEngineAudioDataAsset : public UIgnitionDataAsset
{
    TMap<class FString, class FString> EventMap;                                      // 0x0040 (size: 0x50)
    TSet<FString> AudioBankNames;                                                     // 0x0090 (size: 0x50)
    bool bRPMCurve;                                                                   // 0x00E0 (size: 0x1)
    FRuntimeFloatCurve RPMCurve;                                                      // 0x00E8 (size: 0x88)
    bool bGearCurve;                                                                  // 0x0170 (size: 0x1)
    FRuntimeFloatCurve GearCurve;                                                     // 0x0178 (size: 0x88)
    bool bCustomizeSpeedFilter;                                                       // 0x0200 (size: 0x1)
    float SpeedFilterTimeConst;                                                       // 0x0204 (size: 0x4)
    float DecSpeedFilterTimeConst;                                                    // 0x0208 (size: 0x4)
    float SpeedFilterThreshold;                                                       // 0x020C (size: 0x4)
    bool bCustomizeThrottlePauseDuration;                                             // 0x0210 (size: 0x1)
    float ThrottlePauseDuration;                                                      // 0x0214 (size: 0x4)

}; // Size: 0x218

class UMatchmakingPage : public UGameSpecificPage
{

    void ChangeWaitingText(const FText& InText);
}; // Size: 0x2D8

class UMaybeVisibleCondition : public UVisibilityCondition
{
}; // Size: 0x28

class UMenuCarAnimationBackground : public UGameSpecificBackground
{

    void RefreshUI();
    FName GetCarKey();
}; // Size: 0x298

class UMenuCutsceneFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UGameSpecificPage> PageClass;                                   // 0x0048 (size: 0x8)
    FName SkipCutsceneButtonId;                                                       // 0x0050 (size: 0x8)
    class UGameSpecificPage* Page;                                                    // 0x0058 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0060 (size: 0x8)
    class UGameSpecificPlayCutsceneBehaviour* PlayCutsceneBehaviour;                  // 0x0068 (size: 0x8)

    void OnSkipEnableStateChanged(bool bSkipEnabled);
}; // Size: 0x70

class UMenuSceneManagerUIComponent : public UUIFsmStateBehaviourComponent
{
    EGameMenuSceneManagerMode SceneManagerMode;                                       // 0x0090 (size: 0x1)
    float CustomizationDelay;                                                         // 0x0094 (size: 0x4)
    bool bSetManipMode;                                                               // 0x0098 (size: 0x1)
    TSubclassOf<class UGameSpecificOverlay> SingleScreenLoadingOverlay;               // 0x00A0 (size: 0x8)
    class UGameSpecificOverlay* LoadingOverlay;                                       // 0x00A8 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x00B0 (size: 0x8)

    void OnSelectionChanged(const class UItemModel* InOldSelectionModel, const class UItemModel* InNewSelectionModel);
    void OnModelRefreshed(const class UItemModel* InItemModel);
    void OnMenuSceneManagerGenericEvent(EGameMenuSceneManagerMode Mode, int32 PlayCntrlIdx, EGameMenuSceneGenericEvent Event);
}; // Size: 0xC8

class UMenuSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UMilenetDataRetriever : public UIgnitionWorldObject
{
    FMilenetDataRetrieverOnMilenetDataDownloaCompleted OnMilenetDataDownloaCompleted; // 0x0028 (size: 0x10)
    void MilenetDataDownloaCompletedEvent(bool bWasSuccessfull);

    void OnJSONFileDownloadCompleted(bool bWasSuccessful, FString Filename);
}; // Size: 0x78

class UMinimapConfig : public UDataAsset
{
    bool DisableInSplitScreen;                                                        // 0x0030 (size: 0x1)
    bool AutoMove;                                                                    // 0x0031 (size: 0x1)
    FVector AutoMovePos;                                                              // 0x0034 (size: 0xC)
    float SplineSamplingInterval;                                                     // 0x0040 (size: 0x4)
    float DebugGap;                                                                   // 0x0044 (size: 0x4)
    bool DebugUnmergeSegments;                                                        // 0x0048 (size: 0x1)
    float InvisibleSlant;                                                             // 0x004C (size: 0x4)
    float InvisibleStartEndGap;                                                       // 0x0050 (size: 0x4)
    float InvisibleFill;                                                              // 0x0054 (size: 0x4)
    float InvisibleGap;                                                               // 0x0058 (size: 0x4)
    float DownRange;                                                                  // 0x005C (size: 0x4)
    bool BorderMesh;                                                                  // 0x0060 (size: 0x1)
    float BorderPush;                                                                 // 0x0064 (size: 0x4)
    float BorderDownPush;                                                             // 0x0068 (size: 0x4)
    float GradientLength;                                                             // 0x006C (size: 0x4)
    float GradientShift;                                                              // 0x0070 (size: 0x4)
    FDataTableRowHandle CheckpointHandle;                                             // 0x0078 (size: 0x10)
    float TargetRadius;                                                               // 0x0088 (size: 0x4)
    class UStaticMesh* LocalMarkerMesh;                                               // 0x0090 (size: 0x8)
    float LocalMarkerScale;                                                           // 0x0098 (size: 0x4)
    class UStaticMesh* OtherMarkerMesh;                                               // 0x00A0 (size: 0x8)
    float OtherMarkerScale;                                                           // 0x00A8 (size: 0x4)
    class UMaterialInterface* LocalMarkerMaterial;                                    // 0x00B0 (size: 0x8)
    class UMaterialInterface* OtherMarkerMaterial;                                    // 0x00B8 (size: 0x8)
    class UMaterialInterface* TrackMaterial;                                          // 0x00C0 (size: 0x8)
    class UMaterialInterface* TrackBorderMaterial;                                    // 0x00C8 (size: 0x8)
    FLinearColor TempTrackColor;                                                      // 0x00D0 (size: 0x10)
    FLinearColor TempBorderColor;                                                     // 0x00E0 (size: 0x10)
    TArray<FLinearColor> LocalMarkerColors;                                           // 0x00F0 (size: 0x10)
    TArray<FLinearColor> OtherMarkerColors;                                           // 0x0100 (size: 0x10)
    float MarkerDepthOffsetStep;                                                      // 0x0110 (size: 0x4)
    float TrackDepthAddOffset;                                                        // 0x0114 (size: 0x4)
    float BorderDepthAddOffset;                                                       // 0x0118 (size: 0x4)
    float OverThreshold;                                                              // 0x011C (size: 0x4)
    float UnderThreshold;                                                             // 0x0120 (size: 0x4)
    float InvisibleUnderThreshold;                                                    // 0x0124 (size: 0x4)
    float SideThreshold;                                                              // 0x0128 (size: 0x4)
    float OffRoadMaxROC;                                                              // 0x012C (size: 0x4)
    class UMaterialParameterCollection* ParamCollection;                              // 0x0130 (size: 0x8)
    TSubclassOf<class ASceneCapture2D> SceneCaptureClass;                             // 0x0138 (size: 0x8)
    float CaptureDistance;                                                            // 0x0140 (size: 0x4)
    float CaptureInLoopDistMult;                                                      // 0x0144 (size: 0x4)
    float CaptureDistFilterTimeConst;                                                 // 0x0148 (size: 0x4)
    float CaptureAngle;                                                               // 0x014C (size: 0x4)
    class UTextureRenderTarget2D* CaptureTarget;                                      // 0x0150 (size: 0x8)
    float CaptureProbeSlack;                                                          // 0x0158 (size: 0x4)
    float DitherDistance;                                                             // 0x015C (size: 0x4)
    bool HideInNormalViewport;                                                        // 0x0160 (size: 0x1)

}; // Size: 0x168

class UMinimapInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UMpGamePlayerVoiceLogic : public UMpPlayerVoiceBaseLogic
{

    bool IsCrossPlatformUser();
}; // Size: 0x2A0

class UMpInvalidateInviteFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UMpVoiceOverlay : public UIgnitionOverlay
{
    bool ChangePositionOnActionChanged;                                               // 0x0288 (size: 0x1)
    FVector2D MenuPosition;                                                           // 0x028C (size: 0x8)
    FVector2D RacePosition;                                                           // 0x0294 (size: 0x8)
    class UWidget* VoiceChatWidget;                                                   // 0x02A0 (size: 0x8)

}; // Size: 0x2A8

class UMultiplayerCreateMatchFsmState : public UMpCreateSessionFsmState
{
    FName GameModeToOpenId;                                                           // 0x01B0 (size: 0x8)

}; // Size: 0x1B8

class UMultiplayerExitFsmState : public UIgnitionExitFSMState
{
}; // Size: 0x48

class UMultiplayerInviteSessionToCreateFsmState : public UMpCreateSessionFsmState
{
}; // Size: 0x1B0

class UMultiplayerMainMenuFsmState : public USimpleMenuState
{
    FButtonsListElementSetup TestJoinButtonConfiguration;                             // 0x0128 (size: 0xB0)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x02E8 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x02F0 (size: 0x8)

}; // Size: 0x2F8

class UMultiplayerNotificationOverlay : public UGameSpecificOverlay
{
    class ULobbyUpdateOverlay* LobbyNotificationUpdate;                               // 0x0290 (size: 0x8)

}; // Size: 0x298

class UMultiplayerSetupRoleRestrictionsFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UMyLiveriesBrowsingDataSourceUIComponent : public UBaseLiveryBrowsingDataSourceUIComponent
{
}; // Size: 0x88

class UMyLiveriesMenuContainerState : public UMainMenuContainerState
{
    TArray<FName> SharedUGCTabNames;                                                  // 0x0270 (size: 0x10)

}; // Size: 0x288

class UMyLiveriesMenuSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UMyTracksBrowsingDataSourceUIComponent : public UBaseCustomTrackBrowsingDataSourceUIComponent
{
}; // Size: 0x80

class UMyTracksMenuContainerState : public UMainMenuContainerState
{
    FName SharedUGCTabName;                                                           // 0x0270 (size: 0x8)

}; // Size: 0x280

class UMyTracksMenuSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UNavigationBarManager : public UObject
{

    void HandleButtonInteraction(const FName& InButtonId);
}; // Size: 0xB0

class UNavigationBasedTabbedSelectionWidget : public UIgnitionWidget
{
    TEnumAsByte<EOrientation> CategoryNavigationDirection;                            // 0x0288 (size: 0x1)
    class UNamedSlot* CategoriesSelectionWidgetSlot;                                  // 0x0290 (size: 0x8)

}; // Size: 0x298

class UNavigationButtonSlot : public UNamedSlot
{
    FName NavigationButtonId;                                                         // 0x0130 (size: 0x8)
    class UIgnitionNavigationButton* ContentButton;                                   // 0x0148 (size: 0x8)

    void HandleButtonClicked(class UIgnitionButtonUserWidget* InButton);
}; // Size: 0x150

class UNavigationButtonToTransitionUIComponent : public UUIFsmStateBehaviourComponent
{
    TArray<FName> OfflineNavigationButtons;                                           // 0x0090 (size: 0x10)
    TArray<FName> OnlineNavigationButtons;                                            // 0x00A0 (size: 0x10)
    TMap<class FName, class FName> NavigationButtonsToTransitionsMap;                 // 0x00B0 (size: 0x50)

}; // Size: 0x100

class UNewElementsManager : public UIgnitionWorldObject
{
    TMap<class FName, class FNewElementTypesArray> ButtonIDToNewElementTypesMap;      // 0x0038 (size: 0x50)
    TMap<class ENewElementType, class FNewElementsCollection> NewElementsCollection;  // 0x0088 (size: 0x50)

    void SanitizeNewRacingSeasonDLCElements(int32 RacingSeasonNumber);
}; // Size: 0x178

class UNitroInfo : public USpecialObjectInfo
{
    class UNitroLaneInfo* LeftNitroLane;                                              // 0x0540 (size: 0x8)
    class UNitroLaneInfo* MiddleNitroLane;                                            // 0x0548 (size: 0x8)
    class UNitroLaneInfo* RightNitroLane;                                             // 0x0550 (size: 0x8)

}; // Size: 0x558

class UNitroLaneInfo : public UAvoidanceObjectInfo
{
    float FrwObjectUtilityK;                                                          // 0x053C (size: 0x4)
    float BkwObjectUtilityK;                                                          // 0x0540 (size: 0x4)
    float FrwAvoidanceUtilityK;                                                       // 0x0544 (size: 0x4)
    float BkwAvoidanceUtilityK;                                                       // 0x0548 (size: 0x4)
    class USpecialObjectDataWrapper* SpecialObject;                                   // 0x0550 (size: 0x8)

}; // Size: 0x560

class UNumericSelectionButtonWidget : public UGameSpecificButtonUserWidget
{
    FNumericSelectionButtonWidgetOnOptionIncrement OnOptionIncrement;                 // 0x07D0 (size: 0x10)
    void OnSwitchInteractionDelegate(class UNumericSelectionButtonWidget* Button);
    FNumericSelectionButtonWidgetOnOptionDecrement OnOptionDecrement;                 // 0x07E0 (size: 0x10)
    void OnSwitchInteractionDelegate(class UNumericSelectionButtonWidget* Button);
    FNumericSelectionButtonWidgetOnSwitchValueChanged OnSwitchValueChanged;           // 0x07F0 (size: 0x10)
    void SwitchValueChangeDelegate(int32 InNewValue);
    FNumericSelectionButtonWidgetOnSwitchRangeChanged OnSwitchRangeChanged;           // 0x0800 (size: 0x10)
    void SwitchRangeChangeDelegate(int32 InMinValue, int32 InMaxValue);
    bool bHideArrowsWhenLocked;                                                       // 0x0810 (size: 0x1)
    bool bHideIneffectiveSwitchButton;                                                // 0x0811 (size: 0x1)
    TEnumAsByte<EOrientation> NavigationOrientation;                                  // 0x0812 (size: 0x1)
    class UGameSpecificButtonUserWidget* DecrementButton;                             // 0x0818 (size: 0x8)
    class UGameSpecificButtonUserWidget* IncrementButton;                             // 0x0820 (size: 0x8)
    int32 MinValue;                                                                   // 0x0828 (size: 0x4)
    int32 MaxValue;                                                                   // 0x082C (size: 0x4)
    int32 Step;                                                                       // 0x0830 (size: 0x4)
    int32 CurrentValue;                                                               // 0x0834 (size: 0x4)
    ESlateVisibility SwitchButtonDisabledVisibility;                                  // 0x0838 (size: 0x1)
    ESlateVisibility SwitchButtonEnabledVisibility;                                   // 0x0839 (size: 0x1)

    void SetRange(int32 InMinValue, int32 InMaxValue);
    void SetMinValue(int32 InMinValue);
    void SetMaxValue(int32 InMaxValue);
    void SetCurrentValue(int32 InCurrentValue);
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnArrowButtonClicked(class UIgnitionButtonUserWidget* InButton);
    int32 GetMinValue();
    int32 GetMaxValue();
    int32 GetCurrentValue();
    bool CanIncrement();
    bool CanDecrement();
}; // Size: 0x840

class UNumericSliderWidget : public UGameSpecificFocusableWidget
{
    class UGameSpecificButtonUserWidget* DecrementButton;                             // 0x0350 (size: 0x8)
    class UGameSpecificButtonUserWidget* IncrementButton;                             // 0x0358 (size: 0x8)
    TEnumAsByte<EOrientation> NavigationOrientation;                                  // 0x0360 (size: 0x1)
    float MinValue;                                                                   // 0x0364 (size: 0x4)
    float MaxValue;                                                                   // 0x0368 (size: 0x4)
    float IncrementValue;                                                             // 0x036C (size: 0x4)

    void UpdateUIText(const FText& Text);
    void UpdateUIPercentage(float NewPercentage);
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnArrowButtonClicked(class UIgnitionButtonUserWidget* InButton);
}; // Size: 0x390

class UObtainCoinsUnlockableData : public UUnlockableData
{
    int32 CoinsToObtain;                                                              // 0x0030 (size: 0x4)

}; // Size: 0x38

class UObtainGearsUnlockableData : public UUnlockableData
{
    int32 GearsToObtain;                                                              // 0x0030 (size: 0x4)

}; // Size: 0x38

class UOctopusAnimInstance : public UIgnitionAnimInstance
{
    class UAnimSequenceBase* RefSwingAnim;                                            // 0x0310 (size: 0x8)
    EOctopusStatus Status;                                                            // 0x0318 (size: 0x1)
    float StatusTimer;                                                                // 0x031C (size: 0x4)
    TArray<float> TentacleTimers;                                                     // 0x0320 (size: 0x10)
    TArray<bool> TentacleZones;                                                       // 0x0330 (size: 0x10)
    float TentacleTimer1;                                                             // 0x0340 (size: 0x4)
    float TentacleTimer2;                                                             // 0x0344 (size: 0x4)
    float TentacleTimer3;                                                             // 0x0348 (size: 0x4)
    float TentacleTimer4;                                                             // 0x034C (size: 0x4)
    float ModTentacleTimer1;                                                          // 0x0350 (size: 0x4)
    float ModTentacleTimer2;                                                          // 0x0354 (size: 0x4)
    float ModTentacleTimer3;                                                          // 0x0358 (size: 0x4)
    float ModTentacleTimer4;                                                          // 0x035C (size: 0x4)
    bool TentacleZone1;                                                               // 0x0360 (size: 0x1)
    bool TentacleZone2;                                                               // 0x0361 (size: 0x1)
    bool TentacleZone3;                                                               // 0x0362 (size: 0x1)
    bool TentacleZone4;                                                               // 0x0363 (size: 0x1)

}; // Size: 0x370

class UOctopusConfig : public UDataAsset
{
    float IdleTimer;                                                                  // 0x0030 (size: 0x4)
    float WarnTimer;                                                                  // 0x0034 (size: 0x4)
    TArray<FOctopusPattern> Patterns;                                                 // 0x0038 (size: 0x10)
    int32 ForcePattern;                                                               // 0x0048 (size: 0x4)
    bool DebugPattern;                                                                // 0x004C (size: 0x1)
    float FallbackSwingDuration;                                                      // 0x0050 (size: 0x4)
    int32 TentacleCount;                                                              // 0x0054 (size: 0x4)
    int32 ZoneCount;                                                                  // 0x0058 (size: 0x4)
    TArray<FOctopusPhysicalBone> TopPhysicalBones;                                    // 0x0060 (size: 0x10)
    FName PhysicalBonesProfileName;                                                   // 0x0070 (size: 0x8)

}; // Size: 0x78

class UOfficialAndValidatedTracksSelectionDataSourceUIComponent : public UOfficialTracksSelectionDataSourceUIComponent
{
    FName ValidatedTracksKey;                                                         // 0x0060 (size: 0x8)

}; // Size: 0x68

class UOfficialTracksSelectionDataSourceUIComponent : public USelectionDataSourceUIComponent
{
    FName AllTracksCategoryKey;                                                       // 0x0040 (size: 0x8)
    FString PrefixDecorator;                                                          // 0x0048 (size: 0x10)
    FName BuyHoldAction;                                                              // 0x0058 (size: 0x8)

}; // Size: 0x60

class UOnlineFinishRacePage : public UGameSpecificPage
{
    TArray<class UTexture2D*> PositionImages;                                         // 0x02D8 (size: 0x10)
    class UDynamicImage* OnlineNumberImage;                                           // 0x02E8 (size: 0x8)

}; // Size: 0x2F8

class UOnlineFlowCondition : public UFsmStateFlowCondition
{
}; // Size: 0x28

class UOnlinePlayerProfileOptionsConfiguration : public UProfileOptionsConfiguration
{
}; // Size: 0xE0

class UOnlineStatisticsManager : public UIgnitionWorldObject
{
    FOnlineStatisticsManagerOnOnlineStatisticsManagerDelegate OnOnlineStatisticsManagerDelegate; // 0x0028 (size: 0x10)
    void OnlineStatisticsManagerResponseDelegate(EOnlineStatisticManagerResponse Response);
    bool ServerSyncEnabled;                                                           // 0x0038 (size: 0x1)
    class UIgnitionStatisticsServiceManager* StatisticsServiceManager;                // 0x0040 (size: 0x8)
    class UOnlineStatsConfiguration* StatsConfiguration;                              // 0x0048 (size: 0x8)

    void OnGetProfileResponse(EIgnitionStatisticsServiceResponse Response, FString UserId, FString ProfileJson);
    void OnEventResponse(EIgnitionStatisticsServiceResponse Response);
}; // Size: 0x50

class UOnlineStatisticsSyncOperation : public UIgnitionLoginOperation
{
    EStatisticsSyncOperationType SyncOperation;                                       // 0x0030 (size: 0x1)
    class UOnlineStatisticsManager* OnlineStatisticsManager;                          // 0x0038 (size: 0x8)

    void OnOnlineStatisticsManagerResponse(EOnlineStatisticManagerResponse Response);
}; // Size: 0x48

class UOnlineStatsConfiguration : public UObject
{
    TArray<FOnlineStatConfigurationEntry> StatConfiguration;                          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UOnlineSyncMilenetDataOperation : public UIgnitionLoginOperation
{
    bool bStartAlways;                                                                // 0x0030 (size: 0x1)
    int32 MaxAllowedCachedTime;                                                       // 0x0034 (size: 0x4)

    void OnDownloadCompleted(const bool bWasSuccessfull);
}; // Size: 0x40

class UOpenBlindBoxUnlockableData : public UUnlockableData
{
    int32 BlindBoxesToOpen;                                                           // 0x0030 (size: 0x4)

}; // Size: 0x38

class UOptiSplineInfo : public UInteractiveObjectInfo
{
    float OptiSideDistanceUtilityK;                                                   // 0x0048 (size: 0x4)
    FClampedRangeTranslator CurvatureRToSpline;                                       // 0x0050 (size: 0xA0)
    FClampedRangeTranslator StartingGridUtilityMap;                                   // 0x00F0 (size: 0xA0)
    float StartingGridWidth;                                                          // 0x0190 (size: 0x4)

}; // Size: 0x1B8

class UOptionConfiguration : public UObject
{
}; // Size: 0x38

class UOptionListDialog : public UGameSpecificDialog
{
    FName RestoreButtonId;                                                            // 0x0458 (size: 0x8)
    class UOptionsListWidget* OptionsListWidget;                                      // 0x0460 (size: 0x8)
    class UIgnitionTextBlock* DialogTitleText;                                        // 0x0468 (size: 0x8)
    class UBaseOptionListDialogLogic* OptionListDialogLogic;                          // 0x0470 (size: 0x8)

    void SetDialogTitleText(const FText& InputText);
    void OnValuePrev(FUIOptionConfiguration InCurrentOption);
    void OnValueNext(FUIOptionConfiguration InCurrentOption);
}; // Size: 0x478

class UOptionLocalization : public UObject
{
    FString OptionLocalizationGroup;                                                  // 0x0028 (size: 0x10)
    FString LabelLocalizationToken;                                                   // 0x0038 (size: 0x10)

    FText GetOptionLabelText(const class UOptionConfiguration* Configuration);
    FText GetOptionDescriptionText(const class UOptionConfiguration* Configuration);
}; // Size: 0x48

class UOptionMenuSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UOptionWidget : public UGameSpecificFocusableWidget
{
    FOptionWidgetOnOptionIncrement OnOptionIncrement;                                 // 0x0340 (size: 0x10)
    void OnOptionWidgetDelegate(class UOptionWidget* Button);
    FOptionWidgetOnOptionDecrement OnOptionDecrement;                                 // 0x0350 (size: 0x10)
    void OnOptionWidgetDelegate(class UOptionWidget* Button);
    bool bHideArrowsWhenLocked;                                                       // 0x0360 (size: 0x1)
    TEnumAsByte<EOrientation> NavigationOrientation;                                  // 0x0361 (size: 0x1)
    class UGameSpecificButtonUserWidget* DecrementButton;                             // 0x0368 (size: 0x8)
    class UGameSpecificButtonUserWidget* IncrementButton;                             // 0x0370 (size: 0x8)
    class UImage* OptionImage;                                                        // 0x0378 (size: 0x8)
    class UWidgetAnimation* LockedFocusAnimation;                                     // 0x0380 (size: 0x8)
    class UWidgetAnimation* LockedUnfocusAnimation;                                   // 0x0388 (size: 0x8)
    FUIOptionConfiguration UIConfiguration;                                           // 0x0390 (size: 0x70)

    void SetConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnArrowButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void InitConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    FUIOptionConfiguration GetUIOptionConfiguration();
    FText GetOptionValue();
    FText GetOptionTitle();
    bool CanIncrement();
    bool CanDecrement();
}; // Size: 0x408

class UOptionsExitCleanupManager : public UObject
{
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0050 (size: 0x8)

    void OnCompletedBehaviour();
}; // Size: 0x58

class UOptionsFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UOptionsListWidget : public UIgnitionWidget
{
    FOptionsListWidgetOnOptionIncrementDelegate OnOptionIncrementDelegate;            // 0x0290 (size: 0x10)
    void OnOptionInteraction(FUIOptionConfiguration OptionConfiguration);
    FOptionsListWidgetOnOptionDecrementDelegate OnOptionDecrementDelegate;            // 0x02A0 (size: 0x10)
    void OnOptionInteraction(FUIOptionConfiguration OptionConfiguration);
    FOptionsListWidgetOnOptionFocusReceivedDelegate OnOptionFocusReceivedDelegate;    // 0x02B0 (size: 0x10)
    void OnOptionFocusChanged(const FUIOptionConfiguration OptionConfiguration);
    FOptionsListWidgetOnOptionFocusLostDelegate OnOptionFocusLostDelegate;            // 0x02C0 (size: 0x10)
    void OnOptionFocusChanged(const FUIOptionConfiguration OptionConfiguration);
    float ElementsEnterAnimationDelay;                                                // 0x02D0 (size: 0x4)
    TMap<class EOptionsTypeWidget, class TSubclassOf<UOptionWidget>> OptionWidgetClasses; // 0x02E8 (size: 0x50)
    TSubclassOf<class UEditableTextOptionWidget> EditableTextOptionWidgetClass;       // 0x0338 (size: 0x8)
    class UPanelWidget* OptionsContainer;                                             // 0x0340 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0348 (size: 0x8)
    class UDelayedEnterAnimationManager* EnterAnimationManager;                       // 0x0350 (size: 0x8)

    void PlayEnterAnimation();
    void OnTextEntryOptionValueChanged(class UEditableTextOptionWidget* Widget);
    void OnOptionIncrement(class UOptionWidget* Widget);
    void OnOptionFocusReceived(const class UIgnitionFocusableWidget* Widget);
    void OnOptionFocusLost(const class UIgnitionFocusableWidget* Widget);
    void OnOptionDecrement(class UOptionWidget* Widget);
}; // Size: 0x358

class UOptionsMenuContainerState : public UMainMenuContainerState
{
    TArray<FName> PCSwitchTabValues;                                                  // 0x0270 (size: 0x10)
    class UOptionsExitCleanupManager* OptionsExitCleanupManager;                      // 0x0280 (size: 0x8)

    void OnManagerWorkCompleted();
}; // Size: 0x298

class UOrbitCameraBehavior : public UIgnitionCameraBehavior
{
    float OrbitSpeed;                                                                 // 0x0210 (size: 0x4)
    bool UseOrbitArm;                                                                 // 0x0214 (size: 0x1)
    FVector OrbitArm;                                                                 // 0x0218 (size: 0xC)
    FVector TargetOffset;                                                             // 0x0224 (size: 0xC)
    bool CheckCollisions;                                                             // 0x0230 (size: 0x1)
    TEnumAsByte<ECollisionChannel> CollisionChannel;                                  // 0x0231 (size: 0x1)
    float ProbeRadius;                                                                // 0x0234 (size: 0x4)

}; // Size: 0x280

class UPHFirstBootCarUnlockFsmState : public UIgnitionFsmState
{
    TArray<FName> VehicleKeys;                                                        // 0x0048 (size: 0x10)
    FName ProceedTransition;                                                          // 0x0058 (size: 0x8)

}; // Size: 0x60

class UPackCountdownOverlayWidget : public UGameSpecificOverlay
{
    float CurrentTimer;                                                               // 0x0290 (size: 0x4)

    void RefreshUI();
}; // Size: 0x298

class UPairEpicAccountFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionDialog> PleaseWaitClass;                               // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> GenericDialogClass;                            // 0x0050 (size: 0x8)
    FName PairErrorMessage;                                                           // 0x0058 (size: 0x8)
    class UIgnitionDialog* PleaseWait;                                                // 0x0060 (size: 0x8)
    class UIgnitionDialog* PairErrorDialog;                                           // 0x0068 (size: 0x8)

}; // Size: 0x70

class UParticlesLightControllerComponent : public UActorComponent
{
    class UCurveFloat* IntensityCurve;                                                // 0x00B0 (size: 0x8)
    float ActivatedIntensity;                                                         // 0x00B8 (size: 0x4)
    bool bUseIntensityCurve;                                                          // 0x00BC (size: 0x1)
    float LastIntensityUpdate;                                                        // 0x00D8 (size: 0x4)

    void OnRep_LastIntensityUpdate();
}; // Size: 0xE0

class UPauseDialog : public UIgnitionDialog
{
    class UIgnitionNavigationButton* MusicPauseButton;                                // 0x03D0 (size: 0x8)
    FText TurnMusicOnText;                                                            // 0x03D8 (size: 0x18)
    FText TurnMusicOffText;                                                           // 0x03F0 (size: 0x18)

    void MusicPauseButtonClicked(class UIgnitionButtonUserWidget* Button);
}; // Size: 0x410

class UPauseDialogStateBehavrior : public UIgnitionFsmStateBehavior
{
    TSubclassOf<class UIgnitionDialog> PauseDialogClass;                              // 0x0028 (size: 0x8)
    FName PauseDialogId;                                                              // 0x0030 (size: 0x8)
    TMap<class EIgnitionDialogResponse, class FName> DialogResponseToLabelTriggerMap; // 0x0038 (size: 0x50)
    class UIgnitionDialog* PauseDialog;                                               // 0x0088 (size: 0x8)
    bool bOpenOnEnter;                                                                // 0x0090 (size: 0x1)

    void OnPauseDialogBtnClicked(EIgnitionDialogResponse Response);
    void HandlePauseAction();
}; // Size: 0x98

class UPausePage : public UIgnitionPage
{
    class UIgnitionNavigationButton* MusicPauseButton;                                // 0x02B8 (size: 0x8)
    FText TurnMusicOnText;                                                            // 0x02C0 (size: 0x18)
    FText TurnMusicOffText;                                                           // 0x02D8 (size: 0x18)

    void MusicPauseButtonClicked(class UIgnitionButtonUserWidget* Button);
}; // Size: 0x2F8

class UPerPlatformVisibilityCondition : public UVisibilityCondition
{
    TSet<EIgnitionPlatform> Platforms;                                                // 0x0028 (size: 0x50)

}; // Size: 0x78

class UPerformanceTuningInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UPerformanceTuningUnInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UPhotoModeSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UPhysicsConfigDataAsset : public UIgnitionDataAsset
{
    TSoftObjectPtr<UDataAsset> CategoryPhysicsConfigDataAsset;                        // 0x0040 (size: 0x28)
    TSoftObjectPtr<UDataAsset> VehiclePhysicsConfigDataAsset;                         // 0x0068 (size: 0x28)

}; // Size: 0x90

class UPlatformFlowSplitterFsmState : public UIgnitionFsmState
{
    FName DefaultTransition;                                                          // 0x0048 (size: 0x8)
    TMap<class FString, class FName> TransitionByPlatform;                            // 0x0050 (size: 0x50)

}; // Size: 0xA0

class UPlatformRestrictionsObject : public UIgnitionWorldObject
{
    FSoftObjectPath PlatformRestrictionsTablePath;                                    // 0x0028 (size: 0x18)
    bool bForceVoiceChatDisabled;                                                     // 0x0040 (size: 0x1)

}; // Size: 0x48

class UPlayGoNotificationFSMStateBehavior : public UIgnitionFsmStateBehavior
{
    TSubclassOf<class UInstallationOverlayWidget> PlayGoNotificationWidgetClass;      // 0x0030 (size: 0x8)
    bool bShowPlayGoNotificationOverlay;                                              // 0x0038 (size: 0x1)
    TSubclassOf<class UInstallationOverlayWidget> PlayGoEndedNotificationWidgetClass; // 0x0040 (size: 0x8)
    bool bShowPlayGoEndedNotificationOverlay;                                         // 0x0048 (size: 0x1)
    FName PlayGoNotificationLayer;                                                    // 0x004C (size: 0x8)
    FName PlayGoEndedNotificationLayer;                                               // 0x0054 (size: 0x8)
    FName PlayGoMessageLocalizationId;                                                // 0x005C (size: 0x8)
    FName PlayGoEndedMessageLocalizationId;                                           // 0x0064 (size: 0x8)
    float PlayGoEndedNotificationDurationSec;                                         // 0x006C (size: 0x4)
    class UInstallationOverlayWidget* PlayGoNotificationWidget;                       // 0x0078 (size: 0x8)
    class UInstallationOverlayWidget* PlayGoEndedNotificationWidget;                  // 0x0080 (size: 0x8)

    void PlayGoEnded();
}; // Size: 0x88

class UPlayerColorsManager : public UIgnitionWorldObject
{

    void SaveColor(const FLinearColor& NewColor);
    void OverwriteColor(const FLinearColor& ColorToSave, const FLinearColor& ColorToRemove);
    void EraseColor(const FLinearColor& ColorToDelete);
}; // Size: 0x38

class UPlayerCreditsFSMStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bShowCoins;                                                                  // 0x0028 (size: 0x1)
    bool bShowGears;                                                                  // 0x0029 (size: 0x1)
    bool ShowOverlayOnEnter;                                                          // 0x002A (size: 0x1)
    bool ShowOverlayOnExit;                                                           // 0x002B (size: 0x1)
    bool HideOverlayOnEnter;                                                          // 0x002C (size: 0x1)
    bool HideOverlayOnExit;                                                           // 0x002D (size: 0x1)

}; // Size: 0x30

class UPlayerCreditsOverlayManager : public UIgnitionWorldObject
{
    class UPlayerCreditsOverlayWidget* PlayerCreditsOverlayWidget;                    // 0x0040 (size: 0x8)

    void OnGearsChanged(int32 Total, int32 Delta);
    void OnCoinsChanged(int32 Total, int32 Delta);
}; // Size: 0x50

class UPlayerCreditsOverlayManagerConfig : public UDataAsset
{
    TSubclassOf<class UPlayerCreditsOverlayWidget> PlayerCreditsOverlayClass;         // 0x0030 (size: 0x8)
    FName PlayerCreditsOverlayLayer;                                                  // 0x0038 (size: 0x8)
    float PlayerCreditsOverlayShowHideDelay;                                          // 0x0040 (size: 0x4)

}; // Size: 0x48

class UPlayerCreditsOverlayWidget : public UGameSpecificOverlay
{
    bool bShowCoins;                                                                  // 0x0290 (size: 0x1)
    bool bShowGears;                                                                  // 0x0291 (size: 0x1)
    int32 Coins;                                                                      // 0x0294 (size: 0x4)
    int32 PrevCoins;                                                                  // 0x0298 (size: 0x4)
    int32 Gears;                                                                      // 0x029C (size: 0x4)
    int32 PrevGears;                                                                  // 0x02A0 (size: 0x4)

    void StopImpossibleAnimation(bool InAnimateGears, bool InAnimateCoins);
    void RefreshUI();
    void PlayImpossibleAnimation(bool InAnimateGears, bool InAnimateCoins);
}; // Size: 0x2A8

class UPlayerListElementWidget : public UGameSpecificButtonUserWidget
{
    class UIgnitionTextBlock* PlayerName;                                             // 0x07E8 (size: 0x8)
    class UIgnitionTextBlock* PlayerNickname;                                         // 0x07F0 (size: 0x8)
    FLinearColor PlayerNameColor;                                                     // 0x07F8 (size: 0x10)
    FLinearColor DefaultPlayerNameColor;                                              // 0x0808 (size: 0x10)
    class UMpPlayerLatencyBaseLogic* LatencyWidget;                                   // 0x0818 (size: 0x8)
    class UImage* OnlineHostIcon;                                                     // 0x0820 (size: 0x8)
    class UMpPlayerVoiceBaseLogic* OnlineVoiceChat;                                   // 0x0828 (size: 0x8)
    class UDynamicImage* PlayerProfileIcon;                                           // 0x0830 (size: 0x8)
    class UDynamicImage* PlayerVehicleImage;                                          // 0x0838 (size: 0x8)
    class UDynamicImage* PlayerProfileImage;                                          // 0x0840 (size: 0x8)
    class UImage* VehicleNotSelectedImage;                                            // 0x0848 (size: 0x8)
    class UImage* SpectatorIcon;                                                      // 0x0850 (size: 0x8)
    class UImage* Platform;                                                           // 0x0858 (size: 0x8)
    class UCanvasPanel* CrossplayPanel;                                               // 0x0860 (size: 0x8)
    class AGamePlayerState* PlayerState;                                              // 0x0868 (size: 0x8)

    void UpdateVehicleSelected();
    void SetReadyState(const bool InReady);
    void SetRarityImage(int32 RarityIndex);
    void SetPlayerImages(class AGamePlayerState* InMenuPlayerState);
    void OnPlayerStateChanged();
}; // Size: 0x870

class UPlayerListWidget : public UMpPlayerListBaseLogic
{
    class UUniformGridPanel* ButtonsContainer;                                        // 0x0338 (size: 0x8)
    int32 Columns;                                                                    // 0x0340 (size: 0x4)

    void HandleSessionOwnerChanged(FString InPlayerName);
    void HandleRaceSelectionChanged();
    void HandlePlayerReadyChanged();
    int32 GetMaxPlayersNum();
    int32 GetCurrentPlayersNum();
    TArray<class UIgnitionButtonUserWidget*> GetButtonPlayerList();
}; // Size: 0x348

class UPlayerPauseActionFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FName PauseTransition;                                                            // 0x0028 (size: 0x8)
    FName PauseSplitScreenTransition;                                                 // 0x0030 (size: 0x8)
    FName PauseOnWaitingTransition;                                                   // 0x0038 (size: 0x8)

    void OnDeviceDisconnected(FDeviceSelectionParams InParams);
    void HandlePauseAction();
}; // Size: 0x40

class UPlayerPauseFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bIsPlayerOnWaiting;                                                          // 0x0028 (size: 0x1)

}; // Size: 0x30

class UPlayerProfile : public UIgnitionPlayerProfile
{
    FSelectionsHistory SelectionsHistory;                                             // 0x00A0 (size: 0x78)
    FPlayerCurrenciesData CurrenciesData;                                             // 0x0118 (size: 0x30)
    FProfileStatisticsServiceStruct OnlineStatistics;                                 // 0x0148 (size: 0xE8)
    FTimeShopData TimeShopData;                                                       // 0x0230 (size: 0xE8)
    FBlindBoxData BlindBoxData;                                                       // 0x0318 (size: 0x78)
    TArray<FLinearColor> SavedColors;                                                 // 0x0390 (size: 0x10)
    FPlayerUnlockablesData UnlockablesData;                                           // 0x03A0 (size: 0x120)
    bool bCrossplayIsEnabled;                                                         // 0x04C0 (size: 0x1)
    FUGCRewardData UGCRewardData;                                                     // 0x04C8 (size: 0x68)
    FFavoriteUGCData FavoriteUGCData;                                                 // 0x0530 (size: 0x20)
    FRacingSeasonData RacingSeasonData;                                               // 0x0560 (size: 0x118)
    FUGCContestData UGCContestData;                                                   // 0x0678 (size: 0x40)
    FGameSettings Settings;                                                           // 0x06B8 (size: 0x184)
    bool FirstGift;                                                                   // 0x084C (size: 0x1)
    bool WelcomeScreen;                                                               // 0x084D (size: 0x1)
    bool FirstRace;                                                                   // 0x084E (size: 0x1)
    bool bIsEulaAccepted;                                                             // 0x084F (size: 0x1)
    bool bCollectionTutorialCompleted;                                                // 0x0850 (size: 0x1)
    bool bTimeShopTutorialCompleted;                                                  // 0x0851 (size: 0x1)
    bool bBasementTutorialCompleted;                                                  // 0x0852 (size: 0x1)
    bool bRacingSeasonTutorialCompleted;                                              // 0x0853 (size: 0x1)
    bool bIsTrackTutorialCompleted;                                                   // 0x0854 (size: 0x1)
    bool bIsTrackTutorialEditModeCompleted;                                           // 0x0855 (size: 0x1)
    bool bCrossplayInfoDialogDisplayed;                                               // 0x0856 (size: 0x1)
    FCareerTutorialDialogsShown CareerTutorialDialogsShown;                           // 0x0857 (size: 0xA)
    bool bIsPairedWithEpic;                                                           // 0x0861 (size: 0x1)
    FPlayerProfileSelection ForeignPlayerProfileSelection;                            // 0x0868 (size: 0x40)

    FGameSettings GetSettings();
}; // Size: 0x908

class UPlayerProfileGenericSelectionPage : public USimpleSelectionPage
{
    FText PlayerName;                                                                 // 0x0308 (size: 0x18)
    FName PlayerTag;                                                                  // 0x0320 (size: 0x8)
    FName ProfileBackground;                                                          // 0x0328 (size: 0x8)
    FName ProfileIcon;                                                                // 0x0330 (size: 0x8)

    void InitializePage(EProfilePersonalizationType InPersonalizationType);
}; // Size: 0x338

class UPlayerProfileHybridStatsFsmState : public UPlayerProfileStatsFsmState
{
    FName BasementButtonId;                                                           // 0x0280 (size: 0x8)
    FName SharedContentButtonId;                                                      // 0x0288 (size: 0x8)
    FName SelectNavButton;                                                            // 0x0290 (size: 0x8)
    FName ProfileOptionsNavButton;                                                    // 0x0298 (size: 0x8)
    class UGameSpecificProfileHandlerFsmStateBehavior* GameSpecificProfileHandlerFsmStateBehavior; // 0x02A0 (size: 0x8)
    class ULocalPlayerProfileOptionsConfiguration* LocalProfileOptionsConfiguration;  // 0x02A8 (size: 0x8)

    void OnStatsFetchRetryDialogClosed();
    void OnStatsFetchErrorDialogClosed();
    void OnStatsFetched(EProfileHandlerBehaviorError InStatus);
}; // Size: 0x2B0

class UPlayerProfileOverlayManager : public UIgnitionWorldObject
{
    class UPlayerProfileOverlayWidget* PlayerProfileOverlayWidget;                    // 0x0040 (size: 0x8)

    void RemovePlayGoLimitations();
}; // Size: 0x60

class UPlayerProfileOverlayManagerConfig : public UDataAsset
{
    TSubclassOf<class UPlayerProfileOverlayWidget> PlayerProfileOverlayClass;         // 0x0030 (size: 0x8)
    FName PlayerProfileOverlayLayer;                                                  // 0x0038 (size: 0x8)
    float PlayerProfileOverlayShowHideDelay;                                          // 0x0040 (size: 0x4)
    FName DefaultProfileIconName;                                                     // 0x0044 (size: 0x8)
    FName DefaultProfileBackgroundName;                                               // 0x004C (size: 0x8)
    FName DefaultProfileCardBackgroundName;                                           // 0x0054 (size: 0x8)
    FName DefaultProfileTagName;                                                      // 0x005C (size: 0x8)

}; // Size: 0x68

class UPlayerProfileOverlayWidget : public UGameSpecificOverlay
{
    FString PlayerName;                                                               // 0x0290 (size: 0x10)
    FName PlayerTag;                                                                  // 0x02A0 (size: 0x8)
    FName BackgroundName;                                                             // 0x02A8 (size: 0x8)
    FName ProfileIconName;                                                            // 0x02B0 (size: 0x8)
    FName ProfilePlatformName;                                                        // 0x02B8 (size: 0x8)
    bool bIsLocalPlayerProfile;                                                       // 0x02C0 (size: 0x1)
    bool bIsNew;                                                                      // 0x02C1 (size: 0x1)
    FName ProfileNewManagerKey;                                                       // 0x02C4 (size: 0x8)

    void SetEditButtonActive(bool bIsActive);
    void RefreshUI();
}; // Size: 0x2D0

class UPlayerProfileSelectionContainerState : public UIgnitionFsmContainerState
{
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x0110 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0118 (size: 0x8)

}; // Size: 0x120

class UPlayerProfileStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bShowProfileButton;                                                          // 0x0028 (size: 0x1)

}; // Size: 0x30

class UPlayerProfileStatsDialog : public UGameSpecificDialog
{
    FName PlatformName;                                                               // 0x0458 (size: 0x8)
    class ULeaderboardPageNumberWidget* ButtonPageWidget;                             // 0x0460 (size: 0x8)
    class UPlayerProfileWidget* PlayerProfileWidget;                                  // 0x0468 (size: 0x8)

    void UpdateStatsUI(const EPlayerProfileStatType InStatType, const FProfileStatisticsServiceStruct& InStats, float CareerProgress, int32 TotalCareer, int32 CareerValue, FString PlayerName, const FName& InPlatformName);
}; // Size: 0x470

class UPlayerProfileStatsFsmState : public USimpleMenuState
{
    int32 TotalStatPages;                                                             // 0x0128 (size: 0x4)
    bool bLocalProfile;                                                               // 0x012C (size: 0x1)
    FName PlayerProfileSelectionType;                                                 // 0x0130 (size: 0x8)
    class UPlayerProfileStatsPage* PlayerProfileStatsPage;                            // 0x0138 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionBehaviour;                   // 0x0140 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x0148 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0150 (size: 0x8)
    FName NavigationButtonProfileConfigName;                                          // 0x0158 (size: 0x8)

    void OnRightPage(class UIgnitionButtonUserWidget* InButton);
    void OnLeftPage(class UIgnitionButtonUserWidget* InButton);
}; // Size: 0x280

class UPlayerProfileStatsPage : public UGameSpecificPage
{
    FVehicleModelUIData FavouriteVehicleModel;                                        // 0x02D8 (size: 0x90)
    FName PlatformName;                                                               // 0x0368 (size: 0x8)
    class ULeaderboardPageNumberWidget* ButtonPageWidget;                             // 0x0370 (size: 0x8)
    class UPlayerProfileWidget* PlayerProfileWidget;                                  // 0x0378 (size: 0x8)

    void UpdateStatsUI(const EPlayerProfileStatType InStatType, const FProfileStatisticsServiceStruct& InStats, float CareerProgress, int32 TotalCareer, int32 CareerValue, FString PlayerName, const FName& InPlatformName, bool bShowUGCStats);
}; // Size: 0x380

class UPlayerProfileWidget : public UIgnitionWidget
{
    FString PlayerName;                                                               // 0x0288 (size: 0x10)
    FName PlayerTag;                                                                  // 0x0298 (size: 0x8)
    FName BackgroundName;                                                             // 0x02A0 (size: 0x8)
    FName ProfileIconName;                                                            // 0x02A8 (size: 0x8)
    bool bShowPlatformIcon;                                                           // 0x02B0 (size: 0x1)
    FName ProfilePlatformName;                                                        // 0x02B4 (size: 0x8)
    bool bShowPlatformIconLeft;                                                       // 0x02BC (size: 0x1)
    bool bIsLocalPlayerProfile;                                                       // 0x02BD (size: 0x1)

    void UpdateUI(FString InPlayerName, const FName& InPlayerTag, const FName& InBackgroundName, const FName& InProfileIconName, const FName& InProfilePlatformName, bool bInShowPlatformIconLeft);
    void SetLocalProfile(bool bInLocalProfile);
    void RefreshUI();
    bool CanUsePlatformPlayerName();
}; // Size: 0x2C0

class UPlayerSelectionControllerComponent : public UActorComponent
{

    void ServerSetSelection(const FCompetitorSelectionData& InCompetitorSelection);
    void ServerSetRiderOnlySelection(const FRiderCustomizationData& InRiderCustomizationData);
}; // Size: 0xB0

class UPlayerSelectionInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UPlayerSelectionLobbyValidationControllerComponent : public UActorComponent
{
    FPlayerSelectionLobbyValidationControllerComponentOnPlayersSelectionsValidationChanged OnPlayersSelectionsValidationChanged; // 0x00B0 (size: 0x10)
    void OnPlayersSelectionsValidationChangedEvent();

    void ServerSetIsSelectingVehicle(const bool bInIsSelectingVehicle);
    void HandleRaceConfigurationChanged();
    void HandlePlayerStateChanged(class APlayerState* PlayerState);
    void HandlePlayersSelectionsValidationChanged();
    void HandlePlayerLeft(FString PlayerName, FString PlayerUniqueNetId);
}; // Size: 0xC0

class UPlayerStateOwnerSorter : public UPlayerStatesSorter
{
}; // Size: 0x28

class UPlayerStateSelectionValidationComponent : public UActorComponent
{
}; // Size: 0xB0

class UPodiumPlaceComponent : public UPrimitiveComponent
{
}; // Size: 0x450

class UPopupOverlay : public UGameSpecificOverlay
{

    void SetTextId(const FText& InTextId);
}; // Size: 0x290

class UPowerChangeGripEffect : public UPowerUpEffect
{
    float LongitudinalGripMultiplier;                                                 // 0x0028 (size: 0x4)
    float LateralGripMultiplier;                                                      // 0x002C (size: 0x4)

}; // Size: 0x30

class UPowerUpActivator : public UObject
{
    TArray<class UPowerUpEffect*> Effects;                                            // 0x0028 (size: 0x10)
    float EffectDuration;                                                             // 0x0038 (size: 0x4)
    FDataTableRowHandle PRESET;                                                       // 0x0040 (size: 0x10)
    float GracePeriod;                                                                // 0x0050 (size: 0x4)
    bool bResetTimerOnEachActivation;                                                 // 0x0054 (size: 0x1)
    bool bStartTimerOnDeactivation;                                                   // 0x0055 (size: 0x1)
    bool bAllowReset;                                                                 // 0x0056 (size: 0x1)
    bool bResetTimerOnNewActivation;                                                  // 0x0057 (size: 0x1)

}; // Size: 0x90

class UPowerUpAddFuelEffect : public UPowerUpEffect
{
    float FuelAdded;                                                                  // 0x0028 (size: 0x4)

}; // Size: 0x30

class UPowerUpBoostChargerActivator : public UPowerUpCurveActivator
{
}; // Size: 0xC0

class UPowerUpBoostDisabledEffect : public UPowerUpEffect
{
    float DeltaTimeMult;                                                              // 0x0028 (size: 0x4)

}; // Size: 0x30

class UPowerUpBoostEffect : public UPowerUpEffect
{
    float DeltaTimeMult;                                                              // 0x0028 (size: 0x4)

}; // Size: 0x30

class UPowerUpBoostForceAvailableEffect : public UPowerUpEffect
{
    float DeltaTimeMult;                                                              // 0x0028 (size: 0x4)

}; // Size: 0x30

class UPowerUpBoostForceConsumptionDisabledEffect : public UPowerUpEffect
{
    float DeltaTimeMult;                                                              // 0x0028 (size: 0x4)

}; // Size: 0x30

class UPowerUpBoostForceRefillDisabledEffect : public UPowerUpEffect
{
    float DeltaTimeMult;                                                              // 0x0028 (size: 0x4)

}; // Size: 0x30

class UPowerUpBrakeEffect : public UPowerUpEffect
{
    float BrakeMultiplier;                                                            // 0x0028 (size: 0x4)

}; // Size: 0x30

class UPowerUpCameraModifierQuery : public UCameraModifierQueryObject
{
    FDataTableRowHandle PRESET;                                                       // 0x0028 (size: 0x10)

}; // Size: 0x48

class UPowerUpCollisionActivator : public UPowerUpActivator
{
}; // Size: 0xA0

class UPowerUpCurveActivator : public UPowerUpActivator
{
    bool bRequireAllWheelsOnGround;                                                   // 0x0090 (size: 0x1)
    bool bCheckAllWheels;                                                             // 0x0091 (size: 0x1)
    bool bCheckHeightRange;                                                           // 0x0092 (size: 0x1)
    FVector2D HeightRangeDistance;                                                    // 0x0094 (size: 0x8)
    float AdditionalWidth;                                                            // 0x009C (size: 0x4)
    TArray<FPowerUpCurveActivatorSection> Sections;                                   // 0x00A0 (size: 0x10)

}; // Size: 0xC0

class UPowerUpEffect : public UObject
{
}; // Size: 0x28

class UPowerUpExternalActivator : public UPowerUpActivator
{
}; // Size: 0xA0

class UPowerUpGlueEffect : public UPowerUpEffect
{
    float ProportionalConstant;                                                       // 0x0028 (size: 0x4)
    float DerivativeConstant;                                                         // 0x002C (size: 0x4)
    float FilterConstant;                                                             // 0x0030 (size: 0x4)

}; // Size: 0x38

class UPowerUpGravityChangerEffect : public UPowerUpEffect
{
    float DeltaTimeMult;                                                              // 0x0028 (size: 0x4)
    float GravityMul;                                                                 // 0x002C (size: 0x4)

}; // Size: 0x30

class UPowerUpHUDEffect : public UObject
{
    FDataTableRowHandle PresetHandle;                                                 // 0x0028 (size: 0x10)
    bool bIsPowerUpEffect;                                                            // 0x0038 (size: 0x1)

}; // Size: 0x40

class UPowerUpHUDEffectAsset : public UDataAsset
{
    TArray<class UPowerUpHUDEffect*> PowerUpHUDEffects;                               // 0x0030 (size: 0x10)

}; // Size: 0x40

class UPowerUpIncreaseVelocityEffect : public UPowerUpEffect
{
    FVector AdditionalVelocity;                                                       // 0x0028 (size: 0xC)
    float VelocityMultiplier;                                                         // 0x0034 (size: 0x4)
    FVector AdditionalSplineVelocity;                                                 // 0x0038 (size: 0xC)
    FVector AdditionalWorldForce;                                                     // 0x0044 (size: 0xC)
    FVector AdditionalSplineForce;                                                    // 0x0050 (size: 0xC)
    bool SplineForceIsAcceleration;                                                   // 0x005C (size: 0x1)
    float MaxSpeedAlongAction;                                                        // 0x0060 (size: 0x4)
    float SplineDragForceFactor;                                                      // 0x0064 (size: 0x4)
    bool SplineDragIsAcceleration;                                                    // 0x0068 (size: 0x1)
    bool SplineDragUsesSquareVelocity;                                                // 0x0069 (size: 0x1)
    FVector2D SplineDragSpeedRange;                                                   // 0x006C (size: 0x8)
    float BoostEffectMultiplier;                                                      // 0x0074 (size: 0x4)
    FRuntimeFloatCurve TrackWidthToEffectMultiplierCurve;                             // 0x0078 (size: 0x88)

}; // Size: 0x100

class UPowerUpPhysicalMaterialActivator : public UPowerUpActivator
{
    class UPhysicalMaterial* Material;                                                // 0x0090 (size: 0x8)

}; // Size: 0xA0

class UPowerUpPoisonActivator : public UPowerUpCurveActivator
{
}; // Size: 0xC0

class UPowerUpResetFuelEffect : public UPowerUpEffect
{
}; // Size: 0x28

class UPowerUpSimpleStopEffect : public UPowerUpEffect
{
    float VelocityThreshold;                                                          // 0x0028 (size: 0x4)
    float SlowdownFactor;                                                             // 0x002C (size: 0x4)

}; // Size: 0x30

class UPowerUpSlowDownEffect : public UPowerUpEffect
{
    float DeltaTimeMult;                                                              // 0x0028 (size: 0x4)
    FClampedRangeTranslator SpeedCmSToDecelerationCmS;                                // 0x0030 (size: 0xA0)
    float MinVehicleSpeedCmS;                                                         // 0x00D0 (size: 0x4)
    bool bApplyInAir;                                                                 // 0x00D4 (size: 0x1)

}; // Size: 0xD8

class UPowerUpSpeedLaneEffect : public UPowerUpIncreaseVelocityEffect
{
    float BorderWidth;                                                                // 0x0100 (size: 0x4)
    float ForwardMultiplier;                                                          // 0x0104 (size: 0x4)
    float BackwardMultiplier;                                                         // 0x0108 (size: 0x4)
    class ATrackEditorSpeedLanesManager* Manager;                                     // 0x0110 (size: 0x8)

}; // Size: 0x120

class UPowerUpTornadoEffect : public UPowerUpEffect
{
    bool UseSpring;                                                                   // 0x0028 (size: 0x1)
    float SpringStiff;                                                                // 0x002C (size: 0x4)
    float KillVel90PctTime;                                                           // 0x0030 (size: 0x4)
    float RaiseHeight;                                                                // 0x0034 (size: 0x4)
    float RaiseStiff;                                                                 // 0x0038 (size: 0x4)
    bool UseNoisyOrient;                                                              // 0x003C (size: 0x1)
    float NoisyOrientPeriod;                                                          // 0x0040 (size: 0x4)
    float NoisyOrientMaxYawDeg;                                                       // 0x0044 (size: 0x4)
    float NoisyOrientMaxPitchDeg;                                                     // 0x0048 (size: 0x4)
    float NoisyOrientMaxRollDeg;                                                      // 0x004C (size: 0x4)
    float NoisyOrientStiff;                                                           // 0x0050 (size: 0x4)

}; // Size: 0x70

class UPowerUpTrackGravityEffect : public UPowerUpEffect
{
    float AdditionalGravity;                                                          // 0x0028 (size: 0x4)
    float GravityFactor;                                                              // 0x002C (size: 0x4)
    FVector2D DistanceRange;                                                          // 0x0030 (size: 0x8)
    FRuntimeFloatCurve DistanceCurve;                                                 // 0x0038 (size: 0x88)

}; // Size: 0xC0

class UPowerUpTuningEffect : public UPowerUpEffect
{
    FName TuningEntry;                                                                // 0x0028 (size: 0x8)
    float DeltaTimeMult;                                                              // 0x0030 (size: 0x4)

}; // Size: 0x38

class UPowerUpTuningHelperComponent : public UVehicleElement
{
}; // Size: 0xE0

class UPowerUpVehicleElement : public UVehicleElement
{
    class UCurveFollower* CurveFollower;                                              // 0x00D0 (size: 0x8)
    TArray<class UPowerUpActivator*> Activators;                                      // 0x00D8 (size: 0x10)

    FString GetActivatorsDebugString();
}; // Size: 0x138

class UPowerUpWithExclusionExternalActivator : public UPowerUpExternalActivator
{
    TArray<FDataTableRowHandle> PowerUpToCheckList;                                   // 0x0098 (size: 0x10)

}; // Size: 0xB0

class UPrepareTutorialRaceFsmState : public UIgnitionFsmState
{
    FRaceTrack TutorialTrack;                                                         // 0x0048 (size: 0xC)
    FName ProceedTransition;                                                          // 0x0054 (size: 0x8)

}; // Size: 0x60

class UPressReleaseNavigationButton_NEW : public UGameNavigationButton
{
    class UWidgetAnimation* PressAnimation;                                           // 0x07F0 (size: 0x8)
    class UWidgetAnimation* ReleaseAnimation;                                         // 0x07F8 (size: 0x8)

    void OnPressedStateChanged(bool InIsPressed);
}; // Size: 0x808

class UPressedReleasedNavigationButton_OLD : public UIgnitionButtonUserWidget
{
    class UNavigationDynamicIcon* ButtonIcon;                                         // 0x06A8 (size: 0x8)

    void Configure(const FName& ActionName, bool ConsumeInput, FConfigurePressedCallback PressedCallback, FConfigureReleasedCallback ReleasedCallback);
}; // Size: 0x6B0

class UProceduralTVCameraBehavior : public UIgnitionCameraBehavior
{
    float LookAheadDistance;                                                          // 0x0210 (size: 0x4)
    float MaxDistance;                                                                // 0x0214 (size: 0x4)
    float MinDistance;                                                                // 0x0218 (size: 0x4)
    float ChangeCameraDistanceFactor;                                                 // 0x021C (size: 0x4)
    FVector2D PitchRange;                                                             // 0x0220 (size: 0x8)
    float SphereRadius;                                                               // 0x0228 (size: 0x4)

}; // Size: 0x250

class UProfileBackgroundItemModel : public UProfileGoodieItemModel
{
}; // Size: 0x80

class UProfileBackgroundSelectionFsmState : public UBaseProfileItemSelectionFsmState
{
}; // Size: 0xD8

class UProfileCardItemModel : public UProfileGoodieItemModel
{
}; // Size: 0x80

class UProfileCardSelectionFsmState : public UBaseProfileItemSelectionFsmState
{
}; // Size: 0xD0

class UProfileCollectionManager : public UIgnitionWorldObject
{
    TArray<FProfileItemCollectionData> PlayerTags;                                    // 0x0068 (size: 0x10)
    TArray<FProfileItemCollectionData> PlayerIcons;                                   // 0x0078 (size: 0x10)
    TArray<FProfileItemCollectionData> PlayerBackgrounds;                             // 0x0088 (size: 0x10)
    TArray<FProfileItemCollectionData> PlayerCardBackgrounds;                         // 0x0098 (size: 0x10)

}; // Size: 0xA8

class UProfileCustomizationDataRetriever : public UGameInstanceSubsystem
{
}; // Size: 0x200

class UProfileGoodieItemModel : public USelectionItemModel
{
    int32 OnlineID;                                                                   // 0x0050 (size: 0x4)
    FName DLCKey;                                                                     // 0x0054 (size: 0x8)
    bool bIsDLCMissing;                                                               // 0x005C (size: 0x1)
    bool bIsBundledDLC;                                                               // 0x005D (size: 0x1)
    bool bIsUnlockedByCareerEvent;                                                    // 0x005E (size: 0x1)
    bool bIsOwned;                                                                    // 0x005F (size: 0x1)
    FRacingSeasonItemModelData RacingSeasonData;                                      // 0x0060 (size: 0x20)

    bool DLCMustBePurchased();
}; // Size: 0x80

class UProfileIconItemModel : public UProfileGoodieItemModel
{
}; // Size: 0x80

class UProfileIconSelectionFsmState : public UBaseProfileItemSelectionFsmState
{
}; // Size: 0xD0

class UProfileMenuFsmState : public USimpleMenuState
{
    FString ProfileAction;                                                            // 0x0128 (size: 0x10)
    FString TermsParameter;                                                           // 0x0138 (size: 0x10)
    FString ChangeProfileXboxParameter;                                               // 0x0148 (size: 0x10)
    FName PairParameter;                                                              // 0x0158 (size: 0x8)
    FName UnpairParameter;                                                            // 0x0160 (size: 0x8)
    FName PairUnpairButtonId;                                                         // 0x0168 (size: 0x8)
    FName EnableDisableCrossplayButtonId;                                             // 0x0170 (size: 0x8)
    FName ChangeProfileXboxButtonId;                                                  // 0x0178 (size: 0x8)
    FString UnpairId;                                                                 // 0x0180 (size: 0x10)
    FString PairId;                                                                   // 0x0190 (size: 0x10)
    FString GameTitleId;                                                              // 0x01A0 (size: 0x10)
    FString GameTitleParam;                                                           // 0x01B0 (size: 0x10)
    FString EnableCrossplayId;                                                        // 0x01C0 (size: 0x10)
    FString DisableCrossplayId;                                                       // 0x01D0 (size: 0x10)
    FString PrivacyInfoDialogId;                                                      // 0x01E0 (size: 0x10)
    FString EulaParam;                                                                // 0x01F0 (size: 0x10)
    FString PrivacyParam;                                                             // 0x0200 (size: 0x10)
    FString EulaId;                                                                   // 0x0210 (size: 0x10)
    FString PrivacyId;                                                                // 0x0220 (size: 0x10)
    FString XboxChangeProfileDialogId;                                                // 0x0230 (size: 0x10)
    FName EpicPairButtonId;                                                           // 0x0240 (size: 0x8)
    FName BlockedPlayersButtonId;                                                     // 0x0248 (size: 0x8)

}; // Size: 0x250

class UProfileOptionsBinderFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FName PlayerProfileSelectionType;                                                 // 0x0028 (size: 0x8)
    class UProfilePage* CurrentPlayerLobbyPage;                                       // 0x0030 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionsBehaviour;                  // 0x0038 (size: 0x8)

    void OnPlayerListWidgetUnfocused(class UIgnitionButtonUserWidget* InPlayerListWidget);
    void OnPlayerListWidgetFocused(class UIgnitionButtonUserWidget* InPlayerListWidget);
    void OnPlayerListWidgetClicked(class UIgnitionButtonUserWidget* InPlayerListWidget);
    void OnPlayerListLeft(FString InPlayerName, FString InPlayerUniqueNetId);
    void BindEvents(class UProfilePage* PlayerLobbyPage, class UProfileOptionsFsmStateBehaviour* InProfileOptionsBehaviour);
}; // Size: 0x50

class UProfileOptionsConfiguration : public UObject
{
    class APlayerState* SelectedPlayerState;                                          // 0x00A0 (size: 0x8)

}; // Size: 0xE0

class UProfileOptionsDialog : public UGameSpecificDialog
{
    class UButtonsListWidget* ButtonListWidget;                                       // 0x0468 (size: 0x8)
    class UIgnitionTextBlock* PlayerNameText;                                         // 0x0470 (size: 0x8)
    FButtonsListElementSetup GamercardButtonData;                                     // 0x0478 (size: 0xB0)
    FButtonsListElementSetup HWIDButtonData;                                          // 0x0528 (size: 0xB0)
    FButtonsListElementSetup MuteButtonData;                                          // 0x05D8 (size: 0xB0)
    FButtonsListElementSetup UnMuteButtonData;                                        // 0x0688 (size: 0xB0)
    FButtonsListElementSetup ReportContentButtonData;                                 // 0x0738 (size: 0xB0)
    FButtonsListElementSetup BlockPlayerButtonData;                                   // 0x07E8 (size: 0xB0)
    FButtonsListElementSetup ReportPlayerButtonData;                                  // 0x0898 (size: 0xB0)
    bool bShowCrossplayPlatformIcon;                                                  // 0x0948 (size: 0x1)
    TSoftObjectPtr<UTexture2D> ProfilePlatformIcon;                                   // 0x0950 (size: 0x28)
    class UProfileOptionsConfiguration* OptionConfiguration;                          // 0x0998 (size: 0x8)

    void RefreshUI();
    bool IsPlayerMuted();
    void InitializeData(const class UProfileOptionsConfiguration* InProfileOptionsConfiguration);
    void HandleOnButtonClicked(const class UGameSpecificButtonUserWidget* InButton);
}; // Size: 0x9A0

class UProfileOptionsFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FName PlayerPorfileDialog;                                                        // 0x0028 (size: 0x8)
    FName PlayerPorfileDialogLayer;                                                   // 0x0030 (size: 0x8)
    TSubclassOf<class UProfileOptionsDialog> PlayerPorfileDialogClass;                // 0x0038 (size: 0x8)
    TSubclassOf<class UCrossplayProfileActionConfirmationDialog> BlockPlayerConfirmationDialogClass; // 0x0040 (size: 0x8)
    TSubclassOf<class UReportPlayerDialog> ReportPlayerReasonDialogClass;             // 0x0048 (size: 0x8)
    FString NavBarButtonAction;                                                       // 0x0050 (size: 0x10)
    TMap<class FName, class FString> OpenProfileDialogParameters;                     // 0x0060 (size: 0x50)
    FString PlayerProfileButtonAction;                                                // 0x00B0 (size: 0x10)
    FString ShowHWIDParameter;                                                        // 0x00C0 (size: 0x10)
    FString ShowGamercardParameter;                                                   // 0x00D0 (size: 0x10)
    FString MuteParameter;                                                            // 0x00E0 (size: 0x10)
    FString ReportUGCParameter;                                                       // 0x00F0 (size: 0x10)
    FString BlockPlayerParameter;                                                     // 0x0100 (size: 0x10)
    FString ReportPlayerParameter;                                                    // 0x0110 (size: 0x10)
    FString ReportReasonButtonAction;                                                 // 0x0120 (size: 0x10)
    FName HWIDTransition;                                                             // 0x0130 (size: 0x8)
    EUGCType HandledUGCType;                                                          // 0x0138 (size: 0x1)
    FName ReportConfirmDialogID;                                                      // 0x013C (size: 0x8)
    TArray<EIgnitionDialogResponse> ReportConfirmDialogOptions;                       // 0x0148 (size: 0x10)
    EIgnitionDialogResponse ConfirmReportResponse;                                    // 0x0158 (size: 0x1)
    FName ReportSuccessDialogID;                                                      // 0x015C (size: 0x8)
    TArray<EIgnitionDialogResponse> ReportSuccessDialogOptions;                       // 0x0168 (size: 0x10)
    FName ReportErrorDialogID;                                                        // 0x0178 (size: 0x8)
    FString ErrorCodeParam;                                                           // 0x0180 (size: 0x10)
    TArray<EIgnitionDialogResponse> ReportErrorDialogOptions;                         // 0x0190 (size: 0x10)
    EIgnitionDialogResponse ReportErrorDialogRetryResponse;                           // 0x01A0 (size: 0x1)
    FName BlockPlayerDialogConfigurationId;                                           // 0x01A4 (size: 0x8)
    FName BlockPlayerDialogTextId;                                                    // 0x01AC (size: 0x8)
    FName BlockPlayerFailedDialogTextId;                                              // 0x01B4 (size: 0x8)
    FName BlockPlayerSuccessDialogTextId;                                             // 0x01BC (size: 0x8)
    TArray<EIgnitionDialogResponse> BlockPlayerErrorDialogOptions;                    // 0x01C8 (size: 0x10)
    EIgnitionDialogResponse BlockPlayerErrorDialogRetryResponse;                      // 0x01D8 (size: 0x1)
    FString GamerTagParam;                                                            // 0x01E0 (size: 0x10)
    FName ReportPlayerDialogId;                                                       // 0x01F0 (size: 0x8)
    FName ReportPlayerConfirmDialogConfigurationId;                                   // 0x01F8 (size: 0x8)
    FName ReportPlayerConfirmDialogTextId;                                            // 0x0200 (size: 0x8)
    FName ReportPlayerFailedDialogTextId;                                             // 0x0208 (size: 0x8)
    FName ReportPlayerSuccessDialogTextId;                                            // 0x0210 (size: 0x8)
    class APlayerController* PlayerController;                                        // 0x0218 (size: 0x8)
    FProfileOptionsFsmStateBehaviourOnPlayerListLeft OnPlayerListLeft;                // 0x0220 (size: 0x10)
    void OnPlayerListLeft(FString PlayerName, FString PlayerUniqueNetId);
    bool bIsVoiceOverlayAutomatic;                                                    // 0x0230 (size: 0x1)
    bool bEnableReportItem;                                                           // 0x0231 (size: 0x1)
    TMap<class FName, class UProfileOptionsConfiguration*> ProfileOptionsConfigurations; // 0x0238 (size: 0x50)
    class UProfileOptionsDialog* ProfileOptionsDialog;                                // 0x0288 (size: 0x8)
    class UUGCBaseRemoteDataManager* RemoteGameDataManager;                           // 0x0298 (size: 0x8)
    class UIgnitionDialog* CurrentGameDialog;                                         // 0x02A0 (size: 0x8)
    class UCrossplayProfileActionConfirmationDialog* BlockPlayerConfirmationDialog;   // 0x02A8 (size: 0x8)
    class UReportPlayerDialog* ReportPlayerReasonDialog;                              // 0x02B0 (size: 0x8)
    class UCrossplayProfileActionConfirmationDialog* ReportPlayerConfirmationDialog;  // 0x02B8 (size: 0x8)

    void OnStatsFetchRetryDialogClosed();
    void OnReportUGCEnded(int32 Response, FString FileId);
    void OnPlayerLeft(FString InPlayerName, FString InUniqueNetIdStr);
}; // Size: 0x2E0

class UProfilePage : public UGameSpecificPage
{
    class ULobbyWarningOverlay* WarningWidget;                                        // 0x0308 (size: 0x8)
    TArray<FName> PlayerOnlyButtonIds;                                                // 0x0310 (size: 0x10)
    TArray<FName> PlayerVisibleButtonID;                                              // 0x0320 (size: 0x10)
    TArray<FName> PlayerNotVisibleButtonID;                                           // 0x0330 (size: 0x10)
    bool bIsOnlineSession;                                                            // 0x0340 (size: 0x1)

    void OnButtonFocusedChangedDelegate__DelegateSignature(class UIgnitionButtonUserWidget* Button);
    void OnButtonClicked__DelegateSignature(class UIgnitionButtonUserWidget* Button);
    void InitializeUI();
    void InitializeFocusEvent();
    void HandleProfileDataChanged(class UWidget* ButtonUserWidget);
    void HandleChangeFocusedPlayer(class UIgnitionButtonUserWidget* ButtonUserWidget, bool isFocused);
    void HandleButtonClicked(class UIgnitionButtonUserWidget* ButtonUserWidget);
    TArray<class UIgnitionButtonUserWidget*> GetButtonPlayerList();
}; // Size: 0x348

class UProfileTagItemModel : public UProfileGoodieItemModel
{
}; // Size: 0x80

class UProfileTagSelectionFsmState : public UBaseProfileItemSelectionFsmState
{
}; // Size: 0xD0

class UProjectionConfig : public UDataAsset
{
    class UTexture* ProjectionMask;                                                   // 0x0030 (size: 0x8)
    class UMaterialInterface* DrawMappedMaterial;                                     // 0x0038 (size: 0x8)
    class UMaterialInterface* EnlargeBorderMaterial;                                  // 0x0040 (size: 0x8)
    class UMaterialInterface* CompositionMaterial;                                    // 0x0048 (size: 0x8)
    class UMaterialInterface* CopyTextureMaterial;                                    // 0x0050 (size: 0x8)
    class UMaterialInterface* InvertAlphaMaterial;                                    // 0x0058 (size: 0x8)
    TSubclassOf<class AProjectionPlaneActor> ProjectionPlaneClass;                    // 0x0060 (size: 0x8)

}; // Size: 0x68

class UProjectionEditorAreaConfig : public UDataAsset
{
    TMap<class EProjectionEditorAreaToEdit, class FProjectionAreaEditRuleSet> EditRulesForArea; // 0x0030 (size: 0x50)

}; // Size: 0x80

class UProjectionEditorCameraSelectionPage : public USimpleSelectionPage
{

    void OnFreeCameraEnabled(bool bEnabled);
}; // Size: 0x308

class UProjectionEditorCheckModifyLocalProjectFsmState : public UIgnitionFsmState
{
    FName ProceedNewTransition;                                                       // 0x0048 (size: 0x8)
    FName ProceedLoadTransition;                                                      // 0x0050 (size: 0x8)

}; // Size: 0x58

class UProjectionEditorCommitProjectFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UProjectionEditorDataRetriever : public UGameInstanceSubsystem
{
}; // Size: 0x50

class UProjectionEditorFinalizeProject : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UProjectionEditorFsmContainerState : public UIgnitionFsmContainerState
{
    EEditorProjectType ProjectType;                                                   // 0x0110 (size: 0x1)
    FName VehicleRules;                                                               // 0x0114 (size: 0x8)
    FName StickerRules;                                                               // 0x011C (size: 0x8)
    TSubclassOf<class AProjectionEditorFsmHelper> ProjectionEditorFsmHelperClass;     // 0x0128 (size: 0x8)
    class AProjectionEditorFsmHelper* EditorFsmHelper;                                // 0x0130 (size: 0x8)

}; // Size: 0x140

class UProjectionEditorInitializeBehaviour : public UIgnitionFsmStateBehavior
{
    EEditorProjectType ProjectType;                                                   // 0x0028 (size: 0x1)
    EGameMenuSceneManagerMode MenuSceneManagerMode;                                   // 0x0029 (size: 0x1)
    bool SetMenuSceneManagerModeOnExit;                                               // 0x002A (size: 0x1)
    EGameMenuSceneManagerMode MenuSceneManagerModeOnExit;                             // 0x002B (size: 0x1)
    class AGameMenuSceneManager* GameMenuSceneManager;                                // 0x0030 (size: 0x8)
    class AGameProjectionManager* ProjectionManager;                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

class UProjectionEditorLayerEditingFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UProjectionEditorLayerEditingPage> PageClass;                   // 0x0048 (size: 0x8)
    float PrintActionMinInterval;                                                     // 0x0050 (size: 0x4)
    float DepthDisplayValueMultiplier;                                                // 0x0054 (size: 0x4)
    float OpacityDisplayValueMultiplier;                                              // 0x0058 (size: 0x4)
    FName DialogMaxNumLayersReached;                                                  // 0x005C (size: 0x8)
    TArray<FName> DefaultButtons;                                                     // 0x0068 (size: 0x10)
    TArray<FName> NormalModeButtons;                                                  // 0x0078 (size: 0x10)
    TArray<FName> AdvancedModeButtons;                                                // 0x0088 (size: 0x10)
    TArray<FName> FreeModeButtons;                                                    // 0x0098 (size: 0x10)
    FName BackButtonId;                                                               // 0x00A8 (size: 0x8)
    FName ConfirmButtonId;                                                            // 0x00B0 (size: 0x8)
    FName PrintButtonId;                                                              // 0x00B8 (size: 0x8)
    FName ChangeColorButtonId;                                                        // 0x00C0 (size: 0x8)
    FName ChangeShapeButtonId;                                                        // 0x00C8 (size: 0x8)
    FName ResetScaleShapeButtonId;                                                    // 0x00D0 (size: 0x8)
    FName ResetRotationShapeButtonId;                                                 // 0x00D8 (size: 0x8)
    FName ResetSkewShapeButtonId;                                                     // 0x00E0 (size: 0x8)
    FName FlipHorizontalShapeButtonId;                                                // 0x00E8 (size: 0x8)
    FName FlipVerticalShapeButtonId;                                                  // 0x00F0 (size: 0x8)
    FName CameraResetButtonId;                                                        // 0x00F8 (size: 0x8)
    FName ScaleShapeButtonId;                                                         // 0x0100 (size: 0x8)
    FName ScaleNotUniformShapeButtonId;                                               // 0x0108 (size: 0x8)
    FName SkewShapeButtonId;                                                          // 0x0110 (size: 0x8)
    FName OpacityShapeButtonId;                                                       // 0x0118 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0120 (size: 0x8)
    FName BackTransition;                                                             // 0x0128 (size: 0x8)
    FName ChangeColorTransition;                                                      // 0x0130 (size: 0x8)
    FName ChangeShapeTransition;                                                      // 0x0138 (size: 0x8)
    FName ActionAdvancedMode;                                                         // 0x0140 (size: 0x8)
    FName ActionFreeMode;                                                             // 0x0148 (size: 0x8)
    FName AxisLeftStickX;                                                             // 0x0150 (size: 0x8)
    FName AxisLeftStickY;                                                             // 0x0158 (size: 0x8)
    FName AxisRightStickX;                                                            // 0x0160 (size: 0x8)
    FName AxisRightStickY;                                                            // 0x0168 (size: 0x8)
    FName AxisTrigger;                                                                // 0x0170 (size: 0x8)
    FName AxisDPadY;                                                                  // 0x0178 (size: 0x8)
    FName AxisDPadX;                                                                  // 0x0180 (size: 0x8)
    class AGameProjectionManager* ProjectionManager;                                  // 0x0188 (size: 0x8)
    class AProjectionCamera* CameraEditor;                                            // 0x0190 (size: 0x8)
    class APlayerController* PlayerController;                                        // 0x0198 (size: 0x8)
    class UProjectionEditorLayerEditingPage* Page;                                    // 0x01A0 (size: 0x8)
    class AProjectionEditorFsmHelper* EditorFsmHelper;                                // 0x01A8 (size: 0x8)

    void OnNavBarButtonInteraction(const FName& ButtonId);
}; // Size: 0x1C8

class UProjectionEditorLayerEditingPage : public UGameSpecificPage
{
    ELayerEditingMode LayerEditingMode;                                               // 0x02F0 (size: 0x1)
    FLayerEditingUIInfo LayerEditingUIInfo;                                           // 0x02F4 (size: 0x2C)
    FString CurrentAreaName;                                                          // 0x0320 (size: 0x10)

    void RefreshUI();
    void OnEditingModeChanged(ELayerEditingMode OldMode, ELayerEditingMode NewMode);
}; // Size: 0x330

class UProjectionEditorLayersMenuFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UProjectionEditorLayersPage> PageClass;                         // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> DialogClass;                                   // 0x0050 (size: 0x8)
    FName RestoreDialogId;                                                            // 0x0058 (size: 0x8)
    FName DeleteLayerDialogId;                                                        // 0x0060 (size: 0x8)
    class UProjectionEditorAreaConfig* AreaConfig;                                    // 0x0068 (size: 0x8)
    float CameraMovementThreshold;                                                    // 0x0070 (size: 0x4)
    bool bDisableInputWaitingForCameraMovement;                                       // 0x0074 (size: 0x1)
    FName BackButtonId;                                                               // 0x0078 (size: 0x8)
    FName SelectStickerMaterialButton;                                                // 0x0080 (size: 0x8)
    FName SelectAreaMaterialButton;                                                   // 0x0088 (size: 0x8)
    FName ExitButtonId;                                                               // 0x0090 (size: 0x8)
    FName SaveButtonID;                                                               // 0x0098 (size: 0x8)
    FName BkgColourButtonId;                                                          // 0x00A0 (size: 0x8)
    FName CancelButtonId;                                                             // 0x00A8 (size: 0x8)
    FName PasteModeButtonId;                                                          // 0x00B0 (size: 0x8)
    FName CutButtonId;                                                                // 0x00B8 (size: 0x8)
    FName CopyButtonId;                                                               // 0x00C0 (size: 0x8)
    FName PasteButtonId;                                                              // 0x00C8 (size: 0x8)
    FName DeleteButtonID;                                                             // 0x00D0 (size: 0x8)
    FName LinkButtonId;                                                               // 0x00D8 (size: 0x8)
    FName UnlinkButtonId;                                                             // 0x00E0 (size: 0x8)
    FName OpButtonId;                                                                 // 0x00E8 (size: 0x8)
    FName ScrollListButtonId;                                                         // 0x00F0 (size: 0x8)
    TArray<FName> DefaultButtons;                                                     // 0x00F8 (size: 0x10)
    TArray<FName> FocusOnLayerNavButtons;                                             // 0x0108 (size: 0x10)
    TArray<FName> CutCopyButtons;                                                     // 0x0118 (size: 0x10)
    TArray<FGameSpecificButtonSetup> LayerOpButtons;                                  // 0x0128 (size: 0x10)
    TArray<FGameSpecificButtonSetup> AreaMaterialChoiceButtons;                       // 0x0138 (size: 0x10)
    TArray<FName> DebugDisabledContextButtons;                                        // 0x0148 (size: 0x10)
    FName ContextButtonMirror;                                                        // 0x0158 (size: 0x8)
    FName ContextButtonCut;                                                           // 0x0160 (size: 0x8)
    FName ContextButtonCopy;                                                          // 0x0168 (size: 0x8)
    FName ContextButtonPaste;                                                         // 0x0170 (size: 0x8)
    FName ContextButtonAddLayerUp;                                                    // 0x0178 (size: 0x8)
    FName ContextButtonAddLayerDown;                                                  // 0x0180 (size: 0x8)
    FName ContextButtonGroup;                                                         // 0x0188 (size: 0x8)
    FName ContextButtonUngroup;                                                       // 0x0190 (size: 0x8)
    FName ContextButtonSaveAsSet;                                                     // 0x0198 (size: 0x8)
    FName ContextButtonChangeColour;                                                  // 0x01A0 (size: 0x8)
    FName NoMaterialButtonId;                                                         // 0x01A8 (size: 0x8)
    TArray<FName> DisabledStickerMaterialButtonIds;                                   // 0x01B0 (size: 0x10)
    FString ActionAddLayer;                                                           // 0x01C0 (size: 0x10)
    FString ActionLiveryLevelOptions;                                                 // 0x01D0 (size: 0x10)
    FString ActionShowStickerMaterial;                                                // 0x01E0 (size: 0x10)
    FString ActionShowAreaMaterial;                                                   // 0x01F0 (size: 0x10)
    FString ActionStickerMaterial;                                                    // 0x0200 (size: 0x10)
    FString ActionAreaMaterial;                                                       // 0x0210 (size: 0x10)
    FString ActionFocusStickerMaterial;                                               // 0x0220 (size: 0x10)
    FString ActionFocusAreaMaterial;                                                  // 0x0230 (size: 0x10)
    FString ActionPaintProject;                                                       // 0x0240 (size: 0x10)
    FString ActionPlanarProjection;                                                   // 0x0250 (size: 0x10)
    FString ActionSphericalProjection;                                                // 0x0260 (size: 0x10)
    FString ActionReplaceShape;                                                       // 0x0270 (size: 0x10)
    FString ActionChangeColour;                                                       // 0x0280 (size: 0x10)
    FString ActionTransform;                                                          // 0x0290 (size: 0x10)
    FString ActionMirror;                                                             // 0x02A0 (size: 0x10)
    FString ActionCut;                                                                // 0x02B0 (size: 0x10)
    FString ActionCopy;                                                               // 0x02C0 (size: 0x10)
    FString ActionPaste;                                                              // 0x02D0 (size: 0x10)
    FString ActionAddLayerUp;                                                         // 0x02E0 (size: 0x10)
    FString ActionAddLayerDown;                                                       // 0x02F0 (size: 0x10)
    FString ActionDelete;                                                             // 0x0300 (size: 0x10)
    FString ActionGroup;                                                              // 0x0310 (size: 0x10)
    FString ActionUngroup;                                                            // 0x0320 (size: 0x10)
    FString ActionSaveAsSet;                                                          // 0x0330 (size: 0x10)
    FName ProceedTransition;                                                          // 0x0340 (size: 0x8)
    FName AddLayersTransition;                                                        // 0x0348 (size: 0x8)
    FName AddLayersSkipViewTransition;                                                // 0x0350 (size: 0x8)
    FName PaintProjectTransition;                                                     // 0x0358 (size: 0x8)
    FName ReplaceShapeTransition;                                                     // 0x0360 (size: 0x8)
    FName ChangeColourTransition;                                                     // 0x0368 (size: 0x8)
    FName TransformTransition;                                                        // 0x0370 (size: 0x8)
    FName BackTransition;                                                             // 0x0378 (size: 0x8)
    FName SaveTransition;                                                             // 0x0380 (size: 0x8)
    EProjectionEditorAreaToEdit AreaToEdit;                                           // 0x0388 (size: 0x1)
    FVehicleSharedInfo VehicleSharedInfo;                                             // 0x0390 (size: 0x110)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x04A0 (size: 0x8)
    class UProjectionEditorLayersPage* Page;                                          // 0x04F8 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0500 (size: 0x8)
    class AProjectionEditorFsmHelper* ProjectionEditorFsmHelper;                      // 0x0508 (size: 0x8)
    class AProjectionCamera* ProjectionEditorCamera;                                  // 0x0510 (size: 0x8)
    class AProjectionCamera* PlaneEditorCamera;                                       // 0x0518 (size: 0x8)
    class AGameProjectionManager* ProjectionManager;                                  // 0x0520 (size: 0x8)

    void OnItemFocused(FName InKey);
    void HandleButtonInteraction(const FName& ButtonId);
}; // Size: 0x590

class UProjectionEditorLayersPage : public UIgnitionButtonScrollPage
{
    int32 RefreshWindowSize;                                                          // 0x031C (size: 0x4)
    class UProjectionTypeWidget* ProjectionTypeWidget;                                // 0x0320 (size: 0x8)
    class UProjectionTypeWidget* LayerEditorWidget;                                   // 0x0328 (size: 0x8)
    class UProjectionTypeWidget* StickerMaterialWidget;                               // 0x0330 (size: 0x8)
    class ULayerButtonScroll* CopyCutButton;                                          // 0x0338 (size: 0x8)
    class ULayerButtonScroll* PasteButton;                                            // 0x0340 (size: 0x8)
    bool IsPasteMode;                                                                 // 0x0348 (size: 0x1)
    bool bHoveringLayerButton;                                                        // 0x0349 (size: 0x1)
    bool bCanChangeColor;                                                             // 0x034A (size: 0x1)
    bool bCanChangeAreaMaterial;                                                      // 0x034B (size: 0x1)
    bool bCanChangeStickerMaterial;                                                   // 0x034C (size: 0x1)
    bool bCanPrintDecals;                                                             // 0x034D (size: 0x1)
    TArray<class UItemModel*> LevelItemModels;                                        // 0x0350 (size: 0x10)
    int32 CurrentLayersNum;                                                           // 0x0364 (size: 0x4)
    int32 TotalLayersNum;                                                             // 0x0368 (size: 0x4)
    FString AreaName;                                                                 // 0x0370 (size: 0x10)
    FLinearColor CurrentAreaColor;                                                    // 0x0380 (size: 0x10)
    class UGameSpecificNavigationBar* NavigationBar;                                  // 0x0390 (size: 0x8)
    class UNavigationBarManager* NavigationBarManager;                                // 0x0398 (size: 0x8)
    class UWidgetAnimation* AutomaticEnterAnimation;                                  // 0x03A0 (size: 0x8)
    class AGameProjectionManager* ProjectionManager;                                  // 0x03A8 (size: 0x8)
    class ULiveryLevelItemModel* LiveryLevelItemModel;                                // 0x03B0 (size: 0x8)
    TArray<class UTexture*> CachedPreviews;                                           // 0x03B8 (size: 0x10)

    void RefreshUI();
    void InitializePage(class ULayersScrollListView* InLayersScrollList);
}; // Size: 0x3D0

class UProjectionEditorLocalProjectsManager : public UIgnitionWorldObject
{
    TArray<FVehicleEditorProject> VehicleEditorProjects;                              // 0x0028 (size: 0x10)
    FVehicleEditorProject LocalLiveryInEditing;                                       // 0x0038 (size: 0x2F8)
    FVehicleEditorProject LocalLiveryInUpload;                                        // 0x0330 (size: 0x2F8)
    TArray<FEditorProject> StickerEditorProjects;                                     // 0x0628 (size: 0x10)
    FTextureData UploadingLiveryModerationTexture;                                    // 0x0640 (size: 0x28)

}; // Size: 0x668

class UProjectionEditorProjectColourFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UProjectionEditorSelectCameraViewFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UProjectionEditorCameraSelectionPage> PageClass;                // 0x0048 (size: 0x8)
    TArray<FName> FixedCameraSelectionKeys;                                           // 0x0050 (size: 0x10)
    TMap<class FName, class FName> SelectionToKeyframeMap;                            // 0x0060 (size: 0x50)
    FName VehicleDefaultCameraKey;                                                    // 0x00B0 (size: 0x8)
    TArray<FName> DefaultNavigationButtons;                                           // 0x00B8 (size: 0x10)
    TArray<FName> FreeViewNavigationButtons;                                          // 0x00C8 (size: 0x10)
    FName BackButtonId;                                                               // 0x00D8 (size: 0x8)
    FName ConfirmButtonId;                                                            // 0x00E0 (size: 0x8)
    FName FreeViewButtonId;                                                           // 0x00E8 (size: 0x8)
    FName LockedViewButtonId;                                                         // 0x00F0 (size: 0x8)
    FName BackTransition;                                                             // 0x00F8 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0100 (size: 0x8)
    FName PH_CameraTag;                                                               // 0x0108 (size: 0x8)
    FName CameraStaticViewSelected;                                                   // 0x0114 (size: 0x8)
    bool bIsFreeViewEnabled;                                                          // 0x011C (size: 0x1)
    class AGamePlayerController* PlayerController;                                    // 0x0120 (size: 0x8)
    class AProjectionCamera* ProjectionEditorCamera;                                  // 0x0128 (size: 0x8)
    class AGameProjectionManager* ProjectionManager;                                  // 0x0130 (size: 0x8)
    class UProjectionEditorCameraSelectionPage* Page;                                 // 0x0138 (size: 0x8)
    TArray<class UItemModel*> CameraItemModels;                                       // 0x0140 (size: 0x10)

    void OnNavBarButtonInteraction(const FName& ButtonId);
    void OnCameraSelectionChanged(const FName& OldValue, const FName& NewValue);
    FName GetDefaultCameraKey();
}; // Size: 0x150

class UProjectionEditorSelectColorFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UProjectionEditorSelectDecalFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class UProjectionEditorSetupFsmState : public UIgnitionFsmState
{
    FName BaseCustomizationMaterialID;                                                // 0x0048 (size: 0x8)
    FLinearColor DefaultInitialColor;                                                 // 0x0050 (size: 0x10)
    FLinearColor GlassInitialColor;                                                   // 0x0060 (size: 0x10)
    FLinearColor TyreInitialColor;                                                    // 0x0070 (size: 0x10)
    EEditorProjectType ProjectType;                                                   // 0x0080 (size: 0x1)
    class AProjectionCamera* ProjectionEditorCamera;                                  // 0x0088 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x0090 (size: 0x8)
    class AProjectionCamera* PlaneEditorCamera;                                       // 0x0098 (size: 0x8)
    class AVehicleCustomizationManager* VehicleCustomizationManager;                  // 0x00A0 (size: 0x8)
    class AProjectionRulesManager* ProjectionRulesManager;                            // 0x00A8 (size: 0x8)
    class AGameProjectionManager* GameProjectionManager;                              // 0x00B0 (size: 0x8)

    void MenuSceneGenericEventCalled(EGameMenuSceneManagerMode Mode, int32 PlayCntrIdx, EGameMenuSceneGenericEvent Event);
}; // Size: 0x1C8

class UProjectionEditorSetupOnContinueFsmState : public UProjectionEditorSetupFsmState
{
    FName ProceedTransition;                                                          // 0x01C8 (size: 0x8)

}; // Size: 0x1D0

class UProjectionEditorUserDataEntryFsmState : public UIgnitionFsmState
{
    TSubclassOf<class USaveCustomTrackPage> PageClass;                                // 0x0048 (size: 0x8)
    EGameMenuSceneManagerMode SceneMode;                                              // 0x0050 (size: 0x1)
    bool bTagsEnabled;                                                                // 0x0051 (size: 0x1)
    EEditorLocalProjectOperationType EditorOperationType;                             // 0x0052 (size: 0x1)
    FName BackButtonId;                                                               // 0x0054 (size: 0x8)
    FName SaveNewProjectButtonId;                                                     // 0x005C (size: 0x8)
    FName OverwriteProjectButtonId;                                                   // 0x0064 (size: 0x8)
    FName SelectButtonId;                                                             // 0x006C (size: 0x8)
    FName EditTextEntryButtonId;                                                      // 0x0074 (size: 0x8)
    FName BackTransition;                                                             // 0x007C (size: 0x8)
    FName ProceedTransition;                                                          // 0x0084 (size: 0x8)
    FName NoFreeSlotsTransition;                                                      // 0x008C (size: 0x8)
    FName NoFreeSlotsDialogID;                                                        // 0x0094 (size: 0x8)
    EIgnitionDialogResponse NoFreeSlotsDialogConfirmResponse;                         // 0x009C (size: 0x1)
    class USaveCustomTrackPage* Page;                                                 // 0x00A0 (size: 0x8)
    class UIgnitionDialog* ConfirmDialog;                                             // 0x00A8 (size: 0x8)
    class UEditorsProjectManager* EditorsProjectManager;                              // 0x00B0 (size: 0x8)

    void OnPageFocusTypeChanged(ESaveCustomTrackPageFocusType InFocusType);
    void OnButtonInteraction(const FName& InButtonId);
}; // Size: 0xC0

class UProjectionFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UProjectionTypeWidget : public UIgnitionWidget
{
    TArray<class UIgnitionButtonUserWidget*> ButtonEditorList;                        // 0x0288 (size: 0x10)
    TSubclassOf<class UGameSpecificButtonUserWidget> ButtonClass;                     // 0x0298 (size: 0x8)
    class UVerticalBox* VerticalButtonContainer;                                      // 0x02A0 (size: 0x8)

    void ShowWidget(const FName& Context, ESlateVisibility VisibilityType);
    void SetFocusAt(int32 Index);
    void SetButtonAsCurrentByIndex(int32 Index);
    void InitializeButtonList(const TArray<FGameSpecificButtonSetup>& ButtonsDesc);
    int32 GetButtonIndexById(const FName& ButtonId);
    int32 GetButtonIndexByActionAndParam(const FName& Action, const FName& Parameter);
    class UIgnitionButtonUserWidget* GetButtonByID(const FName& ButtonId);
}; // Size: 0x2A8

class URIchPresenceInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class URaceAnalyticsComponent : public UActorComponent
{

    void OnPlayerLeft(FString PlayerName, FString PlayerUniqueNetId);
    void OnManualRespawnCbk(FName CompetitorId);
    void OnBoostUsedCbk(FName CompetitorId);
    void OnAutomaticRespawnCbk(FName CompetitorId);
}; // Size: 0x118

class URaceComponentsInitCondition : public UInitializationCondition
{
    bool bIsServer;                                                                   // 0x0030 (size: 0x1)

}; // Size: 0x38

class URaceGameStateRaceEventsComponent : public UIgnitionGameStateRaceEventsComponent
{
    FRaceGameStateRaceEventsComponentCheckpointStatusRestoreDelegate CheckpointStatusRestoreDelegate; // 0x01A0 (size: 0x10)
    void CompetitorCheckpointStatusRestore(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap);
    FRaceGameStateRaceEventsComponentOnRaceInitalizationCompletedDelegate OnRaceInitalizationCompletedDelegate; // 0x01B0 (size: 0x10)
    void OnRaceInitalizationCompleted();
    FRaceGameStateRaceEventsComponentPerfectStartAchievedDelegate PerfectStartAchievedDelegate; // 0x01C0 (size: 0x10)
    void CompetitorGameEvent(FName InCompetitorId);

    void OnRaceInitalizationCompleted();
    void OnPerfectStartAchieved(FName InCompetitorId);
    void OnCheckpointStatusRestore(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap);
}; // Size: 0x1D0

class URaceInitCompletedInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class URaceLineInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class URaceResultPlayerListElementWidget : public UGameSpecificButtonUserWidget
{
    class UIgnitionWidget* EndRaceFlag;                                               // 0x07E8 (size: 0x8)
    class UCanvasPanel* CrossPlay_Right;                                              // 0x07F0 (size: 0x8)
    class UImage* ImgDevice_1;                                                        // 0x07F8 (size: 0x8)
    class UCompetitorResultItemModel* MyResultItemModel;                              // 0x0800 (size: 0x8)

}; // Size: 0x808

class URaceRewardsConstants : public UDataAsset
{
    TMap<class EEventType, class FCoinsRaceRewards> CoinsRewardsByEventTypePerPositions; // 0x0030 (size: 0x50)
    TMap<class EEventType, class FExperienceRaceRewards> ExperienceRewardsByEventTypePerPositions; // 0x0080 (size: 0x50)
    TMap<class EEventType, class FScaledCoinsRaceRewards> CoinsRewardsByEventTypePerPositionAndCompletionRatio; // 0x00D0 (size: 0x50)
    TMap<class EEventType, class FScaledExperienceRaceRewards> ExperienceRewardsByEventTypePerPositionAndCompletionRatio; // 0x0120 (size: 0x50)
    float MinTrackCompletionTime;                                                     // 0x0170 (size: 0x4)

    class URaceRewardsConstants* Get(const class UObject* WorldContextObject);
}; // Size: 0x178

class URaceSeasonPage : public USimpleSelectionPage
{
    FRaceSeasonPageOnRewardAnimationEnded OnRewardAnimationEnded;                     // 0x0308 (size: 0x10)
    void OnRewardAnimationEnded();
    FRaceSeasonPageOnRewardAnimationStarted OnRewardAnimationStarted;                 // 0x0318 (size: 0x10)
    void OnRewardAnimationStarted();
    int32 CurrentSeasonExperience;                                                    // 0x0328 (size: 0x4)
    class URacingSeasonItemModel* NextSelectedModel;                                  // 0x0330 (size: 0x8)
    bool bIsDLCAvailable;                                                             // 0x0338 (size: 0x1)

    void ToggleDLCVisibility(bool IsVisible);
    void StopLevelUpAnimation();
    void SkipProgressAnimation();
    void PlayGoEnded();
    void OnRacingSeasonExpired();
    void OnDLCExpired();
    FName GetCurrentSeasonName();
    FTimespan GetCurrentRacingSeasonRemainingTime();
    FTimespan GetCurrentDLCSeasonRemainingTime();
    void ActivateResultsModeProgressive(const TArray<int32>& InNextLevels);
    void ActivateResultsMode(int32 InResultExperience, const TArray<int32>& InNextLevels);
}; // Size: 0x340

class URaceSeasonResultPage : public URaceSeasonPage
{
    TArray<FRacingSeasonLevelDetail> LevelsToShow;                                    // 0x0340 (size: 0x10)
    int32 TotalGainedExperience;                                                      // 0x0350 (size: 0x4)

}; // Size: 0x358

class URaceSelectionControllerComponent : public UActorComponent
{

    void ServerSetTracks(const TArray<FRaceTrack>& InTracks);
    void ServerSetTrack(const FRaceTrack& InTrack);
    void ServerSetSelection(const FRaceSelectionData& InSelection);
    void ServerSetEventType(const EEventType EventType);
    void ServerAddTrack(const FRaceTrack& InTrack);
}; // Size: 0xB0

class URaceSelectionInitCondition : public UInitializationCondition
{
}; // Size: 0x38

class URaceSetupCustomizationGraphsInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class URacelineHUD : public UObject
{
    class UCurve* VehicleCurve;                                                       // 0x0028 (size: 0x8)

}; // Size: 0x98

class URacelineNetwork : public UObject
{
    TArray<FRacelineNetworkEntry> Entries;                                            // 0x0028 (size: 0x10)

}; // Size: 0x48

class URacingSeasonCollectionManager : public UIgnitionWorldObject
{
    TArray<FRacingSeasonCollectionData> SeasonOneRewards;                             // 0x0038 (size: 0x10)
    TArray<FRacingSeasonCollectionData> SeasonTwoRewards;                             // 0x0048 (size: 0x10)
    TArray<FRacingSeasonCollectionData> SeasonThreeRewards;                           // 0x0058 (size: 0x10)
    TArray<FRacingSeasonCollectionData> SeasonFourRewards;                            // 0x0068 (size: 0x10)

}; // Size: 0xD0

class URacingSeasonFsmState : public USimpleMenuState
{
    class URaceSeasonPage* RacingSeasonPage;                                          // 0x0128 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x0130 (size: 0x8)
    class UItemModel* DefaultSelectedModel;                                           // 0x0138 (size: 0x8)
    class URacingSeasonItemModel* NextSelectedModel;                                  // 0x0140 (size: 0x8)
    TArray<class UItemModel*> Models;                                                 // 0x0148 (size: 0x10)
    FString ScrollListAction;                                                         // 0x0170 (size: 0x10)
    FString NavbarAction;                                                             // 0x0180 (size: 0x10)
    FString ParameterRight;                                                           // 0x0190 (size: 0x10)
    FString SkipAnimation;                                                            // 0x01A0 (size: 0x10)
    FString ParameterLeft;                                                            // 0x01B0 (size: 0x10)
    FString ParameterDLC;                                                             // 0x01C0 (size: 0x10)
    FName RacingSeasonInfoDialogButtonID;                                             // 0x01D0 (size: 0x8)
    int32 ScrollRightOffset;                                                          // 0x01D8 (size: 0x4)
    int32 ScrollLeftOffset;                                                           // 0x01DC (size: 0x4)
    TSubclassOf<class UIgnitionDialog> RacingSeasonInfoDialogClass;                   // 0x01E0 (size: 0x8)
    FName RacingSeasonInfoDialogMessageId;                                            // 0x01E8 (size: 0x8)
    class UIgnitionDialog* RacingSeasonInfoDialog;                                    // 0x01F8 (size: 0x8)

    void OnNavBarButtonInteraction(const FName& ButtonId);
}; // Size: 0x208

class URacingSeasonFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class URacingSeasonInitializationFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class URacingSeasonItemModel : public USelectionItemModel
{
    ERacingSeasonRewardType RewardType;                                               // 0x0050 (size: 0x1)
    ECarSuffixType CarSuffixType;                                                     // 0x0051 (size: 0x1)
    int32 RewardNum;                                                                  // 0x0054 (size: 0x4)
    int32 PrevExpCap;                                                                 // 0x0058 (size: 0x4)
    int32 LevelCap;                                                                   // 0x005C (size: 0x4)
    int32 ExperienceCap;                                                              // 0x0060 (size: 0x4)
    int32 CurrentSeasonExperience;                                                    // 0x0064 (size: 0x4)
    FName RewardName;                                                                 // 0x0068 (size: 0x8)
    FName DLCKey;                                                                     // 0x0070 (size: 0x8)
    bool bIsDLCMissing;                                                               // 0x0078 (size: 0x1)
    bool bIsBundledDLC;                                                               // 0x0079 (size: 0x1)
    bool bIsOwned;                                                                    // 0x007A (size: 0x1)
    bool bHideLevel;                                                                  // 0x007B (size: 0x1)
    bool bIsBasicReward;                                                              // 0x007C (size: 0x1)
    int32 OrderIndex;                                                                 // 0x0080 (size: 0x4)

    bool IsUILocked();
}; // Size: 0x88

class URacingSeasonQuestWidget : public UIgnitionWidget
{

    void InitWidget(FRacingSeasonQuestData InRacingSeasonQuestData);
}; // Size: 0x288

class URacingSeasonQuestsFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    bool ShowOverlayOnEnter;                                                          // 0x0028 (size: 0x1)
    bool ShowOverlayOnExit;                                                           // 0x0029 (size: 0x1)
    bool HideOverlayOnEnter;                                                          // 0x002A (size: 0x1)
    bool HideOverlayOnExit;                                                           // 0x002B (size: 0x1)
    TSubclassOf<class URacingSeasonQuestsOverlay> OverlayClass;                       // 0x0030 (size: 0x8)
    FName LayerName;                                                                  // 0x0038 (size: 0x8)
    class URacingSeasonQuestsOverlay* RacingSeasonQuestsOverlay;                      // 0x0040 (size: 0x8)

    void RefreshQuestsOverlay();
    void PlayGoEnded();
    void OnConnectionStatusChanged(FString InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus);
}; // Size: 0x48

class URacingSeasonQuestsOverlay : public UGameSpecificOverlay
{
    class URacingSeasonQuestWidget* EasyQuestWidget;                                  // 0x0290 (size: 0x8)
    class URacingSeasonQuestWidget* MediumQuestWidget;                                // 0x0298 (size: 0x8)
    class URacingSeasonQuestWidget* HardQuestWidget;                                  // 0x02A0 (size: 0x8)

    FTimespan GetCurrentQuestsRemainingTime();
}; // Size: 0x2A8

class URacingSeasonRewardsDataRetriever : public UGameInstanceSubsystem
{
}; // Size: 0x110

class URacingSeasonTimerManager : public UIgnitionWorldObject
{
    FRacingSeasonTimerManagerOnRacingSeasonTimerExpiredDelegate OnRacingSeasonTimerExpiredDelegate; // 0x0030 (size: 0x10)
    void RacingSeasonTimerExpired();
    FRacingSeasonTimerManagerOnDLCSeasonTimerExpiredDelegate OnDLCSeasonTimerExpiredDelegate; // 0x0040 (size: 0x10)
    void DLCSeasonTimerExpired();
    FRacingSeasonTimerManagerOnQuestTimerExpiredDelegate OnQuestTimerExpiredDelegate; // 0x0050 (size: 0x10)
    void QuestTimerExpired();

    bool IsLastQuestCompletedTimestampInThePast(int64 InLastCompletedQuestTimestampInDays);
    bool IsCurrentRacingSeasonTimerExpired();
    bool IsCurrentDLCSeasonTimerExpired();
    bool IsCurrenQuestTimerExpired();
    bool GetCurrentRacingSeasonTimer(FRacingSeasonTimerData& OutData, bool bRefresh);
    bool GetCurrentQuestTimer(FRacingSeasonTimerData& OutData);
    bool GetCurrentDLCSeasonTimer(FRacingSeasonTimerData& OutData, bool bRefresh);
    class URacingSeasonTimerManager* Get();
}; // Size: 0x190

class URandomTrackQuery : public UUGCQueryType
{
}; // Size: 0x30

class URefreshProfileAnalyticsFSMStateBehavior : public UIgnitionFsmStateBehavior
{
    bool bRefreshOnExit;                                                              // 0x0028 (size: 0x1)

}; // Size: 0x30

class URefreshRacingSeasonQuestsTimerFlowCondition : public UFsmStateFlowCondition
{
}; // Size: 0x28

class URemoteUserLiveriesBrowsingDataSourceUIComponent : public UBaseLiveryBrowsingDataSourceUIComponent
{
}; // Size: 0x88

class URemoteUserTracksBrowsingDataSourceUIComponent : public UBaseCustomTrackBrowsingDataSourceUIComponent
{
}; // Size: 0x80

class URemovePlayerSplitScreenExitFsmState : public UIgnitionExitFSMState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    FName BackTransition;                                                             // 0x0050 (size: 0x8)

}; // Size: 0x58

class UReplayDebugHUDComponent : public UIgnitionDebugHUDComponent
{
}; // Size: 0xB8

class UReportPlayerDialog : public UGameSpecificDialog
{
    class UButtonsListWidget* ButtonListWidget;                                       // 0x0458 (size: 0x8)
    class UIgnitionTextBlock* PlayerNameText;                                         // 0x0460 (size: 0x8)
    TArray<FButtonsListElementSetup> ReportReasonButtons;                             // 0x0468 (size: 0x10)
    TSoftObjectPtr<UTexture2D> ProfilePlatformIcon;                                   // 0x0478 (size: 0x28)
    bool bShowCrossplayPlatformIcon;                                                  // 0x04A0 (size: 0x1)
    FBPUniqueNetId ReportedPlayer;                                                    // 0x04A8 (size: 0x20)

    void RefreshUI();
    void HandleOnButtonClicked(const class UGameSpecificButtonUserWidget* InButton);
}; // Size: 0x4C8

class UReportUGCInputUIComponent : public USelectionInputUIComponent
{
    FName ProfileButtonId;                                                            // 0x00F0 (size: 0x8)
    FName PlayerProfileSelectionType;                                                 // 0x00F8 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* OwnerStateProfileOptionsBehaviour;        // 0x0100 (size: 0x8)
    class UUGCBaseRemoteDataManager* RemoteDataManager;                               // 0x0108 (size: 0x8)

    void OnReportUGCEnded(int32 Response, FString FileId);
}; // Size: 0x110

class UResetCustomizationGraphsInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class URespawnCoordinatorComponent : public UActorComponent
{
    class AGameBaseVehicle* OwnerVehicle;                                             // 0x0120 (size: 0x8)
    class UGameManualRespawnComponent* ManualRespawnComponent;                        // 0x0128 (size: 0x8)
    class UGameAutomaticRespawnComponent* AutomaticRespawnComponent;                  // 0x0130 (size: 0x8)

}; // Size: 0x158

class URespawnDisabledEffect : public UPowerUpEffect
{
}; // Size: 0x28

class URespawnPointComponent : public USceneComponent
{
}; // Size: 0x200

class URespawnPointManagerInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class URestoreSceneModeInitCondition : public UInitializationCondition
{
    EGameMenuSceneManagerMode SceneMode;                                              // 0x0030 (size: 0x1)

}; // Size: 0x38

class URetryLoginFsmState : public UIgnitionFsmState
{
    FName DialogID;                                                                   // 0x0048 (size: 0x8)
    bool bAddContinueButton;                                                          // 0x0050 (size: 0x1)
    bool bAlwaysRetry;                                                                // 0x0051 (size: 0x1)
    FName RetryTransition;                                                            // 0x0054 (size: 0x8)
    FName ContinueTransition;                                                         // 0x005C (size: 0x8)
    FName CancelTransition;                                                           // 0x0064 (size: 0x8)

}; // Size: 0x70

class URewardsManager : public UIgnitionWorldObject
{
}; // Size: 0x38

class URichPresenceManager : public UIgnitionWorldObject
{

    void EndIdleTimer();
}; // Size: 0x38

class URiderCustomizationInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class URiderDataRetriever : public UGameInstanceSubsystem
{

    class URiderDataRetriever* Get(const class UObject* WorldContextObject);
}; // Size: 0x40

class URoleSwitchFsmState : public UIgnitionFsmState
{
    bool bCanCheat;                                                                   // 0x0048 (size: 0x1)

}; // Size: 0x50

class USaveCustomTrackPage : public UGameSpecificPage
{
    FSaveCustomTrackPageOnFocusTypeChanged OnFocusTypeChanged;                        // 0x02D8 (size: 0x10)
    void OnSaveCustomTrackPageFocusTypeChanged(ESaveCustomTrackPageFocusType FocusType);
    FName TagOptionAssetType;                                                         // 0x02E8 (size: 0x8)
    TArray<FName> TagOptionsLabels;                                                   // 0x02F0 (size: 0x10)
    FName NoTagOptionValue;                                                           // 0x0300 (size: 0x8)
    FString TextEntryHintTextID;                                                      // 0x0308 (size: 0x10)
    class UGameSpecificTextEntryButton* TrackNameTextEntryButton;                     // 0x0318 (size: 0x8)
    class UOptionWidget* Tag1OptionWidget;                                            // 0x0320 (size: 0x8)
    class UOptionWidget* Tag2OptionWidget;                                            // 0x0328 (size: 0x8)
    TMap<class UOptionWidget*, class FUIOptionConfiguration> TagWidgetToOptionMap;    // 0x0348 (size: 0x50)

    void OnTextEntryFocusReceived(const class UIgnitionFocusableWidget* InWidget);
    void OnTagOptionIncrementRequested(class UOptionWidget* InOptionWidget);
    void OnTagOptionFocusReceived(const class UIgnitionFocusableWidget* InWidget);
    void OnTagOptionDecrementRequested(class UOptionWidget* InOptionWidget);
    void OnEditTextModeChanged(bool IsInEditMode);
}; // Size: 0x3F0

class USaveDataFiller : public UObject
{
}; // Size: 0x28

class USaveDataSizeFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class USaveGameFsmState : public UIgnitionSaveSaveGameFSMState
{

    bool SaveSlotsHadFailed();
    void OnSaveDoneSpecific(ESaveOperationResult OperationResult, FString InSlotName);
    TArray<FSaveFailedResult> GetSaveSlotsFailed();
}; // Size: 0x128

class USavedColorItemModel : public UGenericColorItemModel
{
}; // Size: 0x60

class USceneManagerCustomizationInitCondition : public UInitializationCondition
{
    FName SubjectActorTagToHide;                                                      // 0x0038 (size: 0x8)
    TSubclassOf<class UGameSpecificOverlay> LoadingOverlayClass;                      // 0x0040 (size: 0x8)

}; // Size: 0x58

class UScorpionAcidPowerUpEffect : public UGenericPowerUpEffect
{

    void BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState);
}; // Size: 0x260

class UScorpionAcidPowerUpHUDEffect : public UPowerUpHUDEffect
{
    FLinearColor BoostColor;                                                          // 0x0040 (size: 0x10)

}; // Size: 0x60

class UScrollListButtonUserWidget : public USelectionButtonUserWidget
{
}; // Size: 0x828

class UScrollListHeaderButton : public UGameSpecificButtonUserWidget
{
    bool bShowListOnEnter;                                                            // 0x07D0 (size: 0x1)
    class UIgnitionButtonUserWidget* ToggleButton;                                    // 0x07D8 (size: 0x8)
    class UPanelWidget* ListWidget;                                                   // 0x07E0 (size: 0x8)

    void ToggleList(class UIgnitionButtonUserWidget* Button);
    void ShowToggleButton();
    void SetupListWidget(class UPanelWidget* InListWidget);
    void OnListVisibilityChanged(bool bIsVisible);
    void HideToggleButton();
    void HandleButtonFocusReceived(const class UIgnitionFocusableWidget* FocusableWidget);
    void HandleButtonFocusLost(const class UIgnitionFocusableWidget* FocusableWidget);
}; // Size: 0x7F0

class USecretVehiclesUnlockableData : public UUnlockableData
{
    int32 CounterToUnlock;                                                            // 0x0030 (size: 0x4)
    bool bAllAvailableToUnlock;                                                       // 0x0034 (size: 0x1)

}; // Size: 0x38

class USelectDefaultColorPickerPickerFSMState : public UIgnitionFsmState
{
    FName BasePickerTransition;                                                       // 0x0048 (size: 0x8)
    FName AdvancedPickerTransition;                                                   // 0x0050 (size: 0x8)
    int32 NumRows;                                                                    // 0x0058 (size: 0x4)
    float SpecificMinSaturation;                                                      // 0x005C (size: 0x4)
    float StepForH;                                                                   // 0x0060 (size: 0x4)
    int32 NumberStepForH;                                                             // 0x0064 (size: 0x4)
    TArray<FLinearColor> ColorsBase;                                                  // 0x0068 (size: 0x10)

}; // Size: 0x78

class USelectionButtonUserWidget : public UGameSpecificButtonUserWidget
{
    class USelectionItemModel* DataModel;                                             // 0x07E0 (size: 0x8)
    class UWidgetAnimation* InstantFocusAnimation;                                    // 0x07E8 (size: 0x8)
    class UWidgetAnimation* InstantUnfocusAnimation;                                  // 0x07F0 (size: 0x8)
    class UWidgetAnimation* LockedInstantFocusAnimation;                              // 0x07F8 (size: 0x8)
    class UWidgetAnimation* LockedInstantUnfocusAnimation;                            // 0x0800 (size: 0x8)

    void SetDataModel(class UItemModel* InDataModel);
    void OnDataModelRefreshed();
    class UItemModel* GetDataModel();
    class UWidgetAnimation* GetCurrentUnfocusAnimation();
    class UWidgetAnimation* GetCurrentFocusAnimation();
    void BeforeModelShiftingFocusChange();
    void BeforeModelRefresh();
    void AfterModelShiftingFocusChange();
    void AfterModelRefresh();
}; // Size: 0x820

class USelectionColorItemModel : public UGenericColorItemModel
{
    bool bIsOverwriting;                                                              // 0x0060 (size: 0x1)

}; // Size: 0x68

class USelectionDataSourceUIComponent : public UIgnitionWorldObject
{
}; // Size: 0x40

class USelectionInputUIComponent : public UUIFsmStateBehaviourComponent
{
    FName SelectButtonId;                                                             // 0x0090 (size: 0x8)
    FName DLCShopButtonId;                                                            // 0x0098 (size: 0x8)
    TMap<class FName, class FName> HoldActionNavigationButtons;                       // 0x00A0 (size: 0x50)

    void OnSelectionModelRefreshed(const class UItemModel* InRefreshedModel);
    void OnSelectionConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
}; // Size: 0xF0

class USelectionItemModel : public UItemModel
{
    bool bIsNew;                                                                      // 0x0030 (size: 0x1)

    FSelectionItemModelData GetSelectionData();
}; // Size: 0x50

class USelectionWidgetManager : public UObject
{
    TArray<class UItemModel*> Models;                                                 // 0x00A0 (size: 0x10)
    TArray<class UItemModel*> DisabledModels;                                         // 0x00B0 (size: 0x10)
    class UItemModel* DefaultModel;                                                   // 0x00C0 (size: 0x8)

    void OnValueSelectionConfirmed(const FName& InInSelectedValue);
    void OnValueSelectionChanged(const FName& InOldSelectedValue, const FName& InNewSelectedValue);
    void OnSelectionDomainEnded(bool bIsTryingToSelectNext);
    void OnModelSelectionConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
    void OnModelSelectionChanged(const class UItemModel* InOldSelectedModel, const class UItemModel* InNewSelectedModel);
}; // Size: 0xF8

class USemaphorePage : public UIgnitionPage
{
    class UWidget* Countdown1;                                                        // 0x02B8 (size: 0x8)
    class UWidget* Countdown2;                                                        // 0x02C0 (size: 0x8)
    class UWidget* Countdown3;                                                        // 0x02C8 (size: 0x8)
    class UWidget* CountdownGO;                                                       // 0x02D0 (size: 0x8)
    class UHUDLauncherWidget* HUDLauncherWidget;                                      // 0x02D8 (size: 0x8)

    void SetStatus(ECountdown CountdownStatus);
    void OnStatusExit(const ECountdown InStatus);
    void OnStatusEnter(const ECountdown InStatus);
}; // Size: 0x2E8

class USequenceCameraBehavior : public UIgnitionCameraBehavior
{
    FSequenceCameraBehaviorOnSequenceFinished OnSequenceFinished;                     // 0x0220 (size: 0x10)
    void OnSequenceCameraFinishedDelegate();
    class ULevelSequence* LevelSequenceAsset;                                         // 0x0230 (size: 0x8)
    FViewTargetTransitionParams TransitionParams;                                     // 0x0238 (size: 0x10)
    TWeakObjectPtr<class ASequenceCameraBehaviorActor> LevelSequenceBehaviorActor;    // 0x0248 (size: 0x8)
    class AIgnitionPathCameraActor* PathCameraActor;                                  // 0x0250 (size: 0x8)

    void SequenceFinished();
}; // Size: 0x870

class UServerAnimatedModulesComponent : public UActorComponent
{
    TMap<EDragonActorStatus, float> DragonStatusToHumanFinishDelay;                   // 0x00B8 (size: 0x50)
    class ADragonActor* DragonActor;                                                  // 0x0108 (size: 0x8)

}; // Size: 0x118

class UServerBeforePreRaceFsmState : public UServerSynchronizationFsmState
{
}; // Size: 0x88

class UServerBeforeSemaphoreFsmState : public UServerSynchronizationFsmState
{
}; // Size: 0x88

class UServerCustomTracksHandlerComponent : public UActorComponent
{
    TArray<class UUGCQueryType*> UGCQueries;                                          // 0x00B0 (size: 0x10)

    void OnBrowseReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InBrowsedIds, int32 InTotalNum, FBPDelegateHandle InCallId);
    class UServerCustomTracksHandlerComponent* GetServerCustomTracksHandlerComponent(const class UObject* WorldContextObject);
}; // Size: 0x100

class UServerEndRaceFsmState : public UServerSynchronizationFsmState
{
}; // Size: 0x88

class UServerExitRaceFsmState : public UIgnitionFsmState
{
    TMap<class EEventType, class FName> EntryPointsMap;                               // 0x0048 (size: 0x50)
    TMap<class EEventType, class FString> LevelsMap;                                  // 0x0098 (size: 0x50)
    TMap<class EEventType, class TSoftClassPtr<AIgnitionGameMode>> GameModesMap;      // 0x00E8 (size: 0x50)
    TMap<class EEventType, class FString> AdditionalOptionsMap;                       // 0x0138 (size: 0x50)
    FName DefaultOnlineEntryPoint;                                                    // 0x0188 (size: 0x8)
    FString DefaultOnlineLevel;                                                       // 0x0190 (size: 0x10)
    FName DefaultOnlineGameModeId;                                                    // 0x01A0 (size: 0x8)
    FString DefaultOnlineAdditionalOptions;                                           // 0x01A8 (size: 0x10)
    FName DefaultOfflineEntryPoint;                                                   // 0x01B8 (size: 0x8)
    FString DefaultOfflineLevel;                                                      // 0x01C0 (size: 0x10)
    FName DefaultOfflineGameModeId;                                                   // 0x01D0 (size: 0x8)
    FString DefaultOfflineAdditionalOptions;                                          // 0x01D8 (size: 0x10)

}; // Size: 0x1E8

class UServerGameTimerFsmState : public UServerTimerFsmState
{
    FName WaitingID;                                                                  // 0x0078 (size: 0x8)
    bool bWaitJoiningPlayers;                                                         // 0x0080 (size: 0x1)
    bool bWaitSpectators;                                                             // 0x0081 (size: 0x1)
    int32 FinalTimer;                                                                 // 0x0084 (size: 0x4)
    int32 ForceReadyTimer;                                                            // 0x0088 (size: 0x4)
    class UServerReadyFsmStateBehaviour* ReadyBehaviour;                              // 0x0090 (size: 0x8)

    void HandlePlayersReady();
}; // Size: 0x98

class UServerInitRaceFsmState : public UServerSynchronizationFsmState
{
}; // Size: 0x88

class UServerInitializationFsmState : public UIgnitionFsmState
{
    FName TransitionOnInitCompleted;                                                  // 0x0048 (size: 0x8)

    void OnInitializationCompleted();
}; // Size: 0x50

class UServerLobbyFsmState : public UServerGameTimerFsmState
{
}; // Size: 0x98

class UServerLobbyHostAloneFsmState : public UIgnitionFsmState
{
    FName ServerAloneTransition;                                                      // 0x0048 (size: 0x8)
    FName PlayerAloneTransition;                                                      // 0x0050 (size: 0x8)

}; // Size: 0x58

class UServerLobbySynchronizationFsmState : public UServerSynchronizationFsmState
{
}; // Size: 0x88

class UServerLobbyWaitCreatorFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    bool bCheckPlayerReady;                                                           // 0x0050 (size: 0x1)
    float TimeoutTime;                                                                // 0x0054 (size: 0x4)
    class UCompetitionDataComponent* DataComponent;                                   // 0x0058 (size: 0x8)

    void HandleConfigurationChanged();
}; // Size: 0x68

class UServerPowerUpVehicleElement : public UVehicleElement
{
}; // Size: 0xD0

class UServerPreRaceFsmState : public UServerSynchronizationFsmState
{
}; // Size: 0x88

class UServerPreTravelFsmState : public UServerSynchronizationFsmState
{
}; // Size: 0x88

class UServerQuickRaceRaceComponent : public UServerRaceComponent
{

    void OnPlayerLeft(class APlayerController* PlayerController);
}; // Size: 0x170

class UServerRaceComponent : public UActorComponent
{
    TArray<class TSubclassOf<UActorComponent>> AdditionalComponentsToSpawn;           // 0x00B8 (size: 0x10)
    TSubclassOf<class UIgnitionAIFSMConfig> AIConfigClass;                            // 0x00C8 (size: 0x8)
    FName EndRaceTimerID;                                                             // 0x00D0 (size: 0x8)
    float OnlineEndRaceTimer;                                                         // 0x00D8 (size: 0x4)
    float OfflineEndRaceTimer;                                                        // 0x00DC (size: 0x4)
    bool bResetResultsOnRestart;                                                      // 0x00E0 (size: 0x1)
    FName PlayerFinishedState;                                                        // 0x00E4 (size: 0x8)
    class UGameResultsManager* ResultManager;                                         // 0x00F0 (size: 0x8)
    float VehicleFinishedDelay;                                                       // 0x00F8 (size: 0x4)
    float RaceFinishedDelay;                                                          // 0x00FC (size: 0x4)
    FName IdleState;                                                                  // 0x0100 (size: 0x8)
    FName RaceState;                                                                  // 0x0108 (size: 0x8)
    TArray<class UActorComponent*> AdditionalSpawnedComponents;                       // 0x0118 (size: 0x10)
    class UIgnitionAIFSMConfig* AIFSMConfig;                                          // 0x0128 (size: 0x8)
    TArray<class AIgnitionVehiclePawn*> HumanVehicleFinishedList;                     // 0x0130 (size: 0x10)
    TArray<class AIgnitionVehiclePawn*> PendingVehicleFinishedWithDelay;              // 0x0140 (size: 0x10)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x0150 (size: 0x8)

    void RaceOver(const FName& InTimerID);
}; // Size: 0x160

class UServerRaceFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UServerRaceInterruptedContainerFsmState : public UIgnitionFsmContainerState
{
    FName EndRaceEntryPoint;                                                          // 0x0110 (size: 0x8)
    FName UninitRaceEntryPoint;                                                       // 0x0118 (size: 0x8)
    FName TravelEntryPoint;                                                           // 0x0120 (size: 0x8)

}; // Size: 0x128

class UServerRaceSelectionFlow : public UIgnitionFsmState
{
    FName DefaultTransition;                                                          // 0x0048 (size: 0x8)
    FName SkipSemaphoreTransition;                                                    // 0x0050 (size: 0x8)

}; // Size: 0x58

class UServerReadyFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    FServerReadyFsmStateBehaviourOnPlayersReady OnPlayersReady;                       // 0x0028 (size: 0x10)
    void EmptyOnlineDelegate();
    FName WaitingID;                                                                  // 0x0038 (size: 0x8)
    bool bWaitJoiningPlayers;                                                         // 0x0040 (size: 0x1)
    bool bWaitSpectators;                                                             // 0x0041 (size: 0x1)
    bool bResetReadyOnPlayersJoin;                                                    // 0x0042 (size: 0x1)
    bool bFinalTimerOnReady;                                                          // 0x0043 (size: 0x1)
    FName TimerId;                                                                    // 0x0044 (size: 0x8)
    uint32 FinalTimer;                                                                // 0x004C (size: 0x4)
    bool bTriggerTransition;                                                          // 0x0050 (size: 0x1)
    FName TransitionToTrigger;                                                        // 0x0054 (size: 0x8)
    uint32 ForceReadyTimer;                                                           // 0x005C (size: 0x4)
    bool bIsOwnerAuthoritative;                                                       // 0x0060 (size: 0x1)

    void HandleWaitingPlayersChanged();
    void HandlePlayersReady();
    void HandlePlayerJoined(class APlayerController* Player);
    void HandleForceStartTimer();
    void HandleEndTimer(const FName& EndTimerID);
    void HandleConfigurationChanged();
    TArray<class APlayerController*> GetPlayersToWait();
}; // Size: 0x68

class UServerResetLobbyFsmState : public UIgnitionFsmState
{
    FName ProceedTransitions;                                                         // 0x0048 (size: 0x8)

}; // Size: 0x50

class UServerRestartRaceFsmState : public UServerSynchronizationFsmState
{
    TMap<class EEventType, class FName> EventTypeToRestartTransition;                 // 0x0088 (size: 0x50)

}; // Size: 0xD8

class UServerSetupRaceFsmState : public UServerSynchronizationFsmState
{
}; // Size: 0x88

class UServerStartRaceFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UServerStartingGridFsmState : public UIgnitionStartingGridServerFsmState
{
    FName AIStartingGridState;                                                        // 0x00B0 (size: 0x8)

}; // Size: 0xB8

class UServerTimeAttackRaceComponent : public UServerRaceComponent
{
}; // Size: 0x168

class UServerTrackEditorRaceComponent : public UServerRaceComponent
{
    class AGameCheckpointManager* CheckpointManager;                                  // 0x0160 (size: 0x8)

}; // Size: 0x168

class UServerTrackSelectionFlowFsmState : public UIgnitionFsmState
{
    FName TrackSelection;                                                             // 0x0048 (size: 0x8)
    FName VotingTransition;                                                           // 0x0050 (size: 0x8)

}; // Size: 0x58

class UServerTrackSelectionFsmState : public UIgnitionFsmState
{
}; // Size: 0x48

class UServerTrackVotingFsmState : public UServerVotingFsmState
{
    TArray<class UVotingTrackTypeStruct*> VotingTracksProperties;                     // 0x0088 (size: 0x10)
    class UVotingTrackTypeStruct* DefaultBackupVotingTrackProperty;                   // 0x0098 (size: 0x8)
    class UServerCustomTracksHandlerComponent* ServerCustomTracksHandlerComponent;    // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class UServerUninitRaceFsmState : public UServerSynchronizationFsmState
{
}; // Size: 0x88

class UServerWaitAllPlayersFinishedFsmState : public UIgnitionFsmState
{
    FName RaceFinishedTransition;                                                     // 0x0048 (size: 0x8)

}; // Size: 0x50

class USessionOwnerManagerComponent : public UActorComponent
{
    FSessionOwnerManagerComponentOnSessionOwnerLeft OnSessionOwnerLeft;               // 0x00B0 (size: 0x10)
    void OnSessionOwnerLeftDelegate(const EPlayerRole OwnerRole);
    TMap<class EEventType, class EPlayerRole> DefaultsRoles;                          // 0x00C0 (size: 0x50)
    EPlayerRole DefaultPlayerRole;                                                    // 0x0110 (size: 0x1)
    EPlayerRole DefaultSpectatorRole;                                                 // 0x0111 (size: 0x1)

    void HandlePlayerLeft(class APlayerController* PlayerController);
    void HandlePlayerJoined(class APlayerController* PlayerController);
    class USessionOwnerManagerComponent* GetSessionOwnerManagerComponent(const class UObject* WorldContextObject);
}; // Size: 0x118

class USessionOwnerManagerPlayerComponent : public UActorComponent
{
    FSessionOwnerManagerPlayerComponentOnSessionOwnerChanged OnSessionOwnerChanged;   // 0x00B0 (size: 0x10)
    void OnSessionOwnerChanged(FString PlayerName);

    void HandlePlayerLeft(FString PlayerName, FString PlayerUniqueNetId);
    void HandlePlayerJoin(FString PlayerName, FString PlayerUniqueNetId);
    void HandleOwnerChanged(bool bIsOwner);
}; // Size: 0xC0

class USessionPropertiesControllerComponent : public UActorComponent
{
    FTimerHandle TimerHandle;                                                         // 0x0118 (size: 0x8)

    void HandleTimerEnd();
    class USessionPropertiesControllerComponent* GetSessionPropertiesControllerComponent(const class UObject* WorldContextObject);
}; // Size: 0x120

class USettingsManager : public UIgnitionWorldObject
{
    TSubclassOf<class ULanguageSettingsManager> SettingsLanguageManagerClass;         // 0x0028 (size: 0x8)
    TSubclassOf<class UGeneralGameSettingsManager> SettingsGeneralManagerClass;       // 0x0030 (size: 0x8)
    TSubclassOf<class UImageSettingsManager> SettingsImageManagerClass;               // 0x0038 (size: 0x8)
    TSubclassOf<class UVideoSettingsManager> SettingsVideoManagerClass;               // 0x0040 (size: 0x8)
    TSubclassOf<class UAudioSettingsManager> AudioManagerClass;                       // 0x0048 (size: 0x8)
    class ULanguageSettingsManager* LanguageManager;                                  // 0x0050 (size: 0x8)
    class UGeneralGameSettingsManager* GeneralOptionsManager;                         // 0x0058 (size: 0x8)
    class UAudioSettingsManager* AudioManager;                                        // 0x0060 (size: 0x8)
    class UImageSettingsManager* ImageManager;                                        // 0x0068 (size: 0x8)
    class UVideoSettingsManager* VideoManager;                                        // 0x0070 (size: 0x8)

}; // Size: 0x78

class USharkConfig : public UDataAsset
{
    float OpenPhaseTime;                                                              // 0x0030 (size: 0x4)
    float ClosingPhaseTime;                                                           // 0x0034 (size: 0x4)
    float ClosePhaseTime;                                                             // 0x0038 (size: 0x4)
    float OpeningPhaseTime;                                                           // 0x003C (size: 0x4)
    float RollOffset;                                                                 // 0x0040 (size: 0x4)
    float ToothBreakingAnimationTime;                                                 // 0x0044 (size: 0x4)
    float ToothGrowingDelay;                                                          // 0x0048 (size: 0x4)
    float ToothGrowingAnimationTime;                                                  // 0x004C (size: 0x4)
    float ToothOffset;                                                                // 0x0050 (size: 0x4)
    float ToothRepairDelay;                                                           // 0x0054 (size: 0x4)
    float ToothRepairDuration;                                                        // 0x0058 (size: 0x4)
    float ToothHitWithRespawnCheckDeltaTime;                                          // 0x005C (size: 0x4)
    class UParticleSystem* HitParticleTemplate;                                       // 0x0060 (size: 0x8)
    class UMaterialInterface* ToothMaterial;                                          // 0x0068 (size: 0x8)
    FName ToothMatParameter;                                                          // 0x0070 (size: 0x8)

}; // Size: 0x78

class UShopPurchaseUnlockableData : public UUnlockableData
{
    int32 PurchasesToUnlock;                                                          // 0x0030 (size: 0x4)

}; // Size: 0x38

class UShouldRefreshPrivilegesFsmState : public UIgnitionFsmState
{
    bool bTriggerCustomTransitionOnFailure;                                           // 0x0048 (size: 0x1)
    FName FailureTransition;                                                          // 0x004C (size: 0x8)
    FName RefreshPrivilegeTransition;                                                 // 0x0054 (size: 0x8)
    FName IgnoreTransition;                                                           // 0x005C (size: 0x8)

}; // Size: 0x68

class USimpleMenuState : public UIgnitionFsmState
{
    TSubclassOf<class UGameSpecificPage> PageClass;                                   // 0x0048 (size: 0x8)
    bool bClearPageOnExit;                                                            // 0x0050 (size: 0x1)
    TArray<FName> PlayGoDisabledButtonsId;                                            // 0x0058 (size: 0x10)
    TArray<FName> UGCCheckButtons;                                                    // 0x0068 (size: 0x10)
    TArray<FButtonsListElementSetup> ButtonsConfiguration;                            // 0x0078 (size: 0x10)
    TArray<FName> NavigationButtons;                                                  // 0x0088 (size: 0x10)
    TMap<class FName, class FActionTransitionsPairing> ActionToTransitionMap;         // 0x0098 (size: 0x50)
    FString QuitGameAction;                                                           // 0x00E8 (size: 0x10)
    FString QuitGameParameter;                                                        // 0x00F8 (size: 0x10)
    TArray<FButtonsListElementSetup> RuntimeButtonConfig;                             // 0x0108 (size: 0x10)
    class UGameSpecificPage* Page;                                                    // 0x0118 (size: 0x8)
    class UIgnitionDialog* QuitGameDialog;                                            // 0x0120 (size: 0x8)

    void RemovePlayGoLimitations();
}; // Size: 0x128

class USimplePreviewPage : public UGameSpecificPage
{

    void OnItemModelSelected(const class UItemModel* InModel);
}; // Size: 0x2D8

class USimpleSelectionPage : public UGameSpecificPage
{
    FName FavouriteEventId;                                                           // 0x02D8 (size: 0x8)
    FName UnFavouriteEventId;                                                         // 0x02E0 (size: 0x8)
    class UGenericSelectionWidget* SelectionWidget;                                   // 0x02E8 (size: 0x8)
    class UGenericSelectionWidget* TabSelectionWidget;                                // 0x02F0 (size: 0x8)
    class USelectionWidgetManager* SelectionWidgetManager;                            // 0x02F8 (size: 0x8)
    class USelectionWidgetManager* TabSelectionWidgetManager;                         // 0x0300 (size: 0x8)

    void OnTabSelectionModelRefreshed(const class UItemModel* InRefreshedModel, bool bInIsCurrentSelection);
    void OnTabSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    void OnTabSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void OnSelectionModelRefreshed(const class UItemModel* InRefreshedModel, bool bInIsCurrentSelection);
    void OnSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void InternalOnTabSelectionModelRefreshed(const class UItemModel* InRefreshedModel);
    void InternalOnSelectionModelRefreshed(const class UItemModel* InRefreshedModel);
}; // Size: 0x308

class USimpleUILayerFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    bool HideAllLayersOnEnter;                                                        // 0x0028 (size: 0x1)
    TArray<ESimpleUILayerType> LayersToHideOnEnter;                                   // 0x0030 (size: 0x10)
    TArray<ESimpleUILayerType> LayersToShowOnEnter;                                   // 0x0040 (size: 0x10)
    bool HideAllLayersOnExit;                                                         // 0x0050 (size: 0x1)
    TArray<ESimpleUILayerType> LayersToHideOnExit;                                    // 0x0058 (size: 0x10)
    TArray<ESimpleUILayerType> LayersToShowOnExit;                                    // 0x0068 (size: 0x10)

}; // Size: 0x78

class USimpleUILayersManager : public ULocalPlayerSubsystem
{
    TMap<class ESimpleUILayerType, class TWeakObjectPtr<UIgnitionWidget>> LayerWidgets; // 0x0030 (size: 0x50)

}; // Size: 0x80

class USimpleWidgetFiller : public UGenericWidgetFiller
{
    FName ValueName;                                                                  // 0x0090 (size: 0x8)
    FText ValueText;                                                                  // 0x0098 (size: 0x18)

}; // Size: 0xB0

class USismicRiftConfig : public UDataAsset
{
    float IdleTime;                                                                   // 0x0030 (size: 0x4)
    TArray<FSismicRiftPattern> Patterns;                                              // 0x0038 (size: 0x10)
    FName SocketName;                                                                 // 0x0048 (size: 0x8)
    float WaveOffset;                                                                 // 0x0050 (size: 0x4)
    float WaveScale;                                                                  // 0x0054 (size: 0x4)
    float WaveMovementPeriod;                                                         // 0x0058 (size: 0x4)
    float WaveMaxMovement;                                                            // 0x005C (size: 0x4)
    FVector LocalMovementDirection;                                                   // 0x0060 (size: 0xC)
    FDataTableRowHandle PRESET;                                                       // 0x0070 (size: 0x10)
    TArray<FSismicRiftPresetToWaveClassEntry> PresetToWaveClassList;                  // 0x0080 (size: 0x10)

}; // Size: 0x90

class USlapBackVehicleElement : public UVehicleElement
{
    bool Active;                                                                      // 0x00D0 (size: 0x1)
    bool UseFullContact;                                                              // 0x00D1 (size: 0x1)
    float AngVelThreshDeg;                                                            // 0x00D4 (size: 0x4)
    float AlignThreshDeg;                                                             // 0x00D8 (size: 0x4)
    float NormalThreshDeg;                                                            // 0x00DC (size: 0x4)
    float TimerThresh;                                                                // 0x00E0 (size: 0x4)
    float SideAngSpeedDeg;                                                            // 0x00E4 (size: 0x4)
    float SideLinSpeed;                                                               // 0x00E8 (size: 0x4)
    float RoofAngSpeedDeg;                                                            // 0x00EC (size: 0x4)
    float RoofLinSpeed;                                                               // 0x00F0 (size: 0x4)
    bool DebugInfo;                                                                   // 0x00F4 (size: 0x1)
    bool DebugDrawHits;                                                               // 0x00F5 (size: 0x1)
    bool DebugDrawTotImpulse;                                                         // 0x00F6 (size: 0x1)
    float DebugImpulseScale;                                                          // 0x00F8 (size: 0x4)
    float DebugNormalScale;                                                           // 0x00FC (size: 0x4)
    float DebugArrowSize;                                                             // 0x0100 (size: 0x4)
    float DebugLife;                                                                  // 0x0104 (size: 0x4)
    FVector TotalImpulse;                                                             // 0x0108 (size: 0xC)
    float Timer;                                                                      // 0x0114 (size: 0x4)
    FVector LocalPrevNormal;                                                          // 0x0118 (size: 0xC)

}; // Size: 0x128

class USliderColorSelectionPage : public UBaseColorSelectionPage
{
    class UColorSliderWidget* ColorSliderWidget;                                      // 0x03C0 (size: 0x8)

    void SliderFocusReceived();
    void OnSlidersFocusLostBottom();
    void OnPickerColorChanged(const FLinearColor& NewColor);
}; // Size: 0x3C8

class USmashRockEffect : public UPowerUpEffect
{
    float ImpulseIntensity;                                                           // 0x0028 (size: 0x4)
    float AngularRotationDegree;                                                      // 0x002C (size: 0x4)

}; // Size: 0x30

class USoftSanitizeLiveriesFSMState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    class ULiveryRemoteGameDataManager* LiveryManager;                                // 0x0050 (size: 0x8)
    class UOnlineSessionManager* SessionManager;                                      // 0x0058 (size: 0x8)
    class UVehicleCollectionManager* VehicleCollectionManager;                        // 0x0060 (size: 0x8)

}; // Size: 0x68

class USpecialObjectDataWrapper : public UObject
{
    TArray<class AActor*> Actors;                                                     // 0x0040 (size: 0x10)

}; // Size: 0x50

class USpecialObjectInfo : public UAvoidanceObjectInfo
{
    class USpecialObjectDataWrapper* SpecialObject;                                   // 0x0538 (size: 0x8)

}; // Size: 0x540

class USpectatorLogicPage : public UGameSpecificPage
{
    class UHUDLapWidget* HUDLapWidget;                                                // 0x02D8 (size: 0x8)
    class UHUDLapTimeWidget* HUDLapTimeWidget;                                        // 0x02E0 (size: 0x8)
    class UHUDRespawnWidget* HUDRespawnWidget;                                        // 0x02E8 (size: 0x8)
    class UHUDLeaderboardWidget* HUDLeaderboardWidget;                                // 0x02F0 (size: 0x8)
    TMap<class FKey, class FName> ButtonToBypassAction;                               // 0x0308 (size: 0x50)
    class UGameResultItem* CurrentResultItem;                                         // 0x0358 (size: 0x8)

    void UpdateCompetitor(FName CompetitorId);
    void SetHUDVisibility(bool visible);
    void OnVisibility(bool IsVisible);
    void InitWidgets();
    void GetResultItem(FName CompetitorId);
}; // Size: 0x378

class USpeedLanesManagerInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class USpiderAnimInstance : public UIgnitionAnimInstance
{
    ESpiderActorStatus Status;                                                        // 0x0310 (size: 0x1)
    float StatusTimer;                                                                // 0x0314 (size: 0x4)
    float ShootStatusTimer;                                                           // 0x0318 (size: 0x4)

}; // Size: 0x320

class USpiderConfig : public UDataAsset
{
    float ShootTime;                                                                  // 0x0030 (size: 0x4)
    float ShotReleaseTime;                                                            // 0x0034 (size: 0x4)
    float CooldownTime;                                                               // 0x0038 (size: 0x4)
    int32 MaxActivePuddles;                                                           // 0x003C (size: 0x4)
    float MissShotBoxExtentFactor;                                                    // 0x0040 (size: 0x4)
    bool DebugRndShooting;                                                            // 0x0044 (size: 0x1)
    FName EyeMaterialSlotName;                                                        // 0x0048 (size: 0x8)
    FName EyeMaterialColorParamName;                                                  // 0x0050 (size: 0x8)
    FLinearColor EyeColorIdle;                                                        // 0x0058 (size: 0x10)
    FLinearColor EyeColorShoot;                                                       // 0x0068 (size: 0x10)
    FRuntimeFloatCurve EyeColorShootCurve;                                            // 0x0078 (size: 0x88)
    FRuntimeFloatCurve EyeColorCooldownCurve;                                         // 0x0100 (size: 0x88)
    FRuntimeFloatCurve EyeColorCoolupCurve;                                           // 0x0188 (size: 0x88)
    float BulletForwSpeed;                                                            // 0x0210 (size: 0x4)
    float BulletRaiseAim;                                                             // 0x0214 (size: 0x4)
    float BulletLife;                                                                 // 0x0218 (size: 0x4)
    float BulletGravity;                                                              // 0x021C (size: 0x4)
    bool BulletBoostAvoidsGluing;                                                     // 0x0220 (size: 0x1)
    float BulletTrackMargin;                                                          // 0x0224 (size: 0x4)
    TSubclassOf<class AGameActorPool> BulletPoolClass;                                // 0x0228 (size: 0x8)
    class UParticleSystem* ShootParticleTemplate;                                     // 0x0230 (size: 0x8)
    class UParticleSystem* BulletGenericHitParticleTemplate;                          // 0x0238 (size: 0x8)
    class UParticleSystem* BulletCarHitParticleTemplate;                              // 0x0240 (size: 0x8)
    class UParticleSystem* BulletTerrainHitParticleTemplate;                          // 0x0248 (size: 0x8)
    class UIgnitionAudioEvent* BulletGroundHitSound;                                  // 0x0250 (size: 0x8)
    bool bPlayBulletHitSound;                                                         // 0x0258 (size: 0x1)
    TSubclassOf<class AGameActorPool> PuddlePoolClass;                                // 0x0260 (size: 0x8)
    float PuddleLift;                                                                 // 0x0268 (size: 0x4)
    FVector2D PuddleRotationRange;                                                    // 0x026C (size: 0x8)
    float PuddlePopTime;                                                              // 0x0274 (size: 0x4)
    float PuddleLifetime;                                                             // 0x0278 (size: 0x4)
    float PuddleBreakTime;                                                            // 0x027C (size: 0x4)
    bool PuddleBoostAvoidsGluing;                                                     // 0x0280 (size: 0x1)
    float PuddleBreakAlphaFactor;                                                     // 0x0284 (size: 0x4)
    float PuddleDisappearTime;                                                        // 0x0288 (size: 0x4)
    float PuddleDisappearAlphaFactor;                                                 // 0x028C (size: 0x4)
    float PuddleDisappearTranslateFactor;                                             // 0x0290 (size: 0x4)
    class UParticleSystem* PuddleBreakParticleTemplate;                               // 0x0298 (size: 0x8)
    class UParticleSystem* PuddleDieParticleTemplate;                                 // 0x02A0 (size: 0x8)
    FRuntimeFloatCurve PuddlePopCurve;                                                // 0x02A8 (size: 0x88)
    bool bPlayPuddleHitSound;                                                         // 0x0330 (size: 0x1)
    float GluingTime;                                                                 // 0x0334 (size: 0x4)
    float TargetingGraceTime;                                                         // 0x0338 (size: 0x4)
    float GluingGraceTime;                                                            // 0x033C (size: 0x4)
    FName PowerUpName;                                                                // 0x0340 (size: 0x8)
    float VelocityScale;                                                              // 0x0348 (size: 0x4)
    bool BoostBreaksGluing;                                                           // 0x034C (size: 0x1)
    float BoostBreakTime;                                                             // 0x0350 (size: 0x4)
    float PopInTime;                                                                  // 0x0354 (size: 0x4)
    float PopOutTime;                                                                 // 0x0358 (size: 0x4)
    bool PreventRespawn;                                                              // 0x035C (size: 0x1)
    float RejectAirborneHeight;                                                       // 0x0360 (size: 0x4)
    class UMaterialInterface* WebMeshMaterial;                                        // 0x0368 (size: 0x8)
    class UMaterialInterface* WebQuadMeshMaterial;                                    // 0x0370 (size: 0x8)
    class USpiderVehicleWebGenerator* WebGenerator;                                   // 0x0378 (size: 0x8)
    bool WebGeneratorLive;                                                            // 0x0380 (size: 0x1)
    class UParticleSystem* WebBreakParticleTemplate;                                  // 0x0388 (size: 0x8)
    FVector WebBreakPosition;                                                         // 0x0390 (size: 0xC)
    float WebBreakScale;                                                              // 0x039C (size: 0x4)

}; // Size: 0x3A0

class USpiderTargetComponent : public USphereComponent
{

    void EndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void BeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x480

class USpiderVehicleComponent : public USceneComponent
{
    class USpiderConfig* SpiderConfig;                                                // 0x0208 (size: 0x8)
    class UProceduralMeshComponent* ProceduralMeshComponent;                          // 0x0210 (size: 0x8)
    class UProceduralMeshComponent* SkelMeshDummyCompo;                               // 0x0218 (size: 0x8)
    class UPhysicsVehicle* Vehicle;                                                   // 0x0220 (size: 0x8)
    class UPowerUpVehicleElement* PowerUpVehicleElement;                              // 0x0228 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostVehicleElement;                            // 0x0230 (size: 0x8)
    class UMaterialInterface* MaterialInterface;                                      // 0x0238 (size: 0x8)
    class USpiderVehicleWebGenerator* WebGenerator;                                   // 0x0240 (size: 0x8)

    void MulticastSetGluing(bool Active, ESpiderGlueCause Cause, FVector Pos);
}; // Size: 0x280

class USpiderVehicleFlexBinder : public UIgnitionAudioFlexBinder
{
    FName BulletHitMacroName;                                                         // 0x0038 (size: 0x8)
    FName PuddleHitMacroName;                                                         // 0x0040 (size: 0x8)
    FName MTBulletHitMacroName;                                                       // 0x0048 (size: 0x8)
    FName MTPuddleHitMacroName;                                                       // 0x0050 (size: 0x8)

}; // Size: 0x58

class USpiderVehicleWebGenDebugLines : public USpiderVehicleWebGenerator
{
    float WebLineRestThick;                                                           // 0x0030 (size: 0x4)
    float WebLineThickFactor;                                                         // 0x0034 (size: 0x4)
    FVector2D WebLineDistanceRange;                                                   // 0x0038 (size: 0x8)
    float WebLineShiftRadius;                                                         // 0x0040 (size: 0x4)
    FVector2D WebLineCountRange;                                                      // 0x0044 (size: 0x8)

}; // Size: 0x60

class USpiderVehicleWebGenerator : public UObject
{
    class USpiderVehicleWebGenerator* ConfigTemplate;                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class USpiderVehicleWebGeneratorMark2 : public USpiderVehicleWebGenerator
{
    int32 Sectors;                                                                    // 0x0030 (size: 0x4)
    float VehicleTraceRadiusFactor;                                                   // 0x0034 (size: 0x4)
    float VehicleTraceHeightMinFactor;                                                // 0x0038 (size: 0x4)
    float VehicleTraceHeightMaxFactor;                                                // 0x003C (size: 0x4)
    float VehicleTraceHeightStep;                                                     // 0x0040 (size: 0x4)
    float VehicleTraceRndAngleHalfRange;                                              // 0x0044 (size: 0x4)
    int32 SectorBeginMax;                                                             // 0x0048 (size: 0x4)
    int32 FanWidthMin;                                                                // 0x004C (size: 0x4)
    int32 FanWidthMax;                                                                // 0x0050 (size: 0x4)
    int32 SectorStepMin;                                                              // 0x0054 (size: 0x4)
    int32 SectorStepMax;                                                              // 0x0058 (size: 0x4)
    int32 TriangleCount;                                                              // 0x005C (size: 0x4)
    float GroundRadiusMinFactor;                                                      // 0x0060 (size: 0x4)
    float GroundRadiusMaxFactor;                                                      // 0x0064 (size: 0x4)
    bool DebugDraw;                                                                   // 0x0068 (size: 0x1)

}; // Size: 0xA0

class USpiderVehicleWebGeneratorMark3 : public USpiderVehicleWebGenerator
{
    int32 Circles;                                                                    // 0x0030 (size: 0x4)
    float CircleStartAngleMaxDeg;                                                     // 0x0034 (size: 0x4)
    float AngleStepMinDeg;                                                            // 0x0038 (size: 0x4)
    float AngleStepMaxDeg;                                                            // 0x003C (size: 0x4)
    float SkipProb;                                                                   // 0x0040 (size: 0x4)
    float GroundRadialDistProb;                                                       // 0x0044 (size: 0x4)
    float GroundRadialBoxDistProb;                                                    // 0x0048 (size: 0x4)
    float GroundDistMin;                                                              // 0x004C (size: 0x4)
    float GroundDistMax;                                                              // 0x0050 (size: 0x4)
    float BaseOnVehicleProb;                                                          // 0x0054 (size: 0x4)
    float FanAngularProb;                                                             // 0x0058 (size: 0x4)
    float FanMinDist;                                                                 // 0x005C (size: 0x4)
    float FanMaxDist;                                                                 // 0x0060 (size: 0x4)
    float FanMinAngleDeg;                                                             // 0x0064 (size: 0x4)
    float FanMaxAngleDeg;                                                             // 0x0068 (size: 0x4)
    float SideHeightExtremizationProb;                                                // 0x006C (size: 0x4)
    float SideHeightExtremizationMin;                                                 // 0x0070 (size: 0x4)
    float GroundBaseRotMax;                                                           // 0x0074 (size: 0x4)
    float GroundBaseRadiusMin;                                                        // 0x0078 (size: 0x4)
    float GroundBaseRadiusMax;                                                        // 0x007C (size: 0x4)
    float CollapseDist;                                                               // 0x0080 (size: 0x4)
    float HeightMultMin;                                                              // 0x0084 (size: 0x4)
    float HeightMultMax;                                                              // 0x0088 (size: 0x4)
    FVector2D TopCenterOffset;                                                        // 0x008C (size: 0x8)
    float TopScale;                                                                   // 0x0094 (size: 0x4)

}; // Size: 0x1C0

class USpiderVehicleWebGeneratorMark4 : public USpiderVehicleWebGenerator
{
    int32 Circles;                                                                    // 0x0030 (size: 0x4)
    float CircleStartAngleMaxDeg;                                                     // 0x0034 (size: 0x4)
    float AngleStepMinDeg;                                                            // 0x0038 (size: 0x4)
    float AngleStepMaxDeg;                                                            // 0x003C (size: 0x4)
    float GroundRadialDistProb;                                                       // 0x0040 (size: 0x4)
    float GroundDistMin;                                                              // 0x0044 (size: 0x4)
    float GroundDistMax;                                                              // 0x0048 (size: 0x4)
    float CollapseDist;                                                               // 0x004C (size: 0x4)
    float HeightMultMin;                                                              // 0x0050 (size: 0x4)
    float HeightMultMax;                                                              // 0x0054 (size: 0x4)
    FVector2D TopCenterOffset;                                                        // 0x0058 (size: 0x8)
    float TopScale;                                                                   // 0x0060 (size: 0x4)

}; // Size: 0x68

class USpiderVehicleWebGeneratorOld : public USpiderVehicleWebGenerator
{
    float WebMeshMaxNormalZ;                                                          // 0x0030 (size: 0x4)
    float WebMeshProbability;                                                         // 0x0034 (size: 0x4)
    float WebMeshCountPerSqMt;                                                        // 0x0038 (size: 0x4)
    FVector2D WebMeshDistanceRange;                                                   // 0x003C (size: 0x8)
    float WebMeshCenterOffsetRadius;                                                  // 0x0044 (size: 0x4)
    FVector2D WebMeshTriangleBaseRange;                                               // 0x0048 (size: 0x8)

}; // Size: 0x50

class USpiderWebBulletFlexBinder : public UIgnitionAudioFlexBinder
{
    FName SoundStartMacroName;                                                        // 0x0038 (size: 0x8)
    FName SoundStopMacroName;                                                         // 0x0040 (size: 0x8)

}; // Size: 0x48

class USpiderWebInfo : public UAvoidanceObjectInfo
{
    float ForcedWidth;                                                                // 0x0538 (size: 0x4)
    float ForcedLength;                                                               // 0x053C (size: 0x4)
    class AGameActorServerPooled* WebActor;                                           // 0x0550 (size: 0x8)

}; // Size: 0x558

class USpinningTireConfig : public UDataAsset
{
    float Period;                                                                     // 0x0030 (size: 0x4)
    FName MovableTag;                                                                 // 0x0034 (size: 0x8)
    float MaxInitialAngle;                                                            // 0x003C (size: 0x4)

}; // Size: 0x40

class USplitDeviatorConfig : public UDataAsset
{
    bool RotateAroundPivot;                                                           // 0x0030 (size: 0x1)
    float MaxAngle;                                                                   // 0x0034 (size: 0x4)
    float MinAngle;                                                                   // 0x0038 (size: 0x4)
    float RotationSpeed;                                                              // 0x003C (size: 0x4)
    float WaitTime;                                                                   // 0x0040 (size: 0x4)
    FRuntimeFloatCurve RotationCurve;                                                 // 0x0048 (size: 0x88)

}; // Size: 0xD0

class USplitScreenAchievementAlertState : public UIgnitionFsmState
{
}; // Size: 0x48

class USplitScreenBeforeCompetitionFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)

}; // Size: 0x50

class USplitScreenCarSelectionPage : public USimpleSelectionPage
{
    int32 PlayerIndex;                                                                // 0x0308 (size: 0x4)
    int32 VictoriesPlayerOne;                                                         // 0x030C (size: 0x4)
    int32 VictoriesPlayerTwo;                                                         // 0x0310 (size: 0x4)

}; // Size: 0x318

class USplitScreenControllersViewPage : public UGameSpecificControllerOptionsLogicPage
{
    int32 OwningPlayerIndex;                                                          // 0x0578 (size: 0x4)

    void ShowRightJoycon();
    void ShowLeftJoycon();
    void ShowCommandsTable();
    void PlayReadyAnimation(bool InIsForward);
    void OnPlayerDeviceChanged_Implementation(int32 PlayerIndex, EInputType NewInputType);
}; // Size: 0x598

class USplitScreenControllersViewPageWrapper : public UGameSpecificPage
{
    class USplitScreenControllersViewPage* WrappedPage;                               // 0x02D8 (size: 0x8)

}; // Size: 0x2E0

class USplitScreenFlowCondition : public UFsmStateFlowCondition
{
}; // Size: 0x28

class USplitScreenJoinDialog : public UGameSystemDialog
{
    class UNavigationDynamicIcon* ConfirmIcon;                                        // 0x03D0 (size: 0x8)
    EInputLayout CurrentLayout;                                                       // 0x03D9 (size: 0x1)

}; // Size: 0x3E0

class USplitScreenManagePlayersFsmStateBehaviour : public UIgnitionFsmStateBehavior
{
    int32 NumberOfLocalPlayer;                                                        // 0x0028 (size: 0x4)
    USplitScreenManagePlayersFsmStateBehaviourCommandType BehaviourExecutionMode;     // 0x002C (size: 0x1)
    USplitScreenManagePlayerCommandType OperationMode;                                // 0x002D (size: 0x1)

}; // Size: 0x30

class USplitScreenSelectionControllerFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UGameSpecificPage> PageClass;                                   // 0x0048 (size: 0x8)
    TSubclassOf<class UIgnitionSystemDialog> InputSplitScreenDialogClass;             // 0x0050 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0058 (size: 0x8)
    FName BackTransition;                                                             // 0x0060 (size: 0x8)
    FName BackMatchState;                                                             // 0x0068 (size: 0x8)
    FString BackAction;                                                               // 0x0070 (size: 0x10)
    FString BackParameter;                                                            // 0x0080 (size: 0x10)
    bool ForceSinglePageOnEnter;                                                      // 0x0090 (size: 0x1)
    bool ForceSinglePageOnExit;                                                       // 0x0091 (size: 0x1)
    class UGameSpecificPage* Page;                                                    // 0x0098 (size: 0x8)
    TSubclassOf<class UIgnitionSystemDialog> InputDialogClass;                        // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class UStadiaDisclaimerFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TSubclassOf<class UDisclaimerOverlay> StadiaDisclaimerClass;                      // 0x0028 (size: 0x8)
    FName StadiaDisclaimerLayerName;                                                  // 0x0030 (size: 0x8)
    EScreenViewType ViewType;                                                         // 0x0038 (size: 0x1)
    class UDisclaimerOverlay* DisclaimerOverlay;                                      // 0x0040 (size: 0x8)

}; // Size: 0x48

class UStartCareerCompetitionFsmState : public UStartCompetitionFsmState
{
    FName CareerPadId;                                                                // 0x0050 (size: 0x8)

}; // Size: 0x58

class UStartCompetitionFsmState : public UIgnitionFsmState
{
    FName TrackKey;                                                                   // 0x0048 (size: 0x8)

}; // Size: 0x50

class UStartPageFSMState : public UIgnitionStartPageFsmState
{
    FName Transition;                                                                 // 0x0058 (size: 0x8)
    FName ContextSoundId;                                                             // 0x0060 (size: 0x8)
    FName StartSoundId;                                                               // 0x0068 (size: 0x8)
    class UWelcomeXboxOverlayWidget* WelcomeXboxOverlay;                              // 0x0070 (size: 0x8)

    void EndXboxOverlayAnimation();
}; // Size: 0x78

class UStartingGridEffect : public UParticleEffect
{
    class UVehicleStartingGridComponent* StartingGridCompo;                           // 0x0240 (size: 0x8)
    class AGameParticlesManager* ParticlesManager;                                    // 0x0248 (size: 0x8)

    void OnEffectRequested(bool bActivate);
}; // Size: 0x250

class UStartingGridShakeVehicleElement : public UVehicleElement
{
    float ShakePeriod;                                                                // 0x00D0 (size: 0x4)
    float ShakeAmplitude;                                                             // 0x00D4 (size: 0x4)
    float BackPositionSpeed;                                                          // 0x00D8 (size: 0x4)
    float ThrottleThreshold;                                                          // 0x00DC (size: 0x4)
    FName EntryName;                                                                  // 0x00E0 (size: 0x8)

}; // Size: 0x130

class UStartingPointComponent : public UPrimitiveComponent
{
}; // Size: 0x450

class USteamJetInfo : public USpecialObjectInfo
{
    FVector2D WorkingDistanceRange;                                                   // 0x0540 (size: 0x8)
    float TimeDelayInc;                                                               // 0x0548 (size: 0x4)
    float MaxDelay;                                                                   // 0x054C (size: 0x4)
    float TimeDelayRange;                                                             // 0x0550 (size: 0x4)
    float StepSize;                                                                   // 0x0554 (size: 0x4)
    bool bUseCurrentSpeed;                                                            // 0x0558 (size: 0x1)
    class ASteamJetActor* SteamJet;                                                   // 0x0568 (size: 0x8)
    class AGameBaseVehicle* AIVehicle;                                                // 0x0570 (size: 0x8)
    class UGameCurveFollower* AICurveFollower;                                        // 0x0578 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostEleme;                                     // 0x0580 (size: 0x8)
    class UGameAIDataComponent* AIDataComponent;                                      // 0x0588 (size: 0x8)

}; // Size: 0x590

class UStickerDataManager : public UIgnitionWorldObject
{
    TMap<class FName, class UTexture*> SmallStickersCache;                            // 0x0028 (size: 0x50)
    TMap<class FName, class UTexture*> BigStickersCache;                              // 0x0078 (size: 0x50)

}; // Size: 0xC8

class UStuntBridgeConfig : public UDataAsset
{
    bool RotateAroundPivot;                                                           // 0x0030 (size: 0x1)
    float MaxAngle;                                                                   // 0x0034 (size: 0x4)
    float MinAngle;                                                                   // 0x0038 (size: 0x4)
    float WaitTime;                                                                   // 0x003C (size: 0x4)
    float ShakeAmount;                                                                // 0x0040 (size: 0x4)
    float ShakeSpeed;                                                                 // 0x0044 (size: 0x4)
    float ShakeTime;                                                                  // 0x0048 (size: 0x4)
    float RotationDuration;                                                           // 0x004C (size: 0x4)

}; // Size: 0x50

class USuperDealershipConfig : public UDataAsset
{
    FName RampComponentTag;                                                           // 0x0030 (size: 0x8)
    FRuntimeFloatCurve MovingRampCurve;                                               // 0x0038 (size: 0x88)
    float RampStartingTimeOffset;                                                     // 0x00C0 (size: 0x4)
    bool bIsCurveNormalized;                                                          // 0x00C4 (size: 0x1)
    float MovingRampDuration;                                                         // 0x00C8 (size: 0x4)
    float MinRampRotationDegrees;                                                     // 0x00CC (size: 0x4)
    float MaxRampRotationDegrees;                                                     // 0x00D0 (size: 0x4)
    TArray<FSuperDealershipPowerUpPattern> Patterns;                                  // 0x00D8 (size: 0x10)
    float PowerUpPatternPeriod;                                                       // 0x00E8 (size: 0x4)
    float PowerUpBlinkingTime;                                                        // 0x00EC (size: 0x4)
    float PowerUpBlinkingFreq;                                                        // 0x00F0 (size: 0x4)
    int32 RandomSequenceLength;                                                       // 0x00F4 (size: 0x4)
    FName PanelSelectorParameter;                                                     // 0x00F8 (size: 0x8)
    int32 PanelMaterialIndex;                                                         // 0x0100 (size: 0x4)
    FName PanelBorderParameter;                                                       // 0x0104 (size: 0x8)
    FName PanelEmissiveParamater;                                                     // 0x010C (size: 0x8)
    FName PanelBadColorParamater;                                                     // 0x0114 (size: 0x8)
    FName PanelGoodColorParamater;                                                    // 0x011C (size: 0x8)
    FVector2D EmissiveRange;                                                          // 0x0124 (size: 0x8)
    FName PanelsTag;                                                                  // 0x012C (size: 0x8)
    FName StripsColorSelectorParameter;                                               // 0x0134 (size: 0x8)
    FName StripsEmissiveParamater;                                                    // 0x013C (size: 0x8)
    FName StripsBadColorParamater;                                                    // 0x0144 (size: 0x8)
    FName StripsGoodColorParamater;                                                   // 0x014C (size: 0x8)
    FName StripsTag;                                                                  // 0x0154 (size: 0x8)
    int32 StripsMaterialIndex;                                                        // 0x015C (size: 0x4)
    FName Volumetric1FloorTag;                                                        // 0x0160 (size: 0x8)
    FName Volumetric2FloorTag;                                                        // 0x0168 (size: 0x8)
    FName Volumetric3FloorTag;                                                        // 0x0170 (size: 0x8)
    int32 VolumetricMaterialIndex;                                                    // 0x0178 (size: 0x4)
    FName VolumetricColorParameter;                                                   // 0x017C (size: 0x8)
    FLinearColor GoodPowerUpColor;                                                    // 0x0184 (size: 0x10)
    FLinearColor BadPowerUpColor;                                                     // 0x0194 (size: 0x10)
    class UAkAudioEvent* MovingRampAudio;                                             // 0x01A8 (size: 0x8)
    class UAkAudioEvent* StopRampAudio;                                               // 0x01B0 (size: 0x8)
    class UAkAudioEvent* BlinkingPatternAudio;                                        // 0x01B8 (size: 0x8)
    class UAkAudioEvent* ChangedPatternAudio;                                         // 0x01C0 (size: 0x8)

}; // Size: 0x1C8

class USuperDealershipPowerUp : public UDataAsset
{
    FDataTableRowHandle PowerUp;                                                      // 0x0030 (size: 0x10)
    ESuperDealershipPowerUpType Type;                                                 // 0x0040 (size: 0x1)

}; // Size: 0x48

class USwatchColorSelectionPage : public UBaseColorSelectionPage
{
    class UGridSelectionWidget* ColorSelectionGridWidget;                             // 0x03B0 (size: 0x8)
    class USelectionWidgetManager* SelectionWidgetManager;                            // 0x03B8 (size: 0x8)

}; // Size: 0x3C0

class USwitchTabOverlay : public UGameSpecificOverlay
{
    FSwitchTabOverlayOnSelectionChanged OnSelectionChanged;                           // 0x0290 (size: 0x10)
    void OnValueSelectionConfirmed(const FName& InSelectedValue);
    TSubclassOf<class UGenericWidgetFiller> ButtonFillerClass;                        // 0x02A0 (size: 0x8)
    class USwitchTabWidget* SwitchTabWidget;                                          // 0x02A8 (size: 0x8)

    void OnSwitchTabWidgetSelectionChanged(const FName& InOldSelectedValue, const FName& InNewSelectedValue);
}; // Size: 0x2E0

class USwitchTabWidget : public UGenericSelectionWidget
{
    TSubclassOf<class UIgnitionButtonUserWidget> ButtonClass;                         // 0x0308 (size: 0x8)
    TSubclassOf<class UGenericWidgetFiller> ButtonFillerClass;                        // 0x0310 (size: 0x8)
    FName LeftNavigationButtonId;                                                     // 0x0318 (size: 0x8)
    FName RightNavigationButtonId;                                                    // 0x0320 (size: 0x8)
    int32 ButtonsNumberPreview;                                                       // 0x0328 (size: 0x4)
    bool bCircular;                                                                   // 0x032C (size: 0x1)
    float ElementsEnterAnimationDelay;                                                // 0x0330 (size: 0x4)
    bool bCanHandleInput;                                                             // 0x0334 (size: 0x1)
    class UGameNavigationButton* LeftButton;                                          // 0x0338 (size: 0x8)
    class UGameNavigationButton* RightButton;                                         // 0x0340 (size: 0x8)
    class UPanelWidget* Container;                                                    // 0x0348 (size: 0x8)
    FName ScrollSound;                                                                // 0x0350 (size: 0x8)
    FName SoundContext;                                                               // 0x0358 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0360 (size: 0x8)
    class UDelayedEnterAnimationManager* EnterAnimationManager;                       // 0x0368 (size: 0x8)

    void PlayEnterAnimation();
    void OnSwitchButtonClicked(class UIgnitionButtonUserWidget* Button);
    void OnContainerRefreshed();
    void HandleChildButtonClicked(class UIgnitionButtonUserWidget* Button);
}; // Size: 0x370

class USyncLeaderboardTimeFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogClass;                         // 0x0048 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0050 (size: 0x8)
    FName ErrorTransition;                                                            // 0x0058 (size: 0x8)
    FName UploadTransition;                                                           // 0x0060 (size: 0x8)
    class UGameLeaderboard* Leaderboard;                                              // 0x0068 (size: 0x8)
    class UIgnitionDialog* PleaseWaitDialog;                                          // 0x0070 (size: 0x8)

    void OnPlayerRowRetrieved(bool bSuccess);
}; // Size: 0x88

class UTRexAnimInstance : public UIgnitionAnimInstance
{
    ETRexAnimationStatus Status;                                                      // 0x0310 (size: 0x1)
    float JawBoneRotation;                                                            // 0x0314 (size: 0x4)
    TWeakObjectPtr<class ATRexActor> TRexActor;                                       // 0x0318 (size: 0x8)

}; // Size: 0x320

class UTRexConfig : public UDataAsset
{
    FName JawName;                                                                    // 0x0030 (size: 0x8)
    FName JawSocketName;                                                              // 0x0038 (size: 0x8)
    FName HeadName;                                                                   // 0x0040 (size: 0x8)
    FName HeadSocketName;                                                             // 0x0048 (size: 0x8)
    FRotator JawStartRotation;                                                        // 0x0050 (size: 0xC)
    FRotator JawEndRotation;                                                          // 0x005C (size: 0xC)
    float DelayBeforeClosing;                                                         // 0x0068 (size: 0x4)
    float JawClosingDuration;                                                         // 0x006C (size: 0x4)
    float VehicleMinDistanceForClosing;                                               // 0x0070 (size: 0x4)

}; // Size: 0x78

class UTRexJawClosedInitCondition : public UInitializationCondition
{
    class ATRexActor* Trex;                                                           // 0x0030 (size: 0x8)
    float TimeoutTime;                                                                // 0x0040 (size: 0x4)
    bool bIsClient;                                                                   // 0x0044 (size: 0x1)

    void TimerFinished();
}; // Size: 0x48

class UTabButtonUserWidget : public UGameSpecificButtonUserWidget
{
    FName ValueName;                                                                  // 0x07E8 (size: 0x8)
    FText ValueText;                                                                  // 0x07F0 (size: 0x18)
    class UGenericWidgetFiller* ValueDecorationFiller;                                // 0x0808 (size: 0x8)
    class UItemModel* Model;                                                          // 0x0810 (size: 0x8)

    void Unselect();
    void SetValue(const FName& Value);
    void SetDataModel(class UItemModel* InDataModel);
    void Select();
    void OnDataModelRefreshed();
    FName GetValue();
    class UItemModel* GetDataModel();
    void CreateFiller(TSubclassOf<class UGenericWidgetFiller> ValueDecorationFillerClass);
}; // Size: 0x818

class UTakeScreenshotFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionPage> PageClass;                                       // 0x0048 (size: 0x8)
    float DelayBeforeScreenshot;                                                      // 0x0050 (size: 0x4)
    FName ProceedTransition;                                                          // 0x0054 (size: 0x8)
    float MinSecondsBeforeProceed;                                                    // 0x005C (size: 0x4)
    int32 ScreenshotCompression;                                                      // 0x0060 (size: 0x4)
    bool bForceCustomizationBeforeScreenshot;                                         // 0x0064 (size: 0x1)
    TArray<FName> ScreenshotCameraTags;                                               // 0x0068 (size: 0x10)
    TArray<FVector2D> ScreenshotSizeByTag;                                            // 0x0078 (size: 0x10)
    bool bLiveryScreenshotEnabled;                                                    // 0x0088 (size: 0x1)
    FName BigScreenshotTag;                                                           // 0x008C (size: 0x8)
    bool bModeratorScreenshotEnabled;                                                 // 0x0094 (size: 0x1)
    TArray<FName> ModerationScreenshotTags;                                           // 0x0098 (size: 0x10)
    class UCanvasRenderTarget2D* CollageRT;                                           // 0x00A8 (size: 0x8)
    EVehicleScreenshotTarget ScreenshotTarget;                                        // 0x00B0 (size: 0x1)
    class AMenuCustomizationManager* MenuCustomizationManager;                        // 0x00B8 (size: 0x8)
    class AGameProjectionManager* GameProjectionManager;                              // 0x00C0 (size: 0x8)
    class UProjectionEditorLocalProjectsManager* ProjectsManager;                     // 0x00C8 (size: 0x8)
    class UIgnitionPage* Page;                                                        // 0x00D0 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x00D8 (size: 0x8)

    void OnScreenshotTaken(bool Success);
}; // Size: 0x100

class UTargetCursorWidget : public UIgnitionWidget
{
    FAxisHelper HorizontalMovementAxis;                                               // 0x0288 (size: 0x10)
    FAxisHelper VerticalMovementAxis;                                                 // 0x0298 (size: 0x10)
    class UImage* TargetImg;                                                          // 0x02A8 (size: 0x8)
    float MovementSpeedFactor;                                                        // 0x02B0 (size: 0x4)
    class UCanvasPanelSlot* TargetSlot;                                               // 0x02B8 (size: 0x8)

}; // Size: 0x2C8

class UTazConfig : public UDataAsset
{
    FVector2D BoxExtend;                                                              // 0x0030 (size: 0x8)
    FVector BoxCenter;                                                                // 0x0038 (size: 0xC)
    float MovementSpeed;                                                              // 0x0044 (size: 0x4)
    FVector2D StartDirection;                                                         // 0x0048 (size: 0x8)
    FDataTableRowHandle PowerUp;                                                      // 0x0050 (size: 0x10)

}; // Size: 0x60

class UTazEffect : public UPowerUpEffect
{
    float ImpulseIntensity;                                                           // 0x0028 (size: 0x4)
    float AngleDegree;                                                                // 0x002C (size: 0x4)
    float AngularRotationDegree;                                                      // 0x0030 (size: 0x4)

}; // Size: 0x38

class UTestJoinSessionFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UGameSpecificPage> PageClass;                                   // 0x0048 (size: 0x8)
    float TimeoutInSeconds;                                                           // 0x0050 (size: 0x4)
    FString NavbarAction;                                                             // 0x0058 (size: 0x10)
    FString CancelSearchParameter;                                                    // 0x0068 (size: 0x10)

    void HandleJoinSessionSuccess();
    void HandleJoinSessionFailure();
    void HandleFindSessionsSuccess(const TArray<FBlueprintSessionResult>& Results);
    void HandleFindSessionsFailure();
}; // Size: 0x98

class UTileMarketingFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FString OpenTileMarketingContentAction;                                           // 0x0028 (size: 0x10)
    FString OpenTileMarketingContentParameter;                                        // 0x0038 (size: 0x10)
    bool ShowOverlayOnEnter;                                                          // 0x0048 (size: 0x1)
    bool ShowOverlayOnExit;                                                           // 0x0049 (size: 0x1)
    bool HideOverlayOnEnter;                                                          // 0x004A (size: 0x1)
    bool HideOverlayOnExit;                                                           // 0x004B (size: 0x1)
    FName DevChoiceCategoryName;                                                      // 0x004C (size: 0x8)
    FName DLCStoreSpotlightTabName;                                                   // 0x0054 (size: 0x8)
    FName MainMenuLiveryContestTabName;                                               // 0x005C (size: 0x8)
    FName DLCShopTransitionName;                                                      // 0x0064 (size: 0x8)
    FName CommunityLiveriesTransitionName;                                            // 0x006C (size: 0x8)
    FName CommunityTrackTransitionName;                                               // 0x0074 (size: 0x8)

}; // Size: 0x98

class UTileMarketingItemModel : public UItemModel
{
    FTileMarketingItemModelData TileMarketingItemModelData;                           // 0x0030 (size: 0x48)
    bool bIsReleaseDateAvailable;                                                     // 0x0078 (size: 0x1)
    bool bIsOpenNavButtonEnabled;                                                     // 0x0079 (size: 0x1)
    bool bIsTileWithFallbackTexture;                                                  // 0x007A (size: 0x1)

}; // Size: 0x80

class UTileMarketingOverlay : public UGameSpecificOverlay
{
    FTileMarketingOverlayOnSelectionChanged OnSelectionChanged;                       // 0x0290 (size: 0x10)
    void OnModelSelectionChanged(const class UItemModel* OldSelectedModel, const class UItemModel* NewSelectedModel);
    bool bIsSwitchTabWidgetEnabled;                                                   // 0x02A0 (size: 0x1)
    class UAutomaticSwitchTabWidget* AutomaticSwitchTabWidget;                        // 0x02A8 (size: 0x8)
    class UIgnitionWidget* TileMarketingWidget;                                       // 0x02B0 (size: 0x8)
    TArray<class UItemModel*> Models;                                                 // 0x02C0 (size: 0x10)

    void RefreshWithSelectionItemModel(const class UItemModel* ItemModel);
    void OnSwitchTabWidgetSelectionChanged(const class UItemModel* OldSelectedModel, const class UItemModel* NewSelectedModel);
}; // Size: 0x2D0

class UTileMarketingOverlayManager : public UIgnitionWorldObject
{
    class UTileMarketingOverlay* TileMarketingOverlay;                                // 0x0040 (size: 0x8)
    TArray<class UItemModel*> ItemModels;                                             // 0x0048 (size: 0x10)
    class UDataTable* TileMarketingInfoDataTable;                                     // 0x0058 (size: 0x8)
    class UIgnitionDialog* ErrorDialog;                                               // 0x0060 (size: 0x8)
    class UTileMarketingTexturesDownloadHelper* TextureDownloadHelper;                // 0x0068 (size: 0x8)

    void RemovePlayGoLimitations();
    void OnTexturesDownloadCompleted();
    void OnJSONFileDownloadCompleted(bool bWasSuccessful, FString Filename);
    void OnCultureChanged();
    void OnConnectionStatusChanged(FString ServiceName, EBPConnectionStatus LastStatus, EBPConnectionStatus NewStatus);
}; // Size: 0x118

class UTileMarketingOverlayManagerConfig : public UDataAsset
{
    TSubclassOf<class UTileMarketingOverlay> TileMarketingOverlayClass;               // 0x0030 (size: 0x8)
    FName TileMarketingOverlayLayer;                                                  // 0x0038 (size: 0x8)
    float TileMarketingOverlayShowHideDelay;                                          // 0x0040 (size: 0x4)
    float TileMarketingOverlayChangeTileIntervalSec;                                  // 0x0044 (size: 0x4)
    FString TileMarketingIniSection;                                                  // 0x0048 (size: 0x10)
    FString TileMarketingIsEnabledIniVariableName;                                    // 0x0058 (size: 0x10)
    FString TileMarketingJSONFileIniVariableName;                                     // 0x0068 (size: 0x10)
    TSoftObjectPtr<UTexture2D> TileTextureFallback;                                   // 0x0078 (size: 0x28)
    uint32 TexturesSizeX;                                                             // 0x00A0 (size: 0x4)
    uint32 TexturesSizeY;                                                             // 0x00A4 (size: 0x4)
    ETextureCompressionType TexturesCompressionType;                                  // 0x00A8 (size: 0x1)
    FName ConnectionErrorDialogMessageId;                                             // 0x00AC (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ErrorDialogClass;                              // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class UTileMarketingTexturesDownloadHelper : public UObject
{
    TMap<class FString, class FTextureData> FromSavegameTexturesData;                 // 0x0040 (size: 0x50)
    TMap<class FString, class FTextureData> DownloadedTextureData;                    // 0x0090 (size: 0x50)
    TMap<class FString, class UTexture2D*> DownloadedTexturesPtrMap;                  // 0x00E0 (size: 0x50)

}; // Size: 0x140

class UTimeAttackEndRaceResultPage : public UGameSpecificPage
{
    float BestLapTime;                                                                // 0x02D8 (size: 0x4)
    float TotalBoostDuration;                                                         // 0x02DC (size: 0x4)
    float TotalDriftDistance;                                                         // 0x02E0 (size: 0x4)
    bool bIsTimeBestGlobally;                                                         // 0x02E4 (size: 0x1)
    bool bIsTimeBestLocally;                                                          // 0x02E5 (size: 0x1)

}; // Size: 0x2E8

class UTimeAttackFlowCondition : public UFsmStateFlowCondition
{
}; // Size: 0x28

class UTimeAttackGhostSelectionUIComponent : public UUIFsmStateBehaviourComponent
{
    TSubclassOf<class UGhostSelectionOverlayWidget> OverlayClass;                     // 0x0090 (size: 0x8)
    FName LayerName;                                                                  // 0x0098 (size: 0x8)
    class UGhostSelectionOverlayWidget* GhostOverlayWidget;                           // 0x00A0 (size: 0x8)
    TArray<FName> GhostSelectionStringList;                                           // 0x00A8 (size: 0x10)
    EGhostTypeSelection DefaultGhostSelection;                                        // 0x00B8 (size: 0x1)
    FName ConnectionLostErrorDialogId;                                                // 0x00BC (size: 0x8)
    FName LeaderboardTransition;                                                      // 0x00C4 (size: 0x8)
    FName ProfileButtonId;                                                            // 0x00CC (size: 0x8)
    FName PlayerProfileSelectionType;                                                 // 0x00D4 (size: 0x8)
    class UDownloadGhostComponent* DownloadGhostComponent;                            // 0x00E0 (size: 0x8)
    class UIgnitionDialog* LostConnectionDialog;                                      // 0x00E8 (size: 0x8)
    class UProfileOptionsFsmStateBehaviour* ProfileOptionsBehaviour;                  // 0x00F0 (size: 0x8)
    class UIgnitionOverlay* PleaseWaitOverlay;                                        // 0x00F8 (size: 0x8)
    FSimpleUILayerConfig OverlayConfig;                                               // 0x0100 (size: 0x28)

    void OnTrackChanged(const class UItemModel* InOldSelectionModel, const class UItemModel* InNewSelectionModel);
    void OnOpenLeaderboard();
    void OnGhostSelectionChanged();
    void OnDownloadGhostRowCompleted(bool bInSuccess);
    void OnConnectionStatusChanged(FString InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus);
}; // Size: 0x158

class UTimeShopConfiguration : public UDataAsset
{
    float RefreshIntervalInSeconds;                                                   // 0x0034 (size: 0x4)
    int32 MinCommonSlots;                                                             // 0x0038 (size: 0x4)
    int32 MaxCommonSlots;                                                             // 0x003C (size: 0x4)
    int32 MinRareSlots;                                                               // 0x0040 (size: 0x4)
    int32 MaxRareSlots;                                                               // 0x0044 (size: 0x4)
    int32 MinLegSthSlots;                                                             // 0x0048 (size: 0x4)
    int32 MaxLegSthSlots;                                                             // 0x004C (size: 0x4)
    int32 LegendaryProbabilityPerc;                                                   // 0x0050 (size: 0x4)

}; // Size: 0x58

class UTimeShopContainerState : public UIgnitionFsmContainerState
{
    class APlayerController* UIPlayerController;                                      // 0x0110 (size: 0x8)
    TSubclassOf<class UPackCountdownOverlayWidget> PackCountdownOverlayClass;         // 0x0118 (size: 0x8)
    FName PackCountdownOverlayLayer;                                                  // 0x0120 (size: 0x8)
    FName LabelForceSaveOnRefresh;                                                    // 0x0128 (size: 0x8)
    TSubclassOf<class UGameSpecificDialog> DialogClass;                               // 0x0130 (size: 0x8)
    FName TimeShopExitDialogMessage;                                                  // 0x0138 (size: 0x8)
    class UPackCountdownOverlayWidget* PackCountdownOverlayWidget;                    // 0x0140 (size: 0x8)
    class UIgnitionDialog* ConfirmExitTimeRefreshDialog;                              // 0x0148 (size: 0x8)

    void OnTimeShopRefreshed();
}; // Size: 0x160

class UTimeShopDataManager : public UIgnitionWorldObject
{
}; // Size: 0x58

class UTimeShopFSMState : public UIgnitionFsmState
{
    TSubclassOf<class UTimeShopPage> PageClass;                                       // 0x0048 (size: 0x8)
    TArray<FName> NavigationButtons;                                                  // 0x0050 (size: 0x10)
    FName BackNavigationButtonId;                                                     // 0x0060 (size: 0x8)
    FName PreviewNavigationButtonId;                                                  // 0x0068 (size: 0x8)
    FName BackTransition;                                                             // 0x0070 (size: 0x8)
    FName PreviewTransition;                                                          // 0x0078 (size: 0x8)
    FName CollectionFullTransition;                                                   // 0x0080 (size: 0x8)
    FName TutorialDialogID;                                                           // 0x0088 (size: 0x8)
    FName DialogID;                                                                   // 0x0090 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> DialogClass;                                   // 0x0098 (size: 0x8)
    EIgnitionDialogResponse DialogResponse;                                           // 0x00A0 (size: 0x1)
    FName SelectHoldButtonActionName;                                                 // 0x00A4 (size: 0x8)
    class APlayerController* UIPlayerController;                                      // 0x00B0 (size: 0x8)
    class UTimeShopPage* Page;                                                        // 0x00B8 (size: 0x8)
    class UIgnitionDialog* Dialog;                                                    // 0x00C0 (size: 0x8)
    TArray<class UItemModel*> Models;                                                 // 0x00C8 (size: 0x10)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x00D8 (size: 0x8)

    void OnVehicleConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
    void OnVehicleChanged(const class UItemModel* InOldVehicleModel, const class UItemModel* InNewVehicleModel);
    void OnNavBarInteraction(const FName& ButtonId);
}; // Size: 0xE8

class UTimeShopPage : public USimpleSelectionPage
{
    FName PurchaseSucceededAudioId;                                                   // 0x0308 (size: 0x8)
    FName PurchaseFailedAudioId;                                                      // 0x0310 (size: 0x8)
    FName AudioContextId;                                                             // 0x0318 (size: 0x8)
    class UWidgetAnimation* PurchaseSucceededAnimation;                               // 0x0320 (size: 0x8)
    class UWidgetAnimation* PurchaseFailedAnimation;                                  // 0x0328 (size: 0x8)

    void OnPurchaseSucceeded();
    void OnPurchaseFailed();
}; // Size: 0x330

class UTimeShopPreviewFSMState : public UCarPreviewFsmState
{
}; // Size: 0xC0

class UTimeShopUIManager : public UIgnitionWorldObject
{
}; // Size: 0x38

class UTimeShopVehicleItemModel : public USelectionItemModel
{
    bool bIsPurchased;                                                                // 0x0050 (size: 0x1)
    FTimeShopVehicleItemModelData TimeShopVehicleItemModelData;                       // 0x0054 (size: 0x18)

}; // Size: 0x70

class UTimeUploadScoreCheckFsmState : public UIgnitionFsmState
{
    FName TimeTooLongDialogID;                                                        // 0x0048 (size: 0x8)

}; // Size: 0x50

class UTimedEventFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UToUGCBrowsingButtonUIComponent : public UUIFsmStateBehaviourComponent
{
    FName ToUGCBrowsingButtonId;                                                      // 0x0090 (size: 0x8)
    FName ToUGCBrowsingTransition;                                                    // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UTornadoConfig : public UDataAsset
{
    float Period;                                                                     // 0x0030 (size: 0x4)
    float Inset;                                                                      // 0x0034 (size: 0x4)
    float AngSpeedDeg;                                                                // 0x0038 (size: 0x4)
    float CaptureDuration;                                                            // 0x003C (size: 0x4)
    float CaptureCenterPeriod;                                                        // 0x0040 (size: 0x4)
    float GraceTime;                                                                  // 0x0044 (size: 0x4)
    FDataTableRowHandle PowerUp;                                                      // 0x0048 (size: 0x10)
    bool MoveImmediately;                                                             // 0x0058 (size: 0x1)

}; // Size: 0x60

class UTornadoInfo : public USpecialObjectInfo
{
    float TornadoWidth;                                                               // 0x0540 (size: 0x4)
    class ATornadoActor* Tornado;                                                     // 0x0548 (size: 0x8)
    class USceneComponent* TornadoCompo;                                              // 0x0550 (size: 0x8)

}; // Size: 0x590

class UTowersConfig : public UDataAsset
{
    TArray<uint32> PatternList;                                                       // 0x0030 (size: 0x10)
    int32 RandomSequenceLength;                                                       // 0x0040 (size: 0x4)
    float MaxTimeDelay;                                                               // 0x0044 (size: 0x4)
    float UpMovementTime;                                                             // 0x0048 (size: 0x4)
    float UpIdleTime;                                                                 // 0x004C (size: 0x4)
    float WarningDownTime;                                                            // 0x0050 (size: 0x4)
    float WarningUpTime;                                                              // 0x0054 (size: 0x4)
    float DownMovementTime;                                                           // 0x0058 (size: 0x4)
    float DownIdleTime;                                                               // 0x005C (size: 0x4)
    float UpOffsetZ;                                                                  // 0x0060 (size: 0x4)
    float RespawnAreaHTreshold;                                                       // 0x0064 (size: 0x4)
    float BlinkingFreq;                                                               // 0x0068 (size: 0x4)
    bool bDrawWarningDebugVFX;                                                        // 0x006C (size: 0x1)
    float WarningDebugVFXUpOffset;                                                    // 0x0070 (size: 0x4)
    FName TowerLedColorMaterialSlotName;                                              // 0x0074 (size: 0x8)
    FName BaseLedColorMaterialSlotName;                                               // 0x007C (size: 0x8)
    FName TowerSupportColorMaterialSlotName;                                          // 0x0084 (size: 0x8)
    FLinearColor UpIdlePhaseLedColor;                                                 // 0x008C (size: 0x10)
    FLinearColor DownIdlePhaseLedColor;                                               // 0x009C (size: 0x10)
    FLinearColor MovementPhaseLedColor;                                               // 0x00AC (size: 0x10)
    TArray<FName> SupportSlotNames;                                                   // 0x00C0 (size: 0x10)

}; // Size: 0xD0

class UTrackCollisionsReadyCondition : public UInitializationCondition
{
}; // Size: 0x30

class UTrackEditorActorsInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UTrackEditorBudgetBar : public UIgnitionWidget
{
    class UImage* ProgressBarTotalCost;                                               // 0x0288 (size: 0x8)
    class UImage* ProgressBarPreviewedCost;                                           // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* TotalCost;                                              // 0x0298 (size: 0x8)
    class UIgnitionTextBlock* TotalBudget;                                            // 0x02A0 (size: 0x8)

}; // Size: 0x2A8

class UTrackEditorBuildModeFsmState : public UTrackEditorFsmState
{
    FName EditSelectionTransition;                                                    // 0x0120 (size: 0x8)
    FName CustomizationTransition;                                                    // 0x0128 (size: 0x8)

}; // Size: 0x130

class UTrackEditorCategoriesListWidget : public UIgnitionWidget
{
    FName CategoriesSelectionAction;                                                  // 0x0288 (size: 0x8)
    FName CategoriesPrevParameter;                                                    // 0x0290 (size: 0x8)
    FName CategoriesNextParameter;                                                    // 0x0298 (size: 0x8)
    FName UpCategoriesSelectionInputAction;                                           // 0x02A0 (size: 0x8)
    FName DownCategoriesSelectionInputAction;                                         // 0x02A8 (size: 0x8)
    FTrackEditorCategoriesListWidgetOnInputCategoryPrev OnInputCategoryPrev;          // 0x02B0 (size: 0x10)
    void OnInputAction();
    FTrackEditorCategoriesListWidgetOnInputCategoryNext OnInputCategoryNext;          // 0x02C0 (size: 0x10)
    void OnInputAction();

    bool SetupNavigationIcon(const FButtonConfiguration& InButtonConfiguration, const FNavigationButtonConfiguration& InNavigationButtonConfiguration);
    bool SetupCategoriesPerModule(const FCategoriesPerModeConfiguration& InCategoriesPerModule);
    void OnCategoryPrev();
    void OnCategoryNext();
    void HighlightCategory(int32 InCategoryIndex);
}; // Size: 0x2D0

class UTrackEditorCondition : public UFsmStateFlowCondition
{
}; // Size: 0x28

class UTrackEditorContainerFsmState : public UIgnitionFsmContainerState
{
    FName EmptyTrackEntryPoint;                                                       // 0x0110 (size: 0x8)
    FName TrackClosedEntryPoint;                                                      // 0x0118 (size: 0x8)
    FName DEBUG_EntryPoint;                                                           // 0x0120 (size: 0x8)
    TArray<FString> TrackLevelNames;                                                  // 0x0128 (size: 0x10)
    TArray<FString> CarSelectionLevelNames;                                           // 0x0138 (size: 0x10)
    class UTrackEditorUIManager* UIManager;                                           // 0x0148 (size: 0x8)
    class UTrackEditorTrackManager* TrackEditorTrackManager;                          // 0x0150 (size: 0x8)

    void OnModeSelectionChanged(const FName& InOldSelectionKey, const FName& InNewSelectionKey);
    void OnEditModeChanged(const ETrackEditorEditModeEnum InOldEditMode, const ETrackEditorEditModeEnum InNewEditMode);
}; // Size: 0x160

class UTrackEditorCustomizationFsmState : public UTrackEditorFsmState
{
    FName BuildTransition;                                                            // 0x0120 (size: 0x8)
    FName EditSelectionTransition;                                                    // 0x0128 (size: 0x8)
    FName EditTransition;                                                             // 0x0130 (size: 0x8)
    TMap<class FName, class FAvailableModeKeysByEditMode> AvailableModeKeysByEditMode; // 0x0138 (size: 0x50)
    FName BackInputID;                                                                // 0x0188 (size: 0x8)
    FName ColorCategoryName;                                                          // 0x0190 (size: 0x8)
    FName LeftWallCategoryName;                                                       // 0x0198 (size: 0x8)
    FName RightWallCategoryName;                                                      // 0x01A0 (size: 0x8)

    void OnNavigationButtonInteraction(const FName& InInput);
}; // Size: 0x1D0

class UTrackEditorDataAsset : public UDataAsset
{
    FName FirstModuleMarkerTag;                                                       // 0x0030 (size: 0x8)
    TArray<FTrackEditorModuleCustomizationPreset> ColorPresetList;                    // 0x0038 (size: 0x10)
    TArray<FTrackEditorModuleCustomizationPreset> LeftWallPresetList;                 // 0x0048 (size: 0x10)
    TArray<FTrackEditorModuleCustomizationPreset> RightWallPresetList;                // 0x0058 (size: 0x10)
    TArray<FTrackEditorWallComposition> WallComposition;                              // 0x0068 (size: 0x10)
    TArray<FTrackEditorOptionConfiguration> OptionsConfigurations;                    // 0x0078 (size: 0x10)
    TMap<class ETrackEditorInput, class FTrackEditorInputConfiguration> InputConfigurations; // 0x0088 (size: 0x50)
    TMap<class ETrackEditorInputAxis, class FTrackEditorInputAxisConfiguration> InputAxisConfigurations; // 0x00D8 (size: 0x50)
    TMap<class FName, class FName> ModeKeyToLabelMap;                                 // 0x0128 (size: 0x50)
    TMap<class ETrackEditorEditModeEnum, class FName> EditModeToModeKeyMap;           // 0x0178 (size: 0x50)
    TMap<class ETrackEditorEditModeEnum, class FName> DEBUG_EditModeToModeKeyMap;     // 0x01C8 (size: 0x50)
    int32 ToUnlockInteractiveObject;                                                  // 0x0218 (size: 0x4)
    int32 ToUnlockAdvancedBuildCategories;                                            // 0x021C (size: 0x4)
    int32 ToUnlockFinishLine;                                                         // 0x0220 (size: 0x4)
    TArray<FName> CategoryDisabledInStart;                                            // 0x0228 (size: 0x10)
    TArray<FName> CategoryDisabledInBuildBasic;                                       // 0x0238 (size: 0x10)
    TArray<FName> CategoryDisabledInIO;                                               // 0x0248 (size: 0x10)
    TArray<FName> CategoryDisabledInBuildAdvanced;                                    // 0x0258 (size: 0x10)
    TArray<FName> CategoryDisabledAfterFinishLine;                                    // 0x0268 (size: 0x10)
    TArray<FName> IOEnabledInTutorial;                                                // 0x0278 (size: 0x10)
    TArray<FName> ModuleEnabledInTutorial;                                            // 0x0288 (size: 0x10)
    FName ForcedElementInStart;                                                       // 0x0298 (size: 0x8)
    FName ForcedElementInBuildBasic;                                                  // 0x02A0 (size: 0x8)
    FName ForcedElementInIO;                                                          // 0x02A8 (size: 0x8)
    FName ForcedElementInBuildAdvanced;                                               // 0x02B0 (size: 0x8)
    FName ForcedElementInFinishLine;                                                  // 0x02B8 (size: 0x8)
    FName InteractiveObjectModeLabel;                                                 // 0x02C0 (size: 0x8)
    FName BuildModeLabel;                                                             // 0x02C8 (size: 0x8)

}; // Size: 0x2D0

class UTrackEditorDataRetriever : public UGameInstanceSubsystem
{

    class UTrackEditorDataRetriever* Get(const class UObject* WorldContextObject);
}; // Size: 0x30

class UTrackEditorEditModeFsmState : public UTrackEditorFsmState
{
    FName EditSelectionTransition;                                                    // 0x0120 (size: 0x8)
    FName CustomizationTransition;                                                    // 0x0128 (size: 0x8)
    TArray<FName> StartOptionLabels;                                                  // 0x0130 (size: 0x10)
    TArray<ETrackEditorInput> StartAvailableInputsList;                               // 0x0140 (size: 0x10)
    TArray<ETrackEditorInputAxis> StartAvailableInputAxisList;                        // 0x0150 (size: 0x10)

}; // Size: 0x190

class UTrackEditorEditSelectionModeFsmState : public UTrackEditorFsmState
{
    FName EditTransition;                                                             // 0x0120 (size: 0x8)
    FName CustomizationTransition;                                                    // 0x0128 (size: 0x8)

}; // Size: 0x130

class UTrackEditorEditingSelectionItemModel : public UTrackEditorSelectionItemModel
{
    bool bIsInUse;                                                                    // 0x0058 (size: 0x1)

}; // Size: 0x60

class UTrackEditorFreeCameraContainerFsmState : public UIgnitionFsmContainerState
{
    float DistanceDitheringMultiplier;                                                // 0x0110 (size: 0x4)
    TSubclassOf<class AIgnitionFreeCameraActor> FreeCameraClass;                      // 0x0118 (size: 0x8)
    class AGameCameraManager* CManagerRef;                                            // 0x0120 (size: 0x8)
    class AIgnitionPathCameraActor* LastViewTarget;                                   // 0x0128 (size: 0x8)
    class AIgnitionFreeCameraActor* FreeCameraRef;                                    // 0x0130 (size: 0x8)

}; // Size: 0x138

class UTrackEditorFreeCameraFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UTrackEditorFreeCameraPage> FreeCameraPageClass;                // 0x0048 (size: 0x8)
    TArray<FName> NavbarSlots;                                                        // 0x0050 (size: 0x10)
    FName SpeedButtonId;                                                              // 0x0060 (size: 0x8)
    float MaxCameraSpeed;                                                             // 0x0068 (size: 0x4)
    class AGameFreeCameraActor* FreeCameraRef;                                        // 0x0070 (size: 0x8)
    class UTrackEditorFreeCameraPage* FreeCameraPage;                                 // 0x0078 (size: 0x8)

    void OnButtonInteraction(const FName& ButtonId);
}; // Size: 0x88

class UTrackEditorFreeCameraPage : public UGameSpecificPage
{
    class UIgnitionTextBlock* FreeCameraSpeedText;                                    // 0x02D8 (size: 0x8)

}; // Size: 0x2E0

class UTrackEditorFsmState : public UIgnitionFsmState
{
    ETrackEditorEditModeEnum TrackEditorMode;                                         // 0x0048 (size: 0x1)
    ETrackEditorSelectionType SelectionType;                                          // 0x0049 (size: 0x1)
    FName ModeKey;                                                                    // 0x004C (size: 0x8)
    TArray<FName> AvailableModeKeys;                                                  // 0x0058 (size: 0x10)
    TArray<FName> DisabledModeKeysOnTrackClosed;                                      // 0x0068 (size: 0x10)
    TArray<FName> DisabledCategories;                                                 // 0x0078 (size: 0x10)
    TArray<FName> OptionLabels;                                                       // 0x0088 (size: 0x10)
    TArray<ETrackEditorInput> AvailableInputsList;                                    // 0x0098 (size: 0x10)
    TArray<ETrackEditorInputAxis> AvailableInputAxisList;                             // 0x00A8 (size: 0x10)
    TArray<FName> AdditionalNavigationButtons;                                        // 0x00B8 (size: 0x10)
    FName StartTransition;                                                            // 0x00C8 (size: 0x8)
    FName DEBUG_Transition;                                                           // 0x00D0 (size: 0x8)
    class UTrackEditorTrackManager* TrackEditorTrackManager;                          // 0x00D8 (size: 0x8)
    class UTrackEditorInputManager* TrackEditorInputManager;                          // 0x00E0 (size: 0x8)
    class UTrackEditorUIManager* UIManager;                                           // 0x00E8 (size: 0x8)
    TArray<FName> DisabledModeKeys;                                                   // 0x00F0 (size: 0x10)

    void UpdateTutorialState();
    void OnTrackRebuilt(bool bIsEditing);
    void OnSelectionConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
    void OnSelectionChanged(const class UItemModel* InOldSelectionModel, const class UItemModel* InNewSelectionModel);
    void OnSelectionCategoryChanged(const FName& InOldSelectionCategory, const FName& InNewSelectionCategory);
    void OnItemListInvalidated(ETrackEditorSelectionType InSelectionType, const TArray<FTrackEditorItem>& InSelectionItems, const FName& InDefaultSelectedKey);
    void OnInputCommand(ETrackEditorInput InputCommand);
    void OnCommandCompleted(const ETrackEditorInput& InCommand);
    void OnAllModulesRemoved();
}; // Size: 0x120

class UTrackEditorInputManager : public UIgnitionWorldObject
{
    ETrackEditorInputType InputType;                                                  // 0x0130 (size: 0x1)
    class UTrackEditorUIManager* UIManager;                                           // 0x0138 (size: 0x8)
    class UTrackEditorTrackManager* TrackEditorTrackManager;                          // 0x0140 (size: 0x8)
    class UInputComponent* InputComponent;                                            // 0x0148 (size: 0x8)

    void OnTrackNavigation(EUINavigation InNavigation);
    void OnInputTypeChanged(ETrackEditorInputType InNewInputType);
    void OnInputAction(ETrackEditorInput InInput);
}; // Size: 0x158

class UTrackEditorInteractiveObjectModeFsmState : public UTrackEditorFsmState
{

    void OnInteractiveObjectOverlapped(bool IsOverlapped, FName IOName);
}; // Size: 0x128

class UTrackEditorInteractiveObjectSelectionItemModel : public UTrackEditorSelectionItemModel
{
}; // Size: 0x58

class UTrackEditorMessageWidget : public UIgnitionWidget
{
    class UImage* BackgroundImage;                                                    // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* MessageText;                                            // 0x0290 (size: 0x8)

}; // Size: 0x298

class UTrackEditorModeSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UTrackEditorModuleSelectionItemModel : public UTrackEditorSelectionItemModel
{
}; // Size: 0x60

class UTrackEditorModulesListWidget : public UIgnitionWidget
{
    FName ModulesSelectionAction;                                                     // 0x0288 (size: 0x8)
    FName ModulesPrevParameter;                                                       // 0x0290 (size: 0x8)
    FName ModulesNextParameter;                                                       // 0x0298 (size: 0x8)
    FName ModulesNavigationInputAction;                                               // 0x02A0 (size: 0x8)
    FName LeftModulesSelectionInputAction;                                            // 0x02A8 (size: 0x8)
    FName RightModulesSelectionInputAction;                                           // 0x02B0 (size: 0x8)
    FTrackEditorModulesListWidgetOnInputModulePrev OnInputModulePrev;                 // 0x02B8 (size: 0x10)
    void OnInputAction();
    FTrackEditorModulesListWidgetOnInputModuleNext OnInputModuleNext;                 // 0x02C8 (size: 0x10)
    void OnInputAction();

    bool SetupNavigationIcon(const FButtonConfiguration& InButtonConfiguration, const FNavigationButtonConfiguration& InNavigationButtonConfiguration);
    bool SetupModulesPerCategory(const FModulesPerCategoryConfiguration& InModulesPerCategory);
    void OnModulePrev();
    void OnModuleNext();
    void HighlightModule(int32 InModuleIndex);
}; // Size: 0x2D8

class UTrackEditorNavigationPanel : public UIgnitionWidget
{
    FName NavigationPanelAction;                                                      // 0x0288 (size: 0x8)
    FName PrevModeParameter;                                                          // 0x0290 (size: 0x8)
    FName NextModeParameter;                                                          // 0x0298 (size: 0x8)
    FName PrevModeActivationInputAction;                                              // 0x02A0 (size: 0x8)
    FName NextModeActivationInputAction;                                              // 0x02A8 (size: 0x8)
    FName PrevInputActionName;                                                        // 0x02B0 (size: 0x8)
    FName NextInputActionName;                                                        // 0x02B8 (size: 0x8)
    class UPressedReleasedNavigationButton_OLD* ButtonActivationPrev;                 // 0x02C0 (size: 0x8)
    class UPressedReleasedNavigationButton_OLD* ButtonActivationNext;                 // 0x02C8 (size: 0x8)
    class UIgnitionNavigationButton* ButtonNavPrev;                                   // 0x02D0 (size: 0x8)
    class UIgnitionNavigationButton* ButtonNavNext;                                   // 0x02D8 (size: 0x8)
    FTrackEditorNavigationPanelOnInputPrevActivationPressed OnInputPrevActivationPressed; // 0x02E4 (size: 0x10)
    void OnInputAction();
    FTrackEditorNavigationPanelOnInputPrevActivationReleased OnInputPrevActivationReleased; // 0x02F4 (size: 0x10)
    void OnInputAction();
    FTrackEditorNavigationPanelOnInputNextActivationPressed OnInputNextActivationPressed; // 0x0304 (size: 0x10)
    void OnInputAction();
    FTrackEditorNavigationPanelOnInputNextActivationReleased OnInputNextActivationReleased; // 0x0314 (size: 0x10)
    void OnInputAction();

    void SetupMode(const FText& ModeName, const FText& PrevMode, const FText& NextMode);
    void OnPrevActivationReleased();
    void OnPrevActivationPressed();
    void OnNextActivationReleased();
    void OnNextActivationPressed();
}; // Size: 0x328

class UTrackEditorNotificationPanel : public UIgnitionWidget
{
    class UPanelWidget* Container;                                                    // 0x0288 (size: 0x8)
    TSubclassOf<class UTrackEditorMessageWidget> MessageClass;                        // 0x0290 (size: 0x8)
    class UDataTable* MessageDataTable;                                               // 0x0298 (size: 0x8)
    TMap<class FName, class UTrackEditorMessageWidget*> CachedMessages;               // 0x02F0 (size: 0x50)

}; // Size: 0x340

class UTrackEditorOptionNavigationButton : public UGameNavigationButton
{
    FName OptionLabelDecorator;                                                       // 0x07E0 (size: 0x8)
    FName OptionValueDecorator;                                                       // 0x07E8 (size: 0x8)

    FText GetValueText();
    FText GetLabelText();
}; // Size: 0x800

class UTrackEditorOptionsPanel : public UIgnitionWidget
{
    TSubclassOf<class UTrackEditorOptionNavigationButton> ElementWidgetClass;         // 0x0298 (size: 0x8)
    class UPanelWidget* OptionWidgetsContainer;                                       // 0x02A0 (size: 0x8)
    TMap<class FName, class UTrackEditorOptionNavigationButton*> OptionLabelToWidgetMap; // 0x03A8 (size: 0x50)
    TMap<class UIgnitionButtonUserWidget*, class ETrackEditorInput> OptionWidgetToCommandMap; // 0x03F8 (size: 0x50)

    void OnButtonClick(class UIgnitionButtonUserWidget* InButton);
}; // Size: 0x448

class UTrackEditorOptionsPanelManager : public UObject
{
    TSubclassOf<class UTrackEditorOptionNavigationButton> ElementWidgetClass;         // 0x0038 (size: 0x8)

    void OnOptionInteraction(ETrackEditorInput InCommand);
}; // Size: 0xA8

class UTrackEditorPage : public UGameSpecificPage
{
    ETrackEditorInputType ModeSwitchNavigationInputType;                              // 0x02F8 (size: 0x1)
    class UGenericSelectionWidget* CategorySelectionWidget;                           // 0x0300 (size: 0x8)
    class UGenericSelectionWidget* SelectionWidget;                                   // 0x0308 (size: 0x8)
    class UPressReleaseNavigationButton_NEW* ExtraCommandsButton1;                    // 0x0310 (size: 0x8)
    class UPressReleaseNavigationButton_NEW* ExtraCommandsButton2;                    // 0x0318 (size: 0x8)
    class USwitchTabWidget* ModeSelectionWidget;                                      // 0x0320 (size: 0x8)
    class UTrackEditorOptionsPanel* OptionsPanelWidget;                               // 0x0328 (size: 0x8)
    class USelectionWidgetManager* SelectionManager;                                  // 0x0330 (size: 0x8)
    class USelectionWidgetManager* CategorySelectionManager;                          // 0x0338 (size: 0x8)
    class USelectionWidgetManager* ModeSelectionManager;                              // 0x0340 (size: 0x8)
    class UTrackEditorOptionsPanelManager* OptionsPanelManager;                       // 0x0348 (size: 0x8)
    class UTrackEditorNotificationPanel* NotificationPanel;                           // 0x03B8 (size: 0x8)

    void OnTabSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    void OnSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void OnInputTypeChanged(ETrackEditorInputType InInputType);
    void OnExtraCommandsButtonStateChanged(class UPressReleaseNavigationButton_NEW* InButton);
}; // Size: 0x3C0

class UTrackEditorPauseInputsFsmStateBehavior : public UIgnitionFsmStateBehavior
{
}; // Size: 0x28

class UTrackEditorResultManager : public UGameResultsManager
{
}; // Size: 0x100

class UTrackEditorResumeFromPauseFsmState : public UIgnitionFsmState
{
    FName DefaultLabel;                                                               // 0x0048 (size: 0x8)
    FName StartModeLabel;                                                             // 0x0050 (size: 0x8)
    FName BuildModeLabel;                                                             // 0x0058 (size: 0x8)
    FName EditSelectionModeLabel;                                                     // 0x0060 (size: 0x8)
    FName EditModeLabel;                                                              // 0x0068 (size: 0x8)
    FName CustomizationModeLabel;                                                     // 0x0070 (size: 0x8)
    FName InteractiveObjectModeLabel;                                                 // 0x0078 (size: 0x8)
    FName DEBUG_EntryPoint;                                                           // 0x0080 (size: 0x8)

}; // Size: 0x88

class UTrackEditorSaveTrackFsmState_NEW : public UIgnitionFsmState
{
    TSubclassOf<class USaveCustomTrackPage> PageClass;                                // 0x0048 (size: 0x8)
    FName BackButtonId;                                                               // 0x0050 (size: 0x8)
    FName SaveNewTrackButtonId;                                                       // 0x0058 (size: 0x8)
    FName OverwriteTrackButtonId;                                                     // 0x0060 (size: 0x8)
    FName SelectButtonId;                                                             // 0x0068 (size: 0x8)
    FName EditTextEntryButtonId;                                                      // 0x0070 (size: 0x8)
    FName BackTransition;                                                             // 0x0078 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0080 (size: 0x8)
    FName NoFreeSlotsTransition;                                                      // 0x0088 (size: 0x8)
    FName NoFreeSlotsDialogID;                                                        // 0x0090 (size: 0x8)
    EIgnitionDialogResponse NoFreeSlotsDialogConfirmResponse;                         // 0x0098 (size: 0x1)
    class USaveCustomTrackPage* Page;                                                 // 0x00A0 (size: 0x8)
    class UIgnitionDialog* ConfirmDialog;                                             // 0x00B0 (size: 0x8)

    void OnPageFocusTypeChanged(ESaveCustomTrackPageFocusType InFocusType);
    void OnButtonInteraction(const FName& InButtonId);
}; // Size: 0xB8

class UTrackEditorSelectionCategoriesSwitchTabButtonFiller : public USimpleWidgetFiller
{
}; // Size: 0xB0

class UTrackEditorSelectionItemModel : public USelectionItemModel
{
}; // Size: 0x58

class UTrackEditorStartModeFsmState : public UTrackEditorFsmState
{
    FName BuildTransition;                                                            // 0x0120 (size: 0x8)
    FName CustomizationTransition;                                                    // 0x0128 (size: 0x8)

}; // Size: 0x130

class UTrackEditorTrackManager : public Uignitionpathcontrol
{
    FName BrowseSoundID;                                                              // 0x03DC (size: 0x8)
    FName AudioContext;                                                               // 0x03E4 (size: 0x8)

    void BeforeSaveTrack(FPathComponentSaveData& OutSaveData, int32& OutSavedVersion);
}; // Size: 0x3F0

class UTrackEditorTutorialFlowSelectorFsmState : public UIgnitionFsmState
{
    FName TutorialCompletedDialogId;                                                  // 0x0048 (size: 0x8)
    FName IsInTutorialTransition;                                                     // 0x0050 (size: 0x8)
    FName IsNotInTutorialTransition;                                                  // 0x0058 (size: 0x8)
    class UIgnitionDialog* Dialog;                                                    // 0x0060 (size: 0x8)

}; // Size: 0x68

class UTrackEditorUIManager : public UGameInstanceSubsystem
{
    FName RemoveJoinDialogID;                                                         // 0x00B0 (size: 0x8)
    FName RemoveSplitDialogID;                                                        // 0x00B8 (size: 0x8)
    TSubclassOf<class UTutorialDialog> TutorialDialogClass;                           // 0x00C0 (size: 0x8)
    class UTrackEditorPage* Page;                                                     // 0x00C8 (size: 0x8)
    TMap<class FName, class FTrackEditorSelectionItemsArray> CategoryToSelectionModelsMap; // 0x00D0 (size: 0x50)
    TMap<class ETrackEditorInput, class FName> InputToButtonIdMap;                    // 0x0120 (size: 0x50)
    TMap<class ETrackEditorInputAxis, class FName> InputAxisToButtonIdMap;            // 0x0170 (size: 0x50)
    class UItemModel* FirstSelectionModel;                                            // 0x01C0 (size: 0x8)
    class UIgnitionDialog* ConfirmDialog;                                             // 0x01E0 (size: 0x8)
    class UTutorialDialog* TutorialDialog;                                            // 0x01E8 (size: 0x8)

    void ShowNextTutorialDialog(bool bNeedsRestoreFocus, bool bRestoreFirsFocus);
    void OnTrackEditorNavigationChanged(EUINavigation InNavigation);
    void OnSelectionConfirmed(const class UItemModel* InSelectedModel, const FName& InHoldAction);
    void OnSelectionChanged(const class UItemModel* InOldSelectionModel, const class UItemModel* InNewSelectionModel);
    void OnSelectionCategoryChanged(const FName& InOldSelectionCategory, const FName& InNewSelectionCategory);
    void OnOptionInteraction(ETrackEditorInput InCommand);
    void OnNavigationButtonInteraction(const FName& InButtonId);
    void OnModeSelectionChanged(const FName& InOldSelection, const FName& InNewSelection);
    void OnInputTypeChanged(ETrackEditorInputType InNewInputType);
}; // Size: 0x210

class UTrackEditorWidget : public UUserWidget
{

    int32 TrackLength();
    bool ShowControllerHelp();
    bool IsEditingLocal();
    bool IsEditingFirstModule();
    FString IsClosedTrack();
    float GetRollOffset();
    FString GetEditorMode();
    FString GetCurrentSpecialObjectName();
    FString GetCurrentModuleName();
    float CurrentSpecialPosition();
}; // Size: 0x270

class UTrackEnvInfoWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextTrackName;                                          // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* TextTrackEnvName;                                       // 0x0290 (size: 0x8)

}; // Size: 0x298

class UTrackLoaderWidget : public UIgnitionWidget
{
    class UIgnitionTextBlock* LoadingPerc;                                            // 0x0288 (size: 0x8)
    class UIgnitionLoadingPercentageComponent* LoadingPercentageComponent;            // 0x0290 (size: 0x8)
    float CurrentShownPercentage;                                                     // 0x0298 (size: 0x4)
    float InterpSpeedPercentage;                                                      // 0x029C (size: 0x4)

}; // Size: 0x2A0

class UTrackLoadingPage : public UIgnitionPage
{
    class UDynamicImage* TrackPic;                                                    // 0x02B8 (size: 0x8)
    class UDynamicImage* TrackLogo;                                                   // 0x02C0 (size: 0x8)
    class UWidgetAnimation* TrackLogoAnimation;                                       // 0x02C8 (size: 0x8)

}; // Size: 0x2D0

class UTrackModulesManager : public UIgnitionWorldObject
{
    class UTrackModulesProgressData* TrackModulesProgress;                            // 0x0028 (size: 0x8)

}; // Size: 0x40

class UTrackModulesProgressData : public UObject
{
    TArray<FTrackModuleProgressTuple> UnlockedModulesArray;                           // 0x0028 (size: 0x10)
    TSet<FName> DLCModulesOwned;                                                      // 0x0038 (size: 0x50)

}; // Size: 0x88

class UTrackSelectionFilterDialogLogic : public UBaseOptionListDialogLogic
{
}; // Size: 0xD8

class UTrackSelectionFiltersUIComponent : public UItemModelsFilterUIComponent
{
    TArray<FName> LikeOrderCategory;                                                  // 0x0380 (size: 0x10)
    FName NameFilterOptionLabel;                                                      // 0x0390 (size: 0x8)

}; // Size: 0x398

class UTrackSelectionItemModel : public USelectionItemModel
{
    FTrackModelUIData TrackData;                                                      // 0x0050 (size: 0x78)
    FUGCModelUIData UGCData;                                                          // 0x00C8 (size: 0xC0)

    bool IsUGC();
}; // Size: 0x190

class UTrackSelectionPage : public USimpleSelectionPage
{
    FName PurchaseSucceededAudioId;                                                   // 0x0308 (size: 0x8)
    FName PurchaseFailedAudioId;                                                      // 0x0310 (size: 0x8)
    FName AudioContextId;                                                             // 0x0318 (size: 0x8)
    class UWidgetAnimation* PurchaseSucceededAnimation;                               // 0x0320 (size: 0x8)
    class UWidgetAnimation* PurchaseFailedAnimation;                                  // 0x0328 (size: 0x8)

    void OnPurchaseSucceeded();
    void OnPurchaseFailed();
}; // Size: 0x330

class UTrackValidatedUnlockableData : public UUnlockableData
{
    int32 TrackToValidateToUnlock;                                                    // 0x0030 (size: 0x4)

}; // Size: 0x38

class UTrackValidationFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UTracksDataRetriever : public UGameInstanceSubsystem
{
}; // Size: 0x70

class UTracksManager : public UIgnitionWorldObject
{
    bool bAutomaticTracksNameGenerationEnabled;                                       // 0x01F8 (size: 0x1)

}; // Size: 0x258

class UTracksSelectionInputUIComponent : public USelectionInputUIComponent
{
    FName PurchaseInputAction;                                                        // 0x00F0 (size: 0x8)
    FName AddToFavouritesButtonId;                                                    // 0x00F8 (size: 0x8)
    FName RemoveFromFavouritesButtonId;                                               // 0x0100 (size: 0x8)
    FName RenameCustomTrackProjectButtonId;                                           // 0x0108 (size: 0x8)
    FName DeleteCustomTrackProjectButtonId;                                           // 0x0110 (size: 0x8)
    FName ShareCustomTrackProjectButtonId;                                            // 0x0118 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0120 (size: 0x8)
    FName RenameCustomTrackTransition;                                                // 0x0128 (size: 0x8)
    FName CustomTrackDeletedTransition;                                               // 0x0130 (size: 0x8)
    FName ShareTrackTransition;                                                       // 0x0138 (size: 0x8)
    bool bOverrideCustomTrackSlotOnConfirm;                                           // 0x0140 (size: 0x1)
    bool bSendAnalytics;                                                              // 0x0141 (size: 0x1)
    FName OverrideCustomTrackSlotDialogID;                                            // 0x0144 (size: 0x8)
    EIgnitionDialogResponse OverrideCustomTrackSlotDialogConfirmResponse;             // 0x014C (size: 0x1)
    class UIgnitionDialog* ConfirmDialog;                                             // 0x0150 (size: 0x8)

}; // Size: 0x160

class UTravelFsmState : public UIgnitionFsmState
{
    bool bIsServerTravel;                                                             // 0x0048 (size: 0x1)
    FString Level;                                                                    // 0x0050 (size: 0x10)
    FName GameModeId;                                                                 // 0x0060 (size: 0x8)
    FString AdditionalOptions;                                                        // 0x0068 (size: 0x10)
    FName EntryPoint;                                                                 // 0x0078 (size: 0x8)
    bool bIsAbsoluteTravel;                                                           // 0x0080 (size: 0x1)
    bool bListen;                                                                     // 0x0081 (size: 0x1)
    TSubclassOf<class UIgnitionLoadingScreen> LoadingScreenClass;                     // 0x0088 (size: 0x8)

}; // Size: 0x90

class UTutorialAchievementRestoreFSMStateBehavior : public UIgnitionFsmStateBehavior
{
}; // Size: 0x28

class UTutorialDialog : public UGameSpecificDialog
{
    class UWidgetSwitcher* TutorialSwitcher;                                          // 0x0458 (size: 0x8)

}; // Size: 0x460

class UTutorialOverlayWidget : public UGameSpecificOverlay
{
    class UGameNavigationButton* TutorialButtonContinue;                              // 0x0290 (size: 0x8)
    class UWidgetSwitcher* TutorialSwitcher;                                          // 0x0298 (size: 0x8)

    void OnContinuePressed(class UIgnitionButtonUserWidget* Button);
}; // Size: 0x2B0

class UUGCBaseRemoteData : public UIgnitionRemoteGameData
{
}; // Size: 0x138

class UUGCBaseRemoteDataManager : public UIgnitionRemoteGameDataManager
{

    void OnFileRemoved(int32 StatusCodeResponse, FString RemovedFile);
}; // Size: 0x3A0

class UUGCBrowsingDataSourceUIComponent : public UIgnitionWorldObject
{
    TArray<FName> Categories;                                                         // 0x0028 (size: 0x10)
    FName FavoritesFilterKey;                                                         // 0x0038 (size: 0x8)
    FName DevChoiceCategory;                                                          // 0x0040 (size: 0x8)
    FName DevChoiceTag;                                                               // 0x0048 (size: 0x8)
    FName MostLikedCategory;                                                          // 0x0050 (size: 0x8)
    FName WeeklyMostLikedCategory;                                                    // 0x0058 (size: 0x8)
    FName MonthlyMostLikedCategory;                                                   // 0x0060 (size: 0x8)
    FName ContestCategory;                                                            // 0x0068 (size: 0x8)
    TArray<FName> RemovedCategoriesInContestFlows;                                    // 0x0070 (size: 0x10)

}; // Size: 0x80

class UUGCCategoryItemModel : public UItemModel
{
}; // Size: 0x40

class UUGCCheckLimitationsFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FName DialogUGCDisabledId;                                                        // 0x0028 (size: 0x8)
    FName DialogUGCDisabledLayer;                                                     // 0x0030 (size: 0x8)
    bool bShowDialogEverytimeOnEnter;                                                 // 0x0038 (size: 0x1)
    class UIgnitionDialog* UGCLimitationsDialog;                                      // 0x0040 (size: 0x8)

}; // Size: 0x48

class UUGCContestAvailabilityCheckFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    FName BackTransition;                                                             // 0x0050 (size: 0x8)
    FName DialogContestUnavailableId;                                                 // 0x0058 (size: 0x8)
    class UIgnitionDialog* Dialog;                                                    // 0x0060 (size: 0x8)

}; // Size: 0x68

class UUGCContestEulaCheckFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    FName ProceedEulaAlreadyAcceptedTransition;                                       // 0x0050 (size: 0x8)
    FName BackTransition;                                                             // 0x0058 (size: 0x8)
    FName ContestAgreementDialogId;                                                   // 0x0060 (size: 0x8)
    FString EulaWebsiteParamName;                                                     // 0x0068 (size: 0x10)
    class UIgnitionDialog* Dialog;                                                    // 0x0078 (size: 0x8)

}; // Size: 0x90

class UUGCContestManager : public UIgnitionWorldObject
{

    void OnContestTimerRetrieved(const FName& ContestKey);
    void OnContestTimerExpired(const FName& ContestKey);
    void OnContestDataRetrievalCompletedCallback();
}; // Size: 0x48

class UUGCContestManagerConfig : public UDataAsset
{
    float RepeatTimerDownloadIntervalSeconds;                                         // 0x0030 (size: 0x4)

}; // Size: 0x38

class UUGCContestTimerManager : public UIgnitionWorldObject
{
    TArray<FUGCContestTimerData> PastLiveryContestTimers;                             // 0x00A0 (size: 0x10)

    class UUGCContestTimerManager* Get();
}; // Size: 0xB8

class UUGCLiveryContestRepeatTimersDownloadCheckFsmState : public UIgnitionFsmState
{
    FName ProceedDownloadTransition;                                                  // 0x0048 (size: 0x8)
    FName ProceedSkipDownloadTransition;                                              // 0x0050 (size: 0x8)

}; // Size: 0x58

class UUGCPlayerProfileOptionsConfiguration : public UProfileOptionsConfiguration
{
}; // Size: 0xE8

class UUGCQueryType : public UObject
{
    int32 PageSize;                                                                   // 0x0028 (size: 0x4)
    EUGCCacheDestination CacheDestination;                                            // 0x002C (size: 0x1)
    bool bSaveNumberOfElementsForFutureQueries;                                       // 0x002D (size: 0x1)

}; // Size: 0x30

class UUGCRewardDialog : public UGameSpecificDialog
{
    int32 AddedCoins;                                                                 // 0x0458 (size: 0x4)
    int32 AddedGears;                                                                 // 0x045C (size: 0x4)

}; // Size: 0x460

class UUGCRewardDialogFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FName DialogName;                                                                 // 0x0028 (size: 0x8)
    FName DialogLayerName;                                                            // 0x0030 (size: 0x8)
    TSubclassOf<class UUGCRewardDialog> RewardDialogClass;                            // 0x0038 (size: 0x8)

}; // Size: 0x48

class UUGCUtilityFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UUIFsmStateBehaviourComponent : public UIgnitionWorldObject
{
    TWeakObjectPtr<class UIgnitionWidget> WidgetPtr;                                  // 0x0078 (size: 0x8)

    void InternalOnNavigationButtonInteraction(const FName& InButtonId);
}; // Size: 0x90

class UUnlockableConstants : public UDataAsset
{
    TMap<class FName, class UUnlockableData*> Achievements;                           // 0x0030 (size: 0x50)

}; // Size: 0x80

class UUnlockableData : public UObject
{
}; // Size: 0x30

class UUnlockablesManager : public UIgnitionWorldObject
{
    TArray<FUnlockableDefinition> AchievementDefinitions;                             // 0x0028 (size: 0x10)
    class UPlayerProfile* PlayerProfile;                                              // 0x0088 (size: 0x8)

    void OnVehicleUpgraded(int32 PrevRarityIndex, const FVehicleCollectionData& Vehicle);
    void OnTotalShopPurchasesCounterChanged();
    void OnGearsChanged(int32 Total, int32 Delta);
    void OnCoinsChanged(int32 Total, int32 Delta);
}; // Size: 0xA0

class UUpgradeEASAuthenticationBehaviourFsmState : public UIgnitionFsmState
{
    bool bForceUpgrade;                                                               // 0x0048 (size: 0x1)
    EAuthenticationUpgradeBehaviour TargetBehaviour;                                  // 0x0049 (size: 0x1)
    FName ProceedTransition;                                                          // 0x004C (size: 0x8)

}; // Size: 0x58

class UUpgradedCommonDLCVehicleUnlockableData : public UUnlockableData
{
    int32 VehiclesToUpgrade;                                                          // 0x0030 (size: 0x4)
    FName DLCId;                                                                      // 0x0034 (size: 0x8)

}; // Size: 0x40

class UUpgradedCommonVehicleUnlockableData : public UUnlockableData
{
    int32 VehiclesToUpgrade;                                                          // 0x0030 (size: 0x4)

}; // Size: 0x38

class UUpgradedRareVehicleUnlockableData : public UUnlockableData
{
    int32 VehiclesToUpgrade;                                                          // 0x0030 (size: 0x4)

}; // Size: 0x38

class UUploadCustomTrackFSMState : public UUploadItemFsmState
{
    class UTracksManager* TracksManager;                                              // 0x0148 (size: 0x8)

}; // Size: 0x158

class UUploadItemFsmState : public UIgnitionFsmState
{
    TSubclassOf<class USaveCustomTrackPage> PageClass;                                // 0x0048 (size: 0x8)
    FName BackButtonId;                                                               // 0x0050 (size: 0x8)
    FName UploadButtonId;                                                             // 0x0058 (size: 0x8)
    FName EditTextEntryButtonId;                                                      // 0x0060 (size: 0x8)
    FName NoFreeSlotsTransition;                                                      // 0x0068 (size: 0x8)
    FName BackTransition;                                                             // 0x0070 (size: 0x8)
    FName ProceedTransition;                                                          // 0x0078 (size: 0x8)
    FName RetryTransition;                                                            // 0x0080 (size: 0x8)
    float MinSecondsWaiting;                                                          // 0x0088 (size: 0x4)
    EIgnitionDialogResponse ErrorDialogRetryResponse;                                 // 0x00A8 (size: 0x1)
    FName FileExistsDialogID;                                                         // 0x00AC (size: 0x8)
    FName NoSlotDialogID;                                                             // 0x00B4 (size: 0x8)
    FName NoSpaceDialogID;                                                            // 0x00BC (size: 0x8)
    FName NoSpaceDialogIDNoParam;                                                     // 0x00C4 (size: 0x8)
    FName ShareFailedDialogID;                                                        // 0x00CC (size: 0x8)
    FName ShareFailedDialogIDNoParam;                                                 // 0x00D4 (size: 0x8)
    FName ShareSucceededDialogID;                                                     // 0x00DC (size: 0x8)
    FName InvalidNameDialogID;                                                        // 0x00E4 (size: 0x8)
    FString NetworkParam;                                                             // 0x00F0 (size: 0x10)
    class USaveCustomTrackPage* Page;                                                 // 0x0100 (size: 0x8)
    class UUGCBaseRemoteDataManager* RemoteDataManager;                               // 0x0108 (size: 0x8)
    class UIgnitionDialog* CurrentDialog;                                             // 0x0110 (size: 0x8)

    void OnPageFocusTypeChanged(ESaveCustomTrackPageFocusType InFocusType);
    void OnMessageSanitizerResponse(bool bSuccess, FString Sanitized);
    void OnItemUploaded(int32 StatusCodeResponse, FString UniqueName, FString FileId);
    void OnItemCountReceived(int32 StatusCodeResponse, const TArray<FString>& BrowsedIds, int32 TotalNum, FBPDelegateHandle CallId);
    void OnButtonInteraction(const FName& InButtonId);
}; // Size: 0x148

class UUploadLiveryFsmState : public UUploadItemFsmState
{
    class UProjectionEditorLocalProjectsManager* LiveryProjectsManager;               // 0x0148 (size: 0x8)

}; // Size: 0x150

class UUploadLiverySceneRefreshFsmState : public UIgnitionFsmState
{
    FName ProceedTransition;                                                          // 0x0048 (size: 0x8)
    EGameMenuSceneManagerMode SceneManagerMode;                                       // 0x0050 (size: 0x1)
    TSubclassOf<class UGameSpecificOverlay> SingleScreenLoadingOverlay;               // 0x0058 (size: 0x8)
    class UGameSpecificOverlay* LoadingOverlay;                                       // 0x0060 (size: 0x8)
    class AGameMenuSceneManager* MenuSceneManager;                                    // 0x0068 (size: 0x8)

    void OnMenuSceneManagerGenericEvent(EGameMenuSceneManagerMode Mode, int32 PlayCntrlIdx, EGameMenuSceneGenericEvent Event);
}; // Size: 0x70

class UVariantColorSelectionItemModel : public USelectionItemModel
{
    FColor Color;                                                                     // 0x0050 (size: 0x4)

}; // Size: 0x58

class UVariantSlotSelectionItemModel : public USelectionItemModel
{
    FName VariantID;                                                                  // 0x0050 (size: 0x8)
    FName IconName;                                                                   // 0x0058 (size: 0x8)
    bool bIsFavorite;                                                                 // 0x0060 (size: 0x1)
    bool bIsCurrentItem;                                                              // 0x0061 (size: 0x1)
    bool bIsAvailable;                                                                // 0x0062 (size: 0x1)
    bool bCanBePurchased;                                                             // 0x0063 (size: 0x1)
    bool bIsLockedByDLC;                                                              // 0x0064 (size: 0x1)
    bool bIsLockedByCareer;                                                           // 0x0065 (size: 0x1)
    FName DLCId;                                                                      // 0x0068 (size: 0x8)
    bool bIsBundledDLC;                                                               // 0x0070 (size: 0x1)
    FRacingSeasonItemModelData RacingSeasonData;                                      // 0x0080 (size: 0x20)

    bool IsFree();
    bool IsDisabled();
    FText GetPriceText();
}; // Size: 0xA0

class UVehicleAudioBoostBinder : public UIgnitionAudioFlexBinder
{
    FName StartingGridFlamePlayMacro;                                                 // 0x0038 (size: 0x8)
    FName StartingGridFlameStopMacro;                                                 // 0x0040 (size: 0x8)
    FName StartingGridFailPlayMacro;                                                  // 0x0048 (size: 0x8)
    FName ActivateManualMacro;                                                        // 0x0050 (size: 0x8)
    FName DeactivateManualMacro;                                                      // 0x0058 (size: 0x8)
    FName ActivateForcedMacro;                                                        // 0x0060 (size: 0x8)
    FName DeactivateForcedMacro;                                                      // 0x0068 (size: 0x8)
    FName FailMacro;                                                                  // 0x0070 (size: 0x8)
    FName BoostChargeMacro;                                                           // 0x0078 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostElement;                                   // 0x0088 (size: 0x8)

    void OnSoundRequested(bool bActivate);
    void BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState);
}; // Size: 0x90

class UVehicleAudioFakeEngineBinder : public UIgnitionAudioFlexBinder
{
    FName InitMacro;                                                                  // 0x0038 (size: 0x8)
    FName ThrottleMacro;                                                              // 0x0040 (size: 0x8)
    FName ThrottlePadMacro;                                                           // 0x0048 (size: 0x8)
    FName RpmMacro;                                                                   // 0x0050 (size: 0x8)
    FName GearMacro;                                                                  // 0x0058 (size: 0x8)
    FName FramedMacro;                                                                // 0x0060 (size: 0x8)
    FName SpeedMacro;                                                                 // 0x0068 (size: 0x8)
    float RTPC_MaxSpeedKmH;                                                           // 0x0070 (size: 0x4)
    FName DeinitMacro;                                                                // 0x0074 (size: 0x8)
    class UVehicleEffectsComponent* EffectCompo;                                      // 0x0080 (size: 0x8)

}; // Size: 0x88

class UVehicleAudioGenericPowerUpBinder : public UIgnitionAudioFlexBinder
{
    FDataTableRowHandle PresetHandle;                                                 // 0x0038 (size: 0x10)
    FName ActivateMacro;                                                              // 0x0048 (size: 0x8)
    FName DeactivateMacro;                                                            // 0x0050 (size: 0x8)
    bool bTickOnActivation;                                                           // 0x0058 (size: 0x1)
    bool bUseFullDuration;                                                            // 0x0059 (size: 0x1)

    void PowerUpStateChanged(const FName& InPresetName, bool InActivated);
}; // Size: 0x60

class UVehicleAvoidanceInfo : public UInteractiveObjectInfo
{
    FVehicleInfoParams FarZoneParams;                                                 // 0x0048 (size: 0x7C8)
    FVehicleInfoParams MediumZoneParams;                                              // 0x0810 (size: 0x7C8)
    FVehicleInfoParams NearZoneParams;                                                // 0x0FD8 (size: 0x7C8)
    float AdditionalWidthOffset;                                                      // 0x17A0 (size: 0x4)
    float GaussianMul;                                                                // 0x17A4 (size: 0x4)
    float TrapezoidMul;                                                               // 0x17A8 (size: 0x4)
    bool bShowDebug;                                                                  // 0x17AC (size: 0x1)
    float TextZOffset;                                                                // 0x17B0 (size: 0x4)
    float TextScale;                                                                  // 0x17B4 (size: 0x4)
    class UGameCurveFollower* CurveFollower;                                          // 0x17B8 (size: 0x8)
    class AGameBaseVehicle* VehiclePawn;                                              // 0x17C0 (size: 0x8)
    class AGameBaseVehicle* AIVehicle;                                                // 0x17C8 (size: 0x8)
    class UGameCurveFollower* AICurveFollower;                                        // 0x17D0 (size: 0x8)
    class AIgnitionCompetitionGameState* GameState;                                   // 0x17D8 (size: 0x8)

}; // Size: 0x1838

class UVehicleBoostChargePowerUpBinder : public UVehicleAudioGenericPowerUpBinder
{
    FName BoostChargeMacro;                                                           // 0x0060 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostElement;                                   // 0x0068 (size: 0x8)

}; // Size: 0x70

class UVehicleBoostDataAsset : public UIgnitionDataAsset
{
    TSubclassOf<class UArcadeBoostVehicleElement> BoostElementClass;                  // 0x0040 (size: 0x8)

}; // Size: 0x48

class UVehicleBoostHUDLogicComponent : public UIgnitionActorComponent
{
    class UArcadeBoostVehicleElement* BoostElement;                                   // 0x0140 (size: 0x8)
    class UVehicleTimedStartingGridComponent* StartingGridComponent;                  // 0x0148 (size: 0x8)
    class UHUDVehicleEffectAsset* VehicleEffectAsset;                                 // 0x0150 (size: 0x8)

    void VehicleEffectChanged__DelegateSignature(const FName& InPresetName, bool bInActive);
    void VehicleBoostConditionChangeDelegate__DelegateSignature(bool bActivated);
    void PowerUpEffectChanged(const FName& InPresetName, bool Inactive);
    void PowerUpChanged(const FName& InPresetName, bool Inactive);
    void OnVehicleInitialized();
    bool IsValid();
    bool IsInfinite();
    bool IsFullyCharged();
    bool IsFastCharging();
    bool IsBoostInUse();
    bool HasSlots();
    float GetSlotFuelPercentage(int32 SlotIndex);
    float GetContinousFuelPercentage();
    int32 GetBoostSlotInUse();
    int32 GetBoostCapacityAsSlots();
    bool BosterSlamMustBlink();
}; // Size: 0x180

class UVehicleCatchUpComponent : public UActorComponent
{
    TArray<float> BoostMultiplierByPosition;                                          // 0x00B8 (size: 0x10)
    float DefaultValue;                                                               // 0x00C8 (size: 0x4)
    FName EntryName;                                                                  // 0x00CC (size: 0x8)
    class UArcadeBoostVehicleElement* BoostElement;                                   // 0x00D8 (size: 0x8)
    class UIgnitionCompetitionResultComponent* RaceResultManager;                     // 0x00E0 (size: 0x8)
    class UTuningComponent* TuningComponent;                                          // 0x00E8 (size: 0x8)
    FName CompetitorId;                                                               // 0x00F0 (size: 0x8)
    bool bTimedCompetition;                                                           // 0x00F8 (size: 0x1)

}; // Size: 0x100

class UVehicleChargedStartingGridComponent : public UVehicleStartingGridComponent
{
    float SmallFlameDuration;                                                         // 0x0108 (size: 0x4)
    FStartingGridEffectParameters SmallFlameParameters;                               // 0x010C (size: 0x24)
    float TotalBarCharge;                                                             // 0x0130 (size: 0x4)
    float InitialBarCharge;                                                           // 0x0134 (size: 0x4)
    TArray<FChargedStartingGridBarConfiguration> BarConfiguration;                    // 0x0138 (size: 0x10)
    class AGameSemaphoreActor* GameSemaphore;                                         // 0x0148 (size: 0x8)
    class AGameBaseVehicle* GameVehicle;                                              // 0x0150 (size: 0x8)
    class UPhysicsVehicleMovementComponent* MovementComponent;                        // 0x0158 (size: 0x8)
    bool bSmallFlameRequested;                                                        // 0x0173 (size: 0x1)
    float FinalBarPercentage;                                                         // 0x0174 (size: 0x4)

    void TurnOffSmallFlame();
    void TurnOffBoost();
    void ServerRequestSmallFlame();
    void ServerRequestBoost(float BarPercentage);
    void OnRep_RequestSmallFlame();
    void OnRep_RequestBoost();
}; // Size: 0x188

class UVehicleCheckpointComponent : public UIgnitionActorComponent
{
    class AGameCheckpointManager* Manager;                                            // 0x00C8 (size: 0x8)
    FVehicleCheckpointComponentOnStateChanged OnStateChanged;                         // 0x00D0 (size: 0x10)
    void StateChangedDelegate();
    FVehicleCheckpointComponentOnCheckPointPassed OnCheckPointPassed;                 // 0x00E0 (size: 0x10)
    void CheckpointPassedDelegate(int32 CheckpointIdx);
    FVehicleCheckpointComponentOnCheckpointStatusRestore OnCheckpointStatusRestore;   // 0x00F0 (size: 0x10)
    void CheckpointStatusRestore(int32 CheckpointIdx, int32 Lap);
    FVehicleCheckpointComponentOnRespawnRequest OnRespawnRequest;                     // 0x0100 (size: 0x10)
    void CheckpointPassedDelegate(int32 CheckpointIdx);
    FVehicleCheckpointComponentOnCheckpointLapStarted OnCheckpointLapStarted;         // 0x0110 (size: 0x10)
    void CheckpointLapStartedDelegate(int32 Lap);
    FVehicleCheckpointComponentOnCheckpointLapFinished OnCheckpointLapFinished;       // 0x0120 (size: 0x10)
    void CheckpointLapFinishedDelegate(int32 Lap);
    FVehicleCheckpointComponentOnCheckpointLapBacktracked OnCheckpointLapBacktracked; // 0x0130 (size: 0x10)
    void CheckpointLapBacktrackedDelegate(int32 Lap);
    FCheckPointStatus CurrentStatus;                                                  // 0x0140 (size: 0x24)
    FCheckPointStatus LastStatus;                                                     // 0x0164 (size: 0x24)
    class UAkComponent* CheckpointSoundComponent;                                     // 0x0190 (size: 0x8)

}; // Size: 0x198

class UVehicleCollectionManager : public UIgnitionWorldObject
{
    TArray<FVehicleCollectionData> VehicleCollection;                                 // 0x0078 (size: 0x10)

}; // Size: 0xA0

class UVehicleColorDataAsset : public UIgnitionDataAsset
{
    bool EnableCustomization;                                                         // 0x0040 (size: 0x1)
    FLinearColor Color;                                                               // 0x0044 (size: 0x10)

}; // Size: 0x58

class UVehicleCustomizedCondition : public UFsmStateFlowCondition
{
}; // Size: 0x28

class UVehicleDataRetriever : public UGameInstanceSubsystem
{

    class UVehicleDataRetriever* Get(const class UObject* WorldContextObject);
}; // Size: 0x1D8

class UVehicleDummyTrackerComponent : public UActorComponent
{
    TArray<class UIgnitionSplineInterface*> SplineCompos;                             // 0x00B8 (size: 0x10)

}; // Size: 0xD8

class UVehicleEffectsComponent : public UActorComponent
{
    FVehicleEffectsComponentOnBoostStateChange OnBoostStateChange;                    // 0x00C0 (size: 0x10)
    void BoostDelegate(EVehicleBoostState OldState, EVehicleBoostState NewState);
    float BoostFilterAttackTimeConst;                                                 // 0x00D0 (size: 0x4)
    float BoostFilterReleaseTimeConst;                                                // 0x00D4 (size: 0x4)
    float BoostThresh;                                                                // 0x00D8 (size: 0x4)
    float BoostFailTime;                                                              // 0x00DC (size: 0x4)
    FVehicleEffectsComponentOnPowerUpStateChange OnPowerUpStateChange;                // 0x00E0 (size: 0x10)
    void PowerUpDelegate(const FName& PresetName, bool Active);
    FVehicleEffectsComponentOnPowerUpEffectStateChange OnPowerUpEffectStateChange;    // 0x00F0 (size: 0x10)
    void PowerUpDelegate(const FName& PresetName, bool Active);
    float PowerUpFilterAttackTimeConst;                                               // 0x0100 (size: 0x4)
    float PowerUpFilterReleaseTimeConst;                                              // 0x0104 (size: 0x4)
    float PowerUpThresh;                                                              // 0x0108 (size: 0x4)
    FVehicleMaterialPowerUpEffectManager MaterialPowerUpEffectManager;                // 0x0110 (size: 0x38)
    FRuntimeFloatCurve FakeRpmCurve;                                                  // 0x0148 (size: 0x88)
    FRuntimeFloatCurve FakeGearCurve;                                                 // 0x01D0 (size: 0x88)
    float FakeBackfireProbability;                                                    // 0x0258 (size: 0x4)
    float FakeThrottleFilterTimeConst;                                                // 0x025C (size: 0x4)
    float SpeedFilterTimeConst;                                                       // 0x0260 (size: 0x4)
    float DecSpeedFilterTimeConst;                                                    // 0x0264 (size: 0x4)
    float SpeedFilterThreshold;                                                       // 0x0268 (size: 0x4)
    float ThrottlePauseDuration;                                                      // 0x026C (size: 0x4)
    float RpmBlendDuration;                                                           // 0x0270 (size: 0x4)
    float RealRpmFilterTimeConst;                                                     // 0x0274 (size: 0x4)
    float SwitchRPMSpeedThreshold;                                                    // 0x0278 (size: 0x4)
    class UPhysicsVehicle* PhysicsVehicle;                                            // 0x0280 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostElement;                                   // 0x0288 (size: 0x8)
    class UPowerUpVehicleElement* PowerUpElement;                                     // 0x0290 (size: 0x8)
    FDataTableRowHandle TeslaEffectPresetHandle;                                      // 0x0390 (size: 0x10)

}; // Size: 0x3B0

class UVehicleMaterialDataAsset : public UIgnitionDataAsset
{
    FLinearColor PBRColor;                                                            // 0x0040 (size: 0x10)
    bool RemoveClearCoatLogo;                                                         // 0x0050 (size: 0x1)
    bool FlakesEnable;                                                                // 0x0051 (size: 0x1)
    float BinderOpacity;                                                              // 0x0054 (size: 0x4)
    float Density;                                                                    // 0x0058 (size: 0x4)
    float DensityMin;                                                                 // 0x005C (size: 0x4)
    float NormalIntensity;                                                            // 0x0060 (size: 0x4)
    float Size;                                                                       // 0x0064 (size: 0x4)
    float TintWeight;                                                                 // 0x0068 (size: 0x4)
    FLinearColor TintA;                                                               // 0x006C (size: 0x10)
    FLinearColor TintB;                                                               // 0x007C (size: 0x10)

}; // Size: 0x90

class UVehicleMusicBinder : public UIgnitionAudioFlexBinder
{
    FString RTPC_Speed;                                                               // 0x0038 (size: 0x10)
    float RTPC_MaxSpeedKmH;                                                           // 0x0048 (size: 0x4)
    FString RTPC_Boost;                                                               // 0x0050 (size: 0x10)
    FString RTPC_TrackProgression;                                                    // 0x0060 (size: 0x10)
    FString RTPC_PlayerPosition;                                                      // 0x0070 (size: 0x10)
    int32 DefaultPlayerPosition;                                                      // 0x0080 (size: 0x4)
    FString RTPC_OffRoad;                                                             // 0x0088 (size: 0x10)
    class UIgnitionAudioEvent* LastLapAudioEvent;                                     // 0x0098 (size: 0x8)
    FString RTPC_Loop;                                                                // 0x00A0 (size: 0x10)
    FString RTPC_Jump;                                                                // 0x00B0 (size: 0x10)
    class UIgnitionAudioEvent* StartJumpAudioEvent;                                   // 0x00C0 (size: 0x8)
    class UIgnitionAudioEvent* StopJumpAudioEvent;                                    // 0x00C8 (size: 0x8)
    FMusicBinderJumpParameters JumpParameters;                                        // 0x00D0 (size: 0x20)
    FMusicBinderLoopParameters LoopParameters;                                        // 0x00F0 (size: 0x14)
    TArray<FMusicBinderPowerUpRTPC> MusicPowerUps;                                    // 0x0108 (size: 0x10)
    FString RTPC_Overtake;                                                            // 0x0118 (size: 0x10)
    FMusicBinderOvertakeParameters OvertakeParameters;                                // 0x0128 (size: 0x18)
    class UIgnitionAudioEvent* NoOvertakeAudioEvent;                                  // 0x0140 (size: 0x8)
    class AGameBaseVehicle* Vehicle;                                                  // 0x01A8 (size: 0x8)
    class UVehicleMusicBinder* LiveParameters;                                        // 0x01C8 (size: 0x8)

    void PowerUpEffectChanged(const FName& InPresetName, bool Inactive);
    void PowerUpChanged(const FName& InPresetName, bool Inactive);
    void OnVeicleFinished(FName InCompetitorId);
    void OnVehicleRespawned(class AIgnitionVehiclePawn* Sender);
}; // Size: 0x1E8

class UVehiclePhysicsDataAsset : public UIgnitionDataAsset
{
    TMap<class FName, class FVehiclePhysicsConfig> VehiclePhysicsConfig;              // 0x0040 (size: 0x50)

}; // Size: 0x90

class UVehicleRaceEventsComponent : public UActorComponent
{

    void OnReplayTimeSkip(float Step);
}; // Size: 0xC0

class UVehicleRespawnPointComponent : public UIgnitionActorComponent
{
    float FirstValidPointOffset;                                                      // 0x00C0 (size: 0x4)
    class UCurve* RespawnCurve;                                                       // 0x00C8 (size: 0x8)
    float RespawnCurveDistance;                                                       // 0x00D0 (size: 0x4)
    float UnderRoadDistance;                                                          // 0x00D4 (size: 0x4)
    class UGameCurveFollower* CurveFollower;                                          // 0x00D8 (size: 0x8)
    class ARacelineManager* RacelineManager;                                          // 0x00E0 (size: 0x8)
    class UVehicleCheckpointComponent* CheckpointComponent;                           // 0x00F8 (size: 0x8)

    void LapStarted(int32 Lap);
    void LapFinished(int32 Lap);
    void EnableCheckpointMissedCheck(bool bEnable);
}; // Size: 0x110

class UVehicleSFXAudioDataAsset : public UIgnitionDataAsset
{
    TMap<class FString, class FString> EventMap;                                      // 0x0040 (size: 0x50)
    TSet<FString> AudioBankNames;                                                     // 0x0090 (size: 0x50)

}; // Size: 0xE0

class UVehicleSelectionItemModel : public USelectionItemModel
{
    FCollectionVehicleModelUIData CollectionVehicleData;                              // 0x0050 (size: 0x18)
    FVehicleModelUIData VehicleData;                                                  // 0x0068 (size: 0x90)
    bool bIsVehicleOwned;                                                             // 0x00F8 (size: 0x1)
    FName LiveryName;                                                                 // 0x00FC (size: 0x8)
    FRacingSeasonItemModelData RacingSeasonData;                                      // 0x0108 (size: 0x20)
    class UTexture2D* LiveryTexture;                                                  // 0x0128 (size: 0x8)

    TSoftObjectPtr<UTexture2D> GetSnapshotTexture();
}; // Size: 0x130

class UVehicleStartingGridComponent : public UIgnitionActorComponent
{
    FVehicleStartingGridComponentEffectRequested EffectRequested;                     // 0x00C0 (size: 0x10)
    void StartingGridEffectDelegate(bool bActivate);
    FVehicleStartingGridComponentOnSemaphoreStartedEvent OnSemaphoreStartedEvent;     // 0x00D0 (size: 0x10)
    void OnSemaphoreStartedDelegate();

}; // Size: 0x108

class UVehicleTimedStartingGridComponent : public UVehicleStartingGridComponent
{
    TArray<FTimedStartingGridInterval> TimeIntervals;                                 // 0x0108 (size: 0x10)
    float FailShakeDuration;                                                          // 0x0118 (size: 0x4)
    FStartingGridEffectParameters FailEffectParameters;                               // 0x011C (size: 0x24)
    class AGameSemaphoreActor* GameSemaphore;                                         // 0x0150 (size: 0x8)
    class AGameBaseVehicle* GameVehicle;                                              // 0x0158 (size: 0x8)
    class UPhysicsVehicleMovementComponent* MoveComp;                                 // 0x0160 (size: 0x8)
    class UArcadeBoostVehicleElement* BoostElement;                                   // 0x0168 (size: 0x8)
    class UStartingGridShakeVehicleElement* StartingGridShakeElement;                 // 0x0170 (size: 0x8)
    float RepFinalFuel;                                                               // 0x0178 (size: 0x4)
    int32 RepTimeIntervalIndex;                                                       // 0x017C (size: 0x4)
    int32 RepShakeState;                                                              // 0x0180 (size: 0x4)

    void ServerTurnOffShake();
    void ServerSetBoostFuel(float BoostFuel, int32 TimeIntIndex);
    void ServerRequestFlame(int32 TimeIntIndex);
    void OnRep_TurnOffShake();
    void OnRep_SetBoostFuel();
    void OnRep_RequestFlame();
}; // Size: 0x1B0

class UVehicleVelocityBinder : public UIgnitionAudioFlexBinder
{
    class UPhysicsVehicle* PhysicsVehicle;                                            // 0x0038 (size: 0x8)

}; // Size: 0x40

class UVehiclesInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UVictoryCounterItemModel : public UItemModel
{
    int32 NumVictories;                                                               // 0x0030 (size: 0x4)
    FString CompetitorName;                                                           // 0x0038 (size: 0x10)
    bool isWinning;                                                                   // 0x0048 (size: 0x1)
    bool ShowGoldPlate;                                                               // 0x0049 (size: 0x1)
    int32 PlayerIndex;                                                                // 0x004C (size: 0x4)

}; // Size: 0x50

class UVideoBackground : public UGameSpecificBackground
{
    class UGamePlayCutsceneWidget* VideoPlayerWidget;                                 // 0x02A8 (size: 0x8)

}; // Size: 0x2B0

class UVideoBackgroundFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    EVideoBackgroundContext VideoType;                                                // 0x0028 (size: 0x1)
    bool ShowOverlayOnEnter;                                                          // 0x0029 (size: 0x1)
    bool ShowOverlayOnExit;                                                           // 0x002A (size: 0x1)
    bool HideOverlayOnEnter;                                                          // 0x002B (size: 0x1)
    bool HideOverlayOnExit;                                                           // 0x002C (size: 0x1)
    bool ShowCarAnimationOnEnter;                                                     // 0x002D (size: 0x1)
    bool ShowCarAnimationOnExit;                                                      // 0x002E (size: 0x1)
    bool ChangeCarOnShow;                                                             // 0x002F (size: 0x1)
    bool HideCarAnimationOnEnter;                                                     // 0x0030 (size: 0x1)
    bool HideCarAnimationOnExit;                                                      // 0x0031 (size: 0x1)

}; // Size: 0x58

class UVideoBackgroundSubsystem : public ULocalPlayerSubsystem
{
    TWeakObjectPtr<class UVideoBackground> VideoBackground;                           // 0x0030 (size: 0x8)
    TWeakObjectPtr<class UMenuCarAnimationBackground> CarAnimationBackground;         // 0x0038 (size: 0x8)

}; // Size: 0x50

class UVideoBackgroundSubsystemConfig : public UDataAsset
{
    TSubclassOf<class UVideoBackground> BackgroundClass;                              // 0x0030 (size: 0x8)
    FName LayerName;                                                                  // 0x0038 (size: 0x8)
    FString MainMenuVideoSource;                                                      // 0x0040 (size: 0x10)
    TSubclassOf<class UMenuCarAnimationBackground> CarAnimationBackgroundClass;       // 0x0050 (size: 0x8)
    FName CarAnimationLayerName;                                                      // 0x0058 (size: 0x8)
    TArray<FName> DefaultCarAnimationKeys;                                            // 0x0060 (size: 0x10)
    TMap<class FName, class FCarAnimationKeysList> CarAnimationKeysByRacingSeasonDLCKey; // 0x0070 (size: 0x50)

}; // Size: 0xC0

class UVideoOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour
{
    FName AdvancedOptionLabel;                                                        // 0x0160 (size: 0x8)
    FName ResolutionDialogId;                                                         // 0x0168 (size: 0x8)
    FName WindowedModeDialogId;                                                       // 0x0170 (size: 0x8)
    TMap<class FName, class FVideoSettingsPresetRow> PresetsMap;                      // 0x0188 (size: 0x50)
    class UIgnitionDialog* ConfirmationDialog;                                        // 0x01D8 (size: 0x8)

}; // Size: 0x1F0

class UVideoSettingsManager : public UIgnitionWorldObject
{
    class UDataTable* PresetsDataTable;                                               // 0x0038 (size: 0x8)
    FVideoSettings DefaultValues;                                                     // 0x0040 (size: 0xB0)
    FName DefaultDLSSEnabledValue;                                                    // 0x00F0 (size: 0x8)
    FName DefaultDLSSDisabledValue;                                                   // 0x00F8 (size: 0x8)
    FName ForcedAntialiasValueForDLSS;                                                // 0x0100 (size: 0x8)
    FName ForcedResolutionScaleValueForDLSS;                                          // 0x0108 (size: 0x8)
    FName ForcedAntialiasValueForFSR;                                                 // 0x0110 (size: 0x8)
    TMap<class FName, class FFSRVideoSettingsRow> FSRSettings;                        // 0x0118 (size: 0x50)
    class UGlobalOptionAsset* VideoOptions;                                           // 0x0178 (size: 0x8)
    TArray<EVideoSettingsManagerOptionalFeatures> DisableOptionalFeatures;            // 0x0220 (size: 0x10)

    FVideoSettings GetDefaultsValues(bool bUpdateDLSS);
    void ApplyWindowSettings();
    void ApplyVideoOptions();
}; // Size: 0x230

class UVignetteBackgroundFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    bool ShowOverlayOnEnter;                                                          // 0x0028 (size: 0x1)
    bool ShowOverlayOnExit;                                                           // 0x0029 (size: 0x1)
    bool HideOverlayOnEnter;                                                          // 0x002A (size: 0x1)
    bool HideOverlayOnExit;                                                           // 0x002B (size: 0x1)

}; // Size: 0x30

class UVignetteBackgroundManager : public ULocalPlayerSubsystem
{
    class UIgnitionBackground* Background;                                            // 0x0030 (size: 0x8)

}; // Size: 0x38

class UVisibilityCondition : public UObject
{
}; // Size: 0x28

class UVoiceChatNavbarButton : public UGameNavigationButton
{
}; // Size: 0x7E0

class UVolcanoConfig : public UDataAsset
{
    FDataTableRowHandle SteamJetHandle;                                               // 0x0030 (size: 0x10)
    TArray<FSteamJetConfig> SteamJetConfigs;                                          // 0x0040 (size: 0x10)

}; // Size: 0x50

class UVotingTrackDevUGC : public UVotingTrackTypeStruct
{
}; // Size: 0x38

class UVotingTrackMixed : public UVotingTrackTypeStruct
{
    float OptionAProbability;                                                         // 0x0038 (size: 0x4)
    class UVotingTrackTypeStruct* OptionA;                                            // 0x0040 (size: 0x8)
    class UVotingTrackTypeStruct* OptionB;                                            // 0x0048 (size: 0x8)

}; // Size: 0x50

class UVotingTrackOfficial : public UVotingTrackTypeStruct
{
    bool bAllowDLC;                                                                   // 0x0038 (size: 0x1)
    bool bLockDifficulty;                                                             // 0x0039 (size: 0x1)
    FName Difficulty;                                                                 // 0x003C (size: 0x8)

}; // Size: 0x48

class UVotingTrackSelectionItemModel : public UTrackSelectionItemModel
{
    bool bIsVoted;                                                                    // 0x0190 (size: 0x1)
    int32 NumVote;                                                                    // 0x0194 (size: 0x4)

}; // Size: 0x198

class UVotingTrackTypeStruct : public UObject
{
    bool bHasBackup;                                                                  // 0x0028 (size: 0x1)
    class UVotingTrackTypeStruct* Backup;                                             // 0x0030 (size: 0x8)

}; // Size: 0x38

class UVotingTrackUGC : public UVotingTrackTypeStruct
{
    bool bHasMinLikes;                                                                // 0x0038 (size: 0x1)
    int32 MinLikes;                                                                   // 0x003C (size: 0x4)
    bool bHasMaxLikes;                                                                // 0x0040 (size: 0x1)
    int32 MaxLikes;                                                                   // 0x0044 (size: 0x4)

}; // Size: 0x48

class UWaitNotSpectatorInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UWaitUntilVehicleAreDestroyedInitCondition : public UInitializationCondition
{
}; // Size: 0x30

class UWelcomeScreenFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FName WelcomeDialogID;                                                            // 0x0028 (size: 0x8)
    class UIgnitionDialog* WelcomeDialog;                                             // 0x0030 (size: 0x8)

}; // Size: 0x38

class UWelcomeXboxOverlayWidget : public UGameSpecificOverlay
{
    class UWidgetAnimation* WelcomeAnimation;                                         // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* WelcomeText;                                            // 0x0298 (size: 0x8)
    FString WelcomeString;                                                            // 0x02A0 (size: 0x10)
    FWelcomeXboxOverlayWidgetOnEndWelcomeAnimation OnEndWelcomeAnimation;             // 0x02B0 (size: 0x10)
    void OnEndWelcomeAnimation();

}; // Size: 0x2C0

class UWreckingBallConfig : public UDataAsset
{
    float Period;                                                                     // 0x0030 (size: 0x4)
    float AmpDeg;                                                                     // 0x0034 (size: 0x4)
    FVector LocalRotationAxis;                                                        // 0x0038 (size: 0xC)
    FName MovableTag;                                                                 // 0x0044 (size: 0x8)
    FName BallCenterTag;                                                              // 0x004C (size: 0x8)
    FName CollisionMeshTag;                                                           // 0x0054 (size: 0x8)
    class UParticleSystem* HitParticleTemplate;                                       // 0x0060 (size: 0x8)
    float ImpactOffset;                                                               // 0x0068 (size: 0x4)
    float VFXDelayBetweenImpact;                                                      // 0x006C (size: 0x4)
    FDataTableRowHandle PowerUp;                                                      // 0x0070 (size: 0x10)
    float TimeEffect;                                                                 // 0x0080 (size: 0x4)
    bool DisableCollisionOnRespawn;                                                   // 0x0084 (size: 0x1)

}; // Size: 0x88

class UWreckingBallInfo : public USpecialObjectInfo
{
    float WreckingBallWidth;                                                          // 0x0540 (size: 0x4)
    class AWreckingBallActor* WreckingBall;                                           // 0x0548 (size: 0x8)
    class USceneComponent* WreckingBallCompo;                                         // 0x0550 (size: 0x8)

}; // Size: 0x5A0

class UWreckingBallRefSpeedInfo : public USpecialObjectInfo
{
    float ForceLenght;                                                                // 0x0540 (size: 0x4)
    float SplineOffset;                                                               // 0x0544 (size: 0x4)
    float TargetAlpha;                                                                // 0x0548 (size: 0x4)
    FVector2D ActivationDistance;                                                     // 0x054C (size: 0x8)
    float HalfModuleLength;                                                           // 0x0554 (size: 0x4)
    float WreckingBallWidth;                                                          // 0x0558 (size: 0x4)
    float ObjectSideOffset;                                                           // 0x055C (size: 0x4)
    float MaxRefSpeedWorkingDistance;                                                 // 0x0560 (size: 0x4)
    float MinRefSpeedWorkingDistance;                                                 // 0x0564 (size: 0x4)
    float StepSize;                                                                   // 0x0568 (size: 0x4)
    float TimeDelayInc;                                                               // 0x056C (size: 0x4)
    float MaxDelay;                                                                   // 0x0570 (size: 0x4)
    class AWreckingBallActor* WreckingBall;                                           // 0x0578 (size: 0x8)
    class UCurve* Curve;                                                              // 0x0580 (size: 0x8)

}; // Size: 0x5F0

#endif
