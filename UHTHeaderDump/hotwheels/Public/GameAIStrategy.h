#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIStrategy -FallbackName=IgnitionAIStrategy
#include "GameAIStrategy.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameAIStrategy : public UIgnitionAIStrategy {
    GENERATED_BODY()
public:
    UGameAIStrategy();

};

