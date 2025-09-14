#pragma once
#include "CoreMinimal.h"
#include "EIgnitionTestGameModePhase.generated.h"

UENUM(BlueprintType)
enum class EIgnitionTestGameModePhase : uint8 {
    ENone,
    ELevelLoading,
    EVehicleAndRiderSpawn,
    EVehicleAndRiderSetup,
    ECustomizationRequest,
    ECustomizationWaiting,
    EGameplaySetup,
    ETerrainSetup,
    EWeatherSetup,
    ERace,
};

