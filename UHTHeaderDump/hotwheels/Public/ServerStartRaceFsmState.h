#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ServerStartRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerStartRaceFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UServerStartRaceFsmState();

};

