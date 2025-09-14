#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerSynchronizationFsmState -FallbackName=ServerSynchronizationFsmState
#include "ServerLobbySynchronizationFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerLobbySynchronizationFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
    UServerLobbySynchronizationFsmState();

};

