#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientEndSessionFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientEndSessionFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientEndSessionFsmState();

};

