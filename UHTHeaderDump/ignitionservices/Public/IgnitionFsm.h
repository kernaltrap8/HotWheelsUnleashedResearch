#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ExitFsmDelegateDelegate.h"
#include "IgnitionFsmStateTransitionMap.h"
#include "IgnitionFsmTrigger.h"
#include "Templates/SubclassOf.h"
#include "IgnitionFsm.generated.h"

class UIgnitionFsm;
class UIgnitionFsmBehavior;
class UIgnitionFsmState;
class UInitializationCondition;

UCLASS(Blueprintable)
class IGNITIONSERVICES_API UIgnitionFsm : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UObject* Owner;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FExitFsmDelegate OnExit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EntryPoint;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> LabelToStateNameMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, TSubclassOf<UIgnitionFsmState>> StateNameToClassMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionFsmStateTransitionMap> TransitionDefinitionMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    uint8 bGenerateGraph: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    uint8 bUseExperimentalDerivedGraph: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FString FsmGraph;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FString ExperimentalFsmGraphDerivedStates;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FString ExperimentalFsmGraphDerivedTransitions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionFsmState* State;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionFsmBehavior*> Behaviors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UInitializationCondition*> InitializationConditions;
    
public:
    UIgnitionFsm();

    UFUNCTION(BlueprintCallable)
    void Update(const float DeltaTime);
    
    UFUNCTION(BlueprintCallable)
    void TriggerTransition(const FName Transition, int32 Priority);
    
    UFUNCTION(BlueprintCallable)
    void TriggerLabel(const FName Label, int32 Priority);
    
    UFUNCTION(BlueprintCallable)
    void TriggerExit(const FName& ExitCode);
    
    UFUNCTION(BlueprintCallable)
    void TriggerEntryPoint();
    
    UFUNCTION(BlueprintCallable)
    void TriggerDefaultExit();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OnTransition(UIgnitionFsmState* SourceState, UIgnitionFsmState* DestinationState, const FIgnitionFsmTrigger& Trigger);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool OnError(const FName& InState, const FName& InTransition, const FString& InMessage);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Initialize();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool InBetweenTransition(FName SourceStateName, FName DestinationStateName, const FIgnitionFsmTrigger& Trigger);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FName> GetTransitionsFromState(FName InStateName) const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TSubclassOf<UIgnitionFsmState> GetStateType(const FName& StateName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetStateByTransition(const FName& Transition);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetStateByLabel(const FName& Label);
    
public:
    UFUNCTION(BlueprintCallable)
    float GetInitConditionsCompletingPercentage();
    
    UFUNCTION(BlueprintCallable)
    FString GetGraphvizData();
    
    UFUNCTION(BlueprintCallable)
    void GetFsmBehaviorsByType(TSubclassOf<UIgnitionFsmBehavior> Class, TArray<UIgnitionFsmBehavior*>& OutBehaviors);
    
    UFUNCTION(BlueprintCallable)
    static FName GetDefaultExitCode();
    
    UFUNCTION(BlueprintCallable)
    static FName GetDefaultEntryPoint();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentStateName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<UIgnitionFsmState> GetCurrentStateClass() const;
    
    UFUNCTION(BlueprintCallable)
    UIgnitionFsm* GetCurrentActiveFsm();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DefineStateFlow();
    
    UFUNCTION(BlueprintCallable)
    void DefineFsmEntryPoint(FName DefaultEntryPoint);
    
};

