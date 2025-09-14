#pragma once
#include "CoreMinimal.h"
#include "OnPlayerEventPlayerNameParamDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnPlayerEventPlayerNameParam, const FString&, PlayerName, const FString&, PlayerUniqueNetId);

