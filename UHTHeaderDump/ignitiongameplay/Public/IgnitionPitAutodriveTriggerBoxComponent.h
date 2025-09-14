#pragma once
#include "CoreMinimal.h"
#include "IgnitionVehicleBoxTriggerComponent.h"
#include "IgnitionPitAutodriveTriggerBoxComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionPitAutodriveTriggerBoxComponent : public UIgnitionVehicleBoxTriggerComponent {
    GENERATED_BODY()
public:
    UIgnitionPitAutodriveTriggerBoxComponent(const FObjectInitializer& ObjectInitializer);

};

