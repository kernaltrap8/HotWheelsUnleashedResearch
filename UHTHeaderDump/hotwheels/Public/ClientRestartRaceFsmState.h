#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientRestartRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientRestartRaceFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientRestartRaceFsmState();

};

