#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "InitializeLodManagerCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UInitializeLodManagerCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UInitializeLodManagerCondition();

};

