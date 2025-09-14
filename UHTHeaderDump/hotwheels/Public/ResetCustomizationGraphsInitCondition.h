#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "ResetCustomizationGraphsInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UResetCustomizationGraphsInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UResetCustomizationGraphsInitCondition();

};

