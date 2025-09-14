#pragma once
#include "CoreMinimal.h"
#include "ClientStartRaceFsmState.h"
#include "ClientSpectatorStartRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientSpectatorStartRaceFsmState : public UClientStartRaceFsmState {
    GENERATED_BODY()
public:
    UClientSpectatorStartRaceFsmState();

};

