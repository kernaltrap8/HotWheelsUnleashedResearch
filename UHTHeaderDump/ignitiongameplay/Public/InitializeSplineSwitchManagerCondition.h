#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "InitializeSplineSwitchManagerCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UInitializeSplineSwitchManagerCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UInitializeSplineSwitchManagerCondition();

};

