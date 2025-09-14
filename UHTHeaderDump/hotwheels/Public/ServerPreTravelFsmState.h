#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerSynchronizationFsmState -FallbackName=ServerSynchronizationFsmState
#include "ServerPreTravelFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerPreTravelFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
    UServerPreTravelFsmState();

};

