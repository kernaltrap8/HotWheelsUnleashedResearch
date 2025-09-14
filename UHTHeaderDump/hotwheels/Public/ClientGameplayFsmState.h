#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientGameplayFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientGameplayFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientGameplayFsmState();

};

