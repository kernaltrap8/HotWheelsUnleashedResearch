#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "AllPlayersTraveledDelegateDelegate.h"
#include "ServerWaitTravellingPlayersFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UServerWaitTravellingPlayersFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TimerEndTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimerRefreshDuration;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAllPlayersTraveledDelegate OnAllPlayersTraveledDelegate;
    
    UServerWaitTravellingPlayersFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnTimerTick();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsServerReady();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleAllPlayersSeamlessTravelled();
    
};

