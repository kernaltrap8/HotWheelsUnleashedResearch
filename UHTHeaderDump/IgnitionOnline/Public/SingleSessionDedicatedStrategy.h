#pragma once
#include "CoreMinimal.h"
#include "SingleSessionStrategy.h"
#include "SingleSessionDedicatedStrategy.generated.h"

UCLASS(Blueprintable)
class IGNITIONONLINE_API USingleSessionDedicatedStrategy : public USingleSessionStrategy {
    GENERATED_BODY()
public:
    USingleSessionDedicatedStrategy();

};

