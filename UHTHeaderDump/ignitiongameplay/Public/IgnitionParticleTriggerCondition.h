#pragma once
#include "CoreMinimal.h"
#include "IgnitionParticleTriggerCondition.generated.h"

UENUM(BlueprintType)
enum IgnitionParticleTriggerCondition {
    Trigger,
    LastLapTrigger,
    BeginRace,
    EndRace,
};

