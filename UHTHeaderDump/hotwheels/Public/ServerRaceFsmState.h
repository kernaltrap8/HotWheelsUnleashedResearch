#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ServerRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerRaceFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UServerRaceFsmState();

};

