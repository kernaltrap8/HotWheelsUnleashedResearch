#pragma once
#include "CoreMinimal.h"
#include "IgnitionControlElement.h"
#include "ThrottleInterpolatorControlElement.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UThrottleInterpolatorControlElement : public UIgnitionControlElement {
    GENERATED_BODY()
public:
    UThrottleInterpolatorControlElement();

};

