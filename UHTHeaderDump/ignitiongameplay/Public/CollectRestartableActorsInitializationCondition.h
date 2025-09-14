#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "CollectRestartableActorsInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UCollectRestartableActorsInitializationCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UCollectRestartableActorsInitializationCondition();

};

