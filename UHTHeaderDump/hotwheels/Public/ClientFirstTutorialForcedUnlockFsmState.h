#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientFirstTutorialForcedUnlockFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientFirstTutorialForcedUnlockFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientFirstTutorialForcedUnlockFsmState();

};

