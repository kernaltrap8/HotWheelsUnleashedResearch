#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "SynchronizeHostFinishedLoadingCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API USynchronizeHostFinishedLoadingCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    USynchronizeHostFinishedLoadingCondition();

};

