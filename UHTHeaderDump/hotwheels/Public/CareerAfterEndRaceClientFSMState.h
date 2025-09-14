#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "CareerAfterEndRaceClientFSMState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UCareerAfterEndRaceClientFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EndGameTriggeringEventId;
    
    UCareerAfterEndRaceClientFSMState();

};

