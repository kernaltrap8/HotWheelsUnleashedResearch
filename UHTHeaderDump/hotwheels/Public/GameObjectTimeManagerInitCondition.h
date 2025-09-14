#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "GameObjectTimeManagerInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameObjectTimeManagerInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UGameObjectTimeManagerInitCondition();

};

