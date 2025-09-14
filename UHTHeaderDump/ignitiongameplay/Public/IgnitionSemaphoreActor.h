#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "IgnitionSemaphoreEndedDelegateDelegate.h"
#include "IgnitionSemaphoreStartedDelegateDelegate.h"
#include "IgnitionSemaphoreState.h"
#include "IgnitionSemaphoreStateChangedDelegateDelegate.h"
#include "IgnitionSemaphoreActor.generated.h"

class AIgnitionCompetitionGameState;
class AIgnitionPlayerController;
class UIgnitionAudioEvent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionSemaphoreActor : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPrintDebug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionSemaphoreState> SemaphoreStates;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionSemaphoreStateChangedDelegate OnSemaphoreStateChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionSemaphoreStartedDelegate OnSemaphoreStarted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionSemaphoreEndedDelegate OnSemaphoreEnded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OnlineRaceStartDelay;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAudioEvent* SemaphoreStartSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAudioEvent* SemaphoreEndSound;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* GameState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionPlayerController* LocalPlayerController;
    
public:
    AIgnitionSemaphoreActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void StartSemaphore();
    
};

