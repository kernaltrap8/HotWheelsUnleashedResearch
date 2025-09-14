#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientRaceExitToMenuFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientRaceExitToMenuFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientRaceExitToMenuFsmState();

};

