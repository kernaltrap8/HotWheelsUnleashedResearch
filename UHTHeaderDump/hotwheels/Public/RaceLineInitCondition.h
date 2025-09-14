#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "RaceLineInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URaceLineInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    URaceLineInitCondition();

};

