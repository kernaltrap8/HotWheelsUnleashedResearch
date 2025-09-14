#pragma once
#include "CoreMinimal.h"
#include "ExperienceAnalyzer.h"
#include "ExperienceTelemetry.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONREINFORCETRAINING_API UExperienceTelemetry : public UExperienceAnalyzer {
    GENERATED_BODY()
public:
    UExperienceTelemetry();

};

