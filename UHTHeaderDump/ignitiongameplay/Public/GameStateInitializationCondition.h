#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "GameStateInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UGameStateInitializationCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UGameStateInitializationCondition();

};

