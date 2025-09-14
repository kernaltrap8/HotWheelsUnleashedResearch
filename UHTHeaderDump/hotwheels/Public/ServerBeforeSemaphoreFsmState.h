#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerSynchronizationFsmState -FallbackName=ServerSynchronizationFsmState
#include "ServerBeforeSemaphoreFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerBeforeSemaphoreFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
    UServerBeforeSemaphoreFsmState();

};

