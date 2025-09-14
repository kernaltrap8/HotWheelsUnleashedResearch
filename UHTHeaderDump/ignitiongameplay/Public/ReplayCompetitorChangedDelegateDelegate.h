#pragma once
#include "CoreMinimal.h"
#include "ReplayCompetitorChangedDelegateDelegate.generated.h"

class AIgnitionCompetitor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FReplayCompetitorChangedDelegate, AIgnitionCompetitor*, Competitor);

