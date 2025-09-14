#pragma once
#include "CoreMinimal.h"
#include "ButtonInteractionDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FButtonInteraction, const FName&, ButtonId);

