#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "SetHostHasFinishedLoadingCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API USetHostHasFinishedLoadingCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    USetHostHasFinishedLoadingCondition();

};

