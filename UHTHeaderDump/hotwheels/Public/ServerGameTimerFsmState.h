#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerTimerFsmState -FallbackName=ServerTimerFsmState
#include "ServerGameTimerFsmState.generated.h"

class UServerReadyFsmStateBehaviour;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UServerGameTimerFsmState : public UServerTimerFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WaitingID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bWaitJoiningPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bWaitSpectators;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 FinalTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ForceReadyTimer;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UServerReadyFsmStateBehaviour* ReadyBehaviour;
    
public:
    UServerGameTimerFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void HandlePlayersReady();
    
};

