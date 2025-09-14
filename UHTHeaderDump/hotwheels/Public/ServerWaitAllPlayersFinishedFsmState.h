#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ServerWaitAllPlayersFinishedFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerWaitAllPlayersFinishedFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RaceFinishedTransition;
    
public:
    UServerWaitAllPlayersFinishedFsmState();

};

