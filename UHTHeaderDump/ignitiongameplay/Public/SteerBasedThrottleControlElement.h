#pragma once
#include "CoreMinimal.h"
#include "IgnitionControlElement.h"
#include "SteerBasedThrottleControlElement.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API USteerBasedThrottleControlElement : public UIgnitionControlElement {
    GENERATED_BODY()
public:
    USteerBasedThrottleControlElement();

};

