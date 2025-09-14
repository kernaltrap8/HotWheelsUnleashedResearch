#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionPilotAnimInstance -FallbackName=IgnitionPilotAnimInstance
#include "IgnitionCarDriverAnimInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class IGNITIONGAMEPLAY_API UIgnitionCarDriverAnimInstance : public UIgnitionPilotAnimInstance {
    GENERATED_BODY()
public:
    UIgnitionCarDriverAnimInstance();

};

