#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "ServerReadyFsmStateBehaviour.generated.h"

class APlayerController;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UServerReadyFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnPlayersReady;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WaitingID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bWaitJoiningPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bWaitSpectators;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bResetReadyOnPlayersJoin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFinalTimerOnReady;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TimerId;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 FinalTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTriggerTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TransitionToTrigger;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 ForceReadyTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsOwnerAuthoritative;
    
    UServerReadyFsmStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void HandleWaitingPlayersChanged();
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandlePlayersReady();
    
private:
    UFUNCTION(BlueprintCallable)
    void HandlePlayerJoined(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable)
    void HandleForceStartTimer();
    
    UFUNCTION(BlueprintCallable)
    void HandleEndTimer(const FName& EndTimerID);
    
    UFUNCTION(BlueprintCallable)
    void HandleConfigurationChanged();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<APlayerController*> GetPlayersToWait() const;
    
};

