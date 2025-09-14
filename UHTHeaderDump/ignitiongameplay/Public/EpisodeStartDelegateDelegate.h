#pragma once
#include "CoreMinimal.h"
#include "EpisodeStartDelegateDelegate.generated.h"

class AIgnitionVehiclePawn;
class URaceEpisodeConfigData;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FEpisodeStartDelegate, const TArray<AIgnitionVehiclePawn*>&, VEHICLES, const URaceEpisodeConfigData*, Data);

