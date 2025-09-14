#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforcetraining -ObjectName=ExperienceTelemetry -FallbackName=ExperienceTelemetry
#include "TimeWriter.generated.h"

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API UTimeWriter : public UExperienceTelemetry {
    GENERATED_BODY()
public:
    UTimeWriter();

};

