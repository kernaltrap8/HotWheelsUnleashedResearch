#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "RiderCustomizationInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URiderCustomizationInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    URiderCustomizationInitCondition();

};

