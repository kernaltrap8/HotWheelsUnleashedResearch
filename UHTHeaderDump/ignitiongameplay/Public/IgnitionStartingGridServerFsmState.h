#pragma once
#include "CoreMinimal.h"
#include "ServerSynchronizationFsmState.h"
#include "Templates/SubclassOf.h"
#include "IgnitionStartingGridServerFsmState.generated.h"

class AIgnitionCompetitionGameState;
class AIgnitionSemaphoreActor;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionStartingGridServerFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RaceStateName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartingGridStateName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AIgnitionSemaphoreActor> SemaphoreClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionSemaphoreActor* Semaphore;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* GameState;
    
public:
    UIgnitionStartingGridServerFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void OnSemaphoreEnd();
    
public:
    UFUNCTION(BlueprintCallable)
    void HandlePlayersReady();
    
};

