#pragma once
#include "CoreMinimal.h"
#include "OnPlayerListLeftDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnPlayerListLeft, const FString&, PlayerName, const FString&, PlayerUniqueNetId);

