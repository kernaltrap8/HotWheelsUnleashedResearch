#pragma once
#include "CoreMinimal.h"
#include "PlatformToDedicatedSessionStrategy.h"
#include "EpicToDedicatedSessionStrategy.generated.h"

UCLASS(Blueprintable)
class IGNITIONONLINE_API UEpicToDedicatedSessionStrategy : public UPlatformToDedicatedSessionStrategy {
    GENERATED_BODY()
public:
    UEpicToDedicatedSessionStrategy();

};

