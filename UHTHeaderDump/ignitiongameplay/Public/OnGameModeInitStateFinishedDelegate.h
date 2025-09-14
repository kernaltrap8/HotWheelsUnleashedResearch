#pragma once
#include "CoreMinimal.h"
#include "IgnitionGameModeInitStates.h"
#include "OnGameModeInitStateFinishedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnGameModeInitStateFinished, TEnumAsByte<IgnitionGameModeInitStates>, State);

