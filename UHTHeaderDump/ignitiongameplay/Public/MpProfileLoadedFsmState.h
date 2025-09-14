#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "MpProfileLoadedFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UMpProfileLoadedFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UMpProfileLoadedFsmState();

};

