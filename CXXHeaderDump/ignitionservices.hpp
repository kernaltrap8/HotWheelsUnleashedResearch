#ifndef UE4SS_SDK_ignitionservices_HPP
#define UE4SS_SDK_ignitionservices_HPP

#include "ignitionservices_enums.hpp"

struct FIgnitionFsmContainerConfigTrigger
{
    EFsmContainerTriggerType Type;                                                    // 0x0000 (size: 0x1)
    FName Value;                                                                      // 0x0004 (size: 0x8)
    int32 Priority;                                                                   // 0x000C (size: 0x4)

}; // Size: 0x10

struct FIgnitionFsmStateTransitionMap
{
    TMap<class FName, class FName> TransitionToStateName;                             // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FIgnitionFsmTrigger
{
    ETriggerType Type;                                                                // 0x0000 (size: 0x1)
    FName Value;                                                                      // 0x0004 (size: 0x8)
    int32 Priority;                                                                   // 0x000C (size: 0x4)

}; // Size: 0x10

struct FIgnitionSaveSlotStructure : public FTableRowBase
{
    TSubclassOf<class UIgnitionSaveGame> SlotClass;                                   // 0x0008 (size: 0x8)
    FString SonyTitle;                                                                // 0x0010 (size: 0x10)
    FString SonySubTitle;                                                             // 0x0020 (size: 0x10)
    FString SonyDetail;                                                               // 0x0030 (size: 0x10)
    int32 PS4Size;                                                                    // 0x0040 (size: 0x4)
    FString PS4IconPath;                                                              // 0x0048 (size: 0x10)
    int32 PS5Size;                                                                    // 0x0058 (size: 0x4)
    FString PS5IconPath;                                                              // 0x0060 (size: 0x10)

}; // Size: 0x70

class UFileOpenOrderTestController : public UGauntletTestController
{
    FString GameMode;                                                                 // 0x0030 (size: 0x10)
    TArray<FString> Maps;                                                             // 0x0040 (size: 0x10)
    FString MapsRootPath;                                                             // 0x0050 (size: 0x10)
    TArray<FString> UnhandledMapsNames;                                               // 0x0060 (size: 0x10)
    FString MenuMapName;                                                              // 0x0070 (size: 0x10)
    FString StartPageStateName;                                                       // 0x0080 (size: 0x10)
    FString MenuIdleStateName;                                                        // 0x0090 (size: 0x10)
    float MenuIdleTimeout;                                                            // 0x00A0 (size: 0x4)

}; // Size: 0xD8

class UIgnitionCompositeFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TArray<class UIgnitionFsmStateBehavior*> StateBehaviors;                          // 0x0028 (size: 0x10)

    void GetInternalStateBehaviorsByType(TSubclassOf<class UIgnitionFsmStateBehavior> Class, TArray<class UIgnitionFsmStateBehavior*>& OutStateBehaviors);
    void BeforeOnUpdate(const float InDeltaTime);
    void BeforeOnExit();
    void BeforeOnEnter();
    void BeforeOnAction(FString Action, FString Parameter);
}; // Size: 0x38

class UIgnitionDPIScalingRule : public UDPICustomScalingRule
{
    uint32 UILogicalWidth;                                                            // 0x0028 (size: 0x4)
    uint32 UILogicalHeight;                                                           // 0x002C (size: 0x4)

}; // Size: 0x30

class UIgnitionFsm : public UObject
{
    class UObject* Owner;                                                             // 0x0028 (size: 0x8)
    FIgnitionFsmOnExit OnExit;                                                        // 0x0030 (size: 0x10)
    void ExitFsmDelegate(const FName& ExitCode);
    FName EntryPoint;                                                                 // 0x0040 (size: 0x8)
    TMap<class FName, class FName> LabelToStateNameMap;                               // 0x0048 (size: 0x50)
    TMap<class FName, class TSubclassOf<UIgnitionFsmState>> StateNameToClassMap;      // 0x0098 (size: 0x50)
    TMap<class FName, class FIgnitionFsmStateTransitionMap> TransitionDefinitionMap;  // 0x00E8 (size: 0x50)
    uint8 bGenerateGraph;                                                             // 0x0138 (size: 0x1)
    uint8 bUseExperimentalDerivedGraph;                                               // 0x0138 (size: 0x1)
    FString FsmGraph;                                                                 // 0x0140 (size: 0x10)
    FString ExperimentalFsmGraphDerivedStates;                                        // 0x0150 (size: 0x10)
    FString ExperimentalFsmGraphDerivedTransitions;                                   // 0x0160 (size: 0x10)
    class UIgnitionFsmState* State;                                                   // 0x0170 (size: 0x8)
    TArray<class UIgnitionFsmBehavior*> Behaviors;                                    // 0x0178 (size: 0x10)
    TArray<class UInitializationCondition*> InitializationConditions;                 // 0x0188 (size: 0x10)

    void Update(const float DeltaTime);
    void TriggerTransition(const FName Transition, int32 Priority);
    void TriggerLabel(const FName Label, int32 Priority);
    void TriggerExit(const FName& ExitCode);
    void TriggerEntryPoint();
    void TriggerDefaultExit();
    bool OnTransition(class UIgnitionFsmState* SourceState, class UIgnitionFsmState* DestinationState, const FIgnitionFsmTrigger& Trigger);
    bool OnError(const FName& InState, const FName& InTransition, FString InMessage);
    void Initialize();
    bool InBetweenTransition(FName SourceStateName, FName DestinationStateName, const FIgnitionFsmTrigger& Trigger);
    TArray<FName> GetTransitionsFromState(FName InStateName);
    TSubclassOf<class UIgnitionFsmState> GetStateType(const FName& StateName);
    FName GetStateByTransition(const FName& Transition);
    FName GetStateByLabel(const FName& Label);
    float GetInitConditionsCompletingPercentage();
    FString GetGraphvizData();
    void GetFsmBehaviorsByType(TSubclassOf<class UIgnitionFsmBehavior> Class, TArray<class UIgnitionFsmBehavior*>& OutBehaviors);
    FName GetDefaultExitCode();
    FName GetDefaultEntryPoint();
    FName GetCurrentStateName();
    TSubclassOf<class UIgnitionFsmState> GetCurrentStateClass();
    class UIgnitionFsm* GetCurrentActiveFsm();
    void DefineStateFlow();
    void DefineFsmEntryPoint(FName DefaultEntryPoint);
}; // Size: 0x1C8

class UIgnitionFsmBehavior : public UIgnitionWorldObject
{

    bool OnTransition(class UIgnitionFsmState* SourceState, class UIgnitionFsmState* DestinationState, const FIgnitionFsmTrigger& Trigger);
    bool InBetweenTransition(FName SourceStateName, FName DestinationStateName, const FIgnitionFsmTrigger& Trigger);
}; // Size: 0x28

class UIgnitionFsmContainerState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionFsm> FsmClass;                                         // 0x0048 (size: 0x8)
    FName EntryPoint;                                                                 // 0x0050 (size: 0x8)
    TMap<class FName, class FName> ExitCodeToTransitionMap;                           // 0x0058 (size: 0x50)
    FName DefaultExitCode;                                                            // 0x00A8 (size: 0x8)
    class UIgnitionFsm* fsm;                                                          // 0x00B0 (size: 0x8)
    bool bResolveTriggerValueToEntryPoint;                                            // 0x00B8 (size: 0x1)
    TMap<class FName, class FIgnitionFsmContainerConfigTrigger> ExitCodeToTriggerMap; // 0x00C0 (size: 0x50)

    void OnInternalFsmExit(const FName& ExitCode);
    void OnInitialize(const FIgnitionFsmTrigger& InTrigger);
    class UIgnitionFsm* GetFsm();
    FName GetExitCodeToTransition(const FName& ExitCode);
    FName GetDefaultExitTransition();
}; // Size: 0x110

class UIgnitionFsmFunctionLibrary : public UBlueprintFunctionLibrary
{

    bool DefineFsmTransition(class UIgnitionFsm* fsm, FName StartStateName, FName Transition, FName DestStateName);
    bool DefineFsmState(class UIgnitionFsm* fsm, FName NewStateName, TSubclassOf<class UIgnitionFsmState> NewState);
    bool DefineFsmLabel(class UIgnitionFsm* fsm, FName Label, FName DestStateName);
    bool DefineFsmEntryPoint(class UIgnitionFsm* fsm, FName DefaultEntryPoint);
}; // Size: 0x28

class UIgnitionFsmState : public UIgnitionWorldObject
{
    FName Name;                                                                       // 0x0028 (size: 0x8)
    bool bActionHandlingEnabled;                                                      // 0x0030 (size: 0x1)
    TArray<class UIgnitionFsmStateBehavior*> StateBehaviors;                          // 0x0038 (size: 0x10)

    void TriggerTransition(const FName Transition, bool FlushUpdate, int32 Priority);
    void TriggerLabel(const FName Label, bool FlushUpdate, int32 Priority);
    void TriggerExit(const FName ExitCode, bool FlushUpdate);
    void OnUpdate(const float DeltaTime);
    void OnExit();
    void OnEnter();
    void OnAction(FString Action, FString Parameter);
    void NativeOnAction(const class APlayerController* Sender, FString Action, FString Parameter);
    void GetStateBehaviorsByType(TSubclassOf<class UIgnitionFsmStateBehavior> Class, TArray<class UIgnitionFsmStateBehavior*>& OutStateBehaviors);
    class UIgnitionFsmStateBehavior* GetStateBehaviorByType(TSubclassOf<class UIgnitionFsmStateBehavior> Class);
    class APlayerController* GetOwningPlayerController();
    class UIgnitionFsm* GetOwningFSM();
    void BeforeOnUpdate(const float DeltaTime);
    void BeforeOnExit();
    void BeforeOnEnter();
    void BeforeOnAction(FString Action, FString Parameter);
}; // Size: 0x48

class UIgnitionFsmStateBehavior : public UIgnitionWorldObject
{

    void OnUpdate(const float InDeltaTime);
    void OnExit();
    void OnEnter();
    void OnAction(FString Action, FString Parameter);
}; // Size: 0x28

class UIgnitionGameUserSettings : public UGameUserSettings
{
}; // Size: 0x120

class UIgnitionSaveGame : public USaveGame
{
    int32 CurrentMajorVersion;                                                        // 0x0028 (size: 0x4)
    int32 CurrentMinorVersion;                                                        // 0x002C (size: 0x4)
    int32 SavedMajorVersion;                                                          // 0x0030 (size: 0x4)
    int32 SavedMinorVersion;                                                          // 0x0034 (size: 0x4)
    int32 CurrentMinimumMinorVersion;                                                 // 0x0038 (size: 0x4)
    int32 SavedMinimumMinorVersion;                                                   // 0x003C (size: 0x4)
    FDateTime DateTime;                                                               // 0x0040 (size: 0x8)

    void ProcessAfterLoad(const class UObject* WorldContextObject);
    void PrepareBeforeSave(const class UObject* WorldContextObject);
    bool NewVersionRequired();
    bool DoesMajorVersionMatch();
}; // Size: 0x48

class UIgnitionSaveGameSystem : public UBlueprintFunctionLibrary
{

    void SaveGameToSlot(class UIgnitionSaveGame* SaveGameObject, FString SlotName, const int32 UserIndex, bool bAsyncSerialize, const FSaveGameToSlotInDelegate& InDelegate);
    bool LoadGameFromSlot(class UWorld* World, FString SlotName, const int32 UserIndex, const FLoadGameFromSlotInDelegate& InDelegate);
    bool DoesSaveGameExist(FString SlotName, const int32 UserIndex, const FDoesSaveGameExistInDelegate& InDelegate);
    bool DeleteGameInSlot(FString SlotName, const int32 UserIndex, const FDeleteGameInSlotInDelegate& InDelegate);
}; // Size: 0x28

class UInitializationCondition : public UIgnitionWorldObject
{
}; // Size: 0x30

class UPerformanceTest : public UActorComponent
{
    bool AIMode;                                                                      // 0x00B0 (size: 0x1)
    float LogInterval;                                                                // 0x00B4 (size: 0x4)
    bool AdditionalLap;                                                               // 0x00B8 (size: 0x1)
    bool SaveLoadingData;                                                             // 0x00B9 (size: 0x1)
    bool SaveScreenshots;                                                             // 0x00BA (size: 0x1)
    bool SaveDebugScreenshots;                                                        // 0x00BB (size: 0x1)
    float ThresholdPercentageForScreenshots;                                          // 0x00BC (size: 0x4)
    float ThresholdDistanceForScreenshots;                                            // 0x00C0 (size: 0x4)
    FString Variant;                                                                  // 0x00C8 (size: 0x10)
    bool StatsPerformanceEnabled;                                                     // 0x00D8 (size: 0x1)
    bool bUseLegacyCsv;                                                               // 0x00D9 (size: 0x1)
    bool bCaptureFrameOnHitch;                                                        // 0x00DA (size: 0x1)
    float VehicleNotMovingTimeout;                                                    // 0x00DC (size: 0x4)
    float VehicleNotMovingDistanceThresholdInCm;                                      // 0x00E0 (size: 0x4)

    void UpdatePawn(class APawn* newVehicle);
    void StartLog(bool m_bIsReplay_i);
    void QuitGame();
    void PerformanceTestMemReportCompleted();
    bool EndLog(const int32 Lap, const bool WriteDummyFile);
}; // Size: 0x2E0

#endif
