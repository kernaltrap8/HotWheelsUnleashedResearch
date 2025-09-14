#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "RichPresenceManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API URichPresenceManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    URichPresenceManager();

private:
    UFUNCTION(BlueprintCallable)
    void EndIdleTimer();
    
};

