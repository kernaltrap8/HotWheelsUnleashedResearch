#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "Optimizer.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONREINFORCETRAINING_API UOptimizer : public UObject {
    GENERATED_BODY()
public:
    UOptimizer();

};

