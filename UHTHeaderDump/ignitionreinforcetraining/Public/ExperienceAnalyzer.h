#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ExperienceAnalyzer.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONREINFORCETRAINING_API UExperienceAnalyzer : public UObject {
    GENERATED_BODY()
public:
    UExperienceAnalyzer();

};

