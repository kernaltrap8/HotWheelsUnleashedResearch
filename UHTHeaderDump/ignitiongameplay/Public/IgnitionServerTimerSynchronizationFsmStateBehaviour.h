#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "SynchronizationTimerEndDelegateDelegate.h"
#include "SynchronizationWaitPlayersDelegateDelegate.h"
#include "IgnitionServerTimerSynchronizationFsmStateBehaviour.generated.h"

class APlayerController;
class UIgnitionTimerComponent;
class UMpGameModeCommonComponent;
class UMpGameWaitPlayersActorComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionServerTimerSynchronizationFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TimerId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Duration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ExtraTimeOnPlayerJoin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsTimerDisabledOffline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WaitingID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CompleteTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bWaitSpectators;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSynchronizationWaitPlayersDelegate OnAllPlayersSynchronized;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSynchronizationTimerEndDelegate OnTimerEnd;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APlayerController*> PlayersToWait;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpGameModeCommonComponent* GameModeCommonComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpGameWaitPlayersActorComponent* WaitPlayersComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTimerComponent* TimerComponent;
    
public:
    UIgnitionServerTimerSynchronizationFsmStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void HandlePlayersReady();
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerJoined(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable)
    void HandleEndTimer(const FName& EndedTimerID);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetPlayersToWait(TArray<APlayerController*>& Players) const;
    
};

