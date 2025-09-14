#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientSetupRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientSetupRaceFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientSetupRaceFsmState();

};

