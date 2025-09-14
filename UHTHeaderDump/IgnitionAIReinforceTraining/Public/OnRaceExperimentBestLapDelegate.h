#pragma once
#include "CoreMinimal.h"
#include "OnRaceExperimentBestLapDelegate.generated.h"

class URaceExperimentStats;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnRaceExperimentBestLap, URaceExperimentStats*, InCaller);

