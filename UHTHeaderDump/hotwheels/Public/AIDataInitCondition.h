#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "AIDataInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UAIDataInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UAIDataInitCondition();

};

