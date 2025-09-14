#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionNetworkSessionStrategyInterface -FallbackName=IgnitionNetworkSessionStrategyInterface
#include "IgnitionOnlineSessionManagerStrategy.generated.h"

UINTERFACE()
class IGNITIONONLINE_API UIgnitionOnlineSessionManagerStrategy : public UIgnitionNetworkSessionStrategyInterface {
    GENERATED_BODY()
};

class IGNITIONONLINE_API IIgnitionOnlineSessionManagerStrategy : public IIgnitionNetworkSessionStrategyInterface {
    GENERATED_BODY()
public:
};

