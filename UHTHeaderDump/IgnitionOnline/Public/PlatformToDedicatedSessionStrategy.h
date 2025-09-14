#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionOnlineSessionManagerStrategy.h"
#include "PlatformToDedicatedSessionStrategy.generated.h"

UCLASS(Blueprintable)
class IGNITIONONLINE_API UPlatformToDedicatedSessionStrategy : public UObject, public IIgnitionOnlineSessionManagerStrategy {
    GENERATED_BODY()
public:
    UPlatformToDedicatedSessionStrategy();


    // Fix for true pure virtual functions not being implemented
};

