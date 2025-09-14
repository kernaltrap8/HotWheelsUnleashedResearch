#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "WaitSynchronizedPlayersDelegateDelegate.h"
#include "IgnitionServerSynchronizationFsmStateBehaviour.generated.h"

class APlayerController;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionServerSynchronizationFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WaitingID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CompleteTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSetMatchStateOnEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bStartSynchronizationOnEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bWaitSpectators;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsKickTimerEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float KickTimerDuration;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWaitSynchronizedPlayersDelegate OnAllPlayersSynchronized;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APlayerController*> PlayersToWait;
    
public:
    UIgnitionServerSynchronizationFsmStateBehaviour();

    UFUNCTION(BlueprintCallable)
    void StopSynchronization();
    
    UFUNCTION(BlueprintCallable)
    void StartSynchronization(bool bSetMatchState);
    
    UFUNCTION(BlueprintCallable)
    void SetPlayersToWait(const TArray<APlayerController*>& Players);
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleWaitingPlayerChanged();
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayersReady();
    
    UFUNCTION(BlueprintCallable)
    void HandleOnTimeout();
    
};

