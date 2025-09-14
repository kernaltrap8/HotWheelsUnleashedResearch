#pragma once
#include "CoreMinimal.h"
#include "GameEventSingleDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FGameEventSingle, FName, CompetitorId);

