#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "TrueSkyInitializedCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UTrueSkyInitializedCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UTrueSkyInitializedCondition();

};

