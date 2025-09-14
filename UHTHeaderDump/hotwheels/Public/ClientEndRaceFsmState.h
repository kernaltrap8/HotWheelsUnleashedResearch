#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientEndRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientEndRaceFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientEndRaceFsmState();

};

