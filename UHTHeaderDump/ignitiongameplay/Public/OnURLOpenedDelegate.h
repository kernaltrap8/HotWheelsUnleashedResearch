#pragma once
#include "CoreMinimal.h"
#include "OnURLOpenedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnURLOpened, bool, bInExternalUI, const FString&, URL);

