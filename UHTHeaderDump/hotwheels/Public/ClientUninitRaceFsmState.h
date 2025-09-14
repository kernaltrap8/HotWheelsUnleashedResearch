#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientUninitRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientUninitRaceFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientUninitRaceFsmState();

};

