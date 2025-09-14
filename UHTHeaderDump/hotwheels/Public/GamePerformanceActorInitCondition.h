#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "GamePerformanceActorInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UGamePerformanceActorInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UGamePerformanceActorInitCondition();

};

