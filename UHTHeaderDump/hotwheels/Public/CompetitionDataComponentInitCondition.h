#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "CompetitionDataComponentInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCompetitionDataComponentInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UCompetitionDataComponentInitCondition();

};

