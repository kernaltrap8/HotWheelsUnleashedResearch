#pragma once
#include "CoreMinimal.h"
#include "StartRaceDelegateDelegate.generated.h"

class AIgnitionGameplayCompetition;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FStartRaceDelegate, AIgnitionGameplayCompetition*, Competition);

