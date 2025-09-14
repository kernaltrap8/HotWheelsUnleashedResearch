#pragma once
#include "CoreMinimal.h"
#include "RaceStartDelegateDelegate.generated.h"

class AIgnitionGameplayCompetition;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FRaceStartDelegate, AIgnitionGameplayCompetition*, Competition);

