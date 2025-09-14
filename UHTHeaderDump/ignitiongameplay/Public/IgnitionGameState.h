#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ENetworkFailure -FallbackName=ENetworkFailure
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameState -FallbackName=GameState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EValidityPins -FallbackName=EValidityPins
#include "NetworkErrorDispatcherDelegate.h"
#include "Templates/SubclassOf.h"
#include "IgnitionGameState.generated.h"

class AIgnitionCompetition;
class AIgnitionGameState;
class AIgnitionGameplayCompetition;
class UObject;
class UPhysicsElementCollection;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionGameState : public AGameState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AIgnitionGameplayCompetition> Competition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnCompetitionChanged, meta=(AllowPrivateAccess=true))
    AIgnitionCompetition* ReplicatedCompetition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FString> AdditionalPersistentLevels;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FNetworkErrorDispatcher NetworkErrorDispatcher;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicsElementCollection* PhysicsElementCollection;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bHostHasFinishedLoading;
    
public:
    AIgnitionGameState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void OnCompetitionChanged();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleNetworkError(TEnumAsByte<ENetworkFailure::Type> FailureType, bool bIsServer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionGameState* GetIgnitionGameState(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetCurrentCompetitionByClass(const UObject* WorldContextObject, TSubclassOf<AIgnitionCompetition> CompetitionClass, AIgnitionCompetition*& OutCompetition);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void FindCurrentCompetitionOfClass(const UObject* WorldContextObject, TSubclassOf<AIgnitionCompetition> CompetitionClass, AIgnitionCompetition*& OutCompetition, EValidityPins& Branches);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void CreatePhysicsElementsFromPreset(FName InPresetName);
    
};

