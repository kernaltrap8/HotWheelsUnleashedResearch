#pragma once
#include "CoreMinimal.h"
#include "OnPossessionStateChangedDelegate.generated.h"

class AController;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPossessionStateChanged, AController*, NewController);

