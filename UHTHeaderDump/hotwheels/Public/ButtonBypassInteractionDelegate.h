#pragma once
#include "CoreMinimal.h"
#include "ButtonBypassInteractionDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FButtonBypassInteraction, const FName&, ButtonId);

