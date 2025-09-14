#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerSynchronizationFsmState -FallbackName=ServerSynchronizationFsmState
#include "ServerSetupRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerSetupRaceFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
    UServerSetupRaceFsmState();

};

