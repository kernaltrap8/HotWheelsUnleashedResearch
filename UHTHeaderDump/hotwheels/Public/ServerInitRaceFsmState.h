#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerSynchronizationFsmState -FallbackName=ServerSynchronizationFsmState
#include "ServerInitRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerInitRaceFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
    UServerInitRaceFsmState();

};

