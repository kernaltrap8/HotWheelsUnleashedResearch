#pragma once
#include "CoreMinimal.h"
#include "PlayerRelatedEventDelegate.generated.h"

class APlayerController;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPlayerRelatedEvent, APlayerController*, Player);

