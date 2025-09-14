#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientEndReplayFsmState.generated.h"

class AGameReplayPlayerActor;

UCLASS(Blueprintable)
class HOTWHEELS_API UClientEndReplayFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameReplayPlayerActor* ReplayPlayerActorRef;
    
public:
    UClientEndReplayFsmState();

    UFUNCTION(BlueprintCallable)
    void OnEndReplay();
    
};

