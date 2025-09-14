#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforcetraining -ObjectName=ExperienceTelemetry -FallbackName=ExperienceTelemetry
#include "RewardsWriter.generated.h"

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API URewardsWriter : public UExperienceTelemetry {
    GENERATED_BODY()
public:
    URewardsWriter();

};

