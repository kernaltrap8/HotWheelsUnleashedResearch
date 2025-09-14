#pragma once
#include "CoreMinimal.h"
#include "ExperienceTelemetry.h"
#include "ObservationsWriter.generated.h"

UCLASS(Blueprintable)
class IGNITIONREINFORCETRAINING_API UObservationsWriter : public UExperienceTelemetry {
    GENERATED_BODY()
public:
    UObservationsWriter();

};

