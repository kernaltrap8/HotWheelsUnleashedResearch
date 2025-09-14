#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "RewardsManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API URewardsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    URewardsManager();

};

