#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerSynchronizationFsmState -FallbackName=ServerSynchronizationFsmState
#include "ServerBeforePreRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerBeforePreRaceFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
    UServerBeforePreRaceFsmState();

};

