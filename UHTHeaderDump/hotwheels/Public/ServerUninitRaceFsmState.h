#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerSynchronizationFsmState -FallbackName=ServerSynchronizationFsmState
#include "ServerUninitRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerUninitRaceFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
    UServerUninitRaceFsmState();

};

