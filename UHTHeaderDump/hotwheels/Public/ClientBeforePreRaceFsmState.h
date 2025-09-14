#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientBeforePreRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientBeforePreRaceFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientBeforePreRaceFsmState();

};

