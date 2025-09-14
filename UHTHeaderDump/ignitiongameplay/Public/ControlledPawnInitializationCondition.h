#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "ControlledPawnInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UControlledPawnInitializationCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UControlledPawnInitializationCondition();

};

