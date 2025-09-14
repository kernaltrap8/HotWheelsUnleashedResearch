#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "ForceGarbageInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UForceGarbageInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UForceGarbageInitCondition();

};

