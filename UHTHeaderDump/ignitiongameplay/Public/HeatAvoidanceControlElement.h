#pragma once
#include "CoreMinimal.h"
#include "IgnitionControlElement.h"
#include "HeatAvoidanceControlElement.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UHeatAvoidanceControlElement : public UIgnitionControlElement {
    GENERATED_BODY()
public:
    UHeatAvoidanceControlElement();

};

