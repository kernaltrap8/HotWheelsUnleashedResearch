#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ServerStartMatchFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UServerStartMatchFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UServerStartMatchFsmState();

};

