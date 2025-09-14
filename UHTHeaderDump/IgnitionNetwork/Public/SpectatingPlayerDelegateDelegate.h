#pragma once
#include "CoreMinimal.h"
#include "SpectatingPlayerDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FSpectatingPlayerDelegate, const FString&, PlayerUniqueNetId, bool, AllowedToSpectate);

