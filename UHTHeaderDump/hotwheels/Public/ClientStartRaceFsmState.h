#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientStartRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientStartRaceFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientStartRaceFsmState();

};

