#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "PerformanceTuningInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPerformanceTuningInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UPerformanceTuningInitCondition();

};

