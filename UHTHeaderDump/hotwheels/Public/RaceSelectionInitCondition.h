#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "RaceSelectionInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URaceSelectionInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    URaceSelectionInitCondition();

};

