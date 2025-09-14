#pragma once
#include "CoreMinimal.h"
#include "OnSessionOwnerChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSessionOwnerChanged, const FString&, PlayerName);

