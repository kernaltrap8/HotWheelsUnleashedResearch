#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionOnlineSessionManagerStrategy.h"
#include "SingleSessionStrategy.generated.h"

UCLASS(Blueprintable)
class IGNITIONONLINE_API USingleSessionStrategy : public UObject, public IIgnitionOnlineSessionManagerStrategy {
    GENERATED_BODY()
public:
    USingleSessionStrategy();


    // Fix for true pure virtual functions not being implemented
};

