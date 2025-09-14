#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "GameParticlesManagerInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameParticlesManagerInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UGameParticlesManagerInitCondition();

};

