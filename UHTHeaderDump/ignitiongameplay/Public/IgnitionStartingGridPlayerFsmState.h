#pragma once
#include "CoreMinimal.h"
#include "ClientSynchronizationFsmState.h"
#include "IgnitionStartingGridPlayerFsmState.generated.h"

class AIgnitionCompetitionGameState;
class AIgnitionPlayerController;
class AIgnitionSemaphoreActor;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionStartingGridPlayerFsmState : public UClientSynchronizationFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSetViewTargetOnSemaphoreEnd;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionSemaphoreActor* Semaphore;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionPlayerController* LocalPlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* GameState;
    
public:
    UIgnitionStartingGridPlayerFsmState();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSemaphoreStateChanged(FName NewSemaphoreStateName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSemaphoreStart();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSemaphoreEnd();
    
};

