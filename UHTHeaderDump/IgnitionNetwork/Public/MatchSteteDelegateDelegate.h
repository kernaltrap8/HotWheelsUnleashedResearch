#pragma once
#include "CoreMinimal.h"
#include "MatchSteteDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FMatchSteteDelegate, FName, MatchState);

