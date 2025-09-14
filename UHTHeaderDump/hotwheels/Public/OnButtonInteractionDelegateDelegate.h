#pragma once
#include "CoreMinimal.h"
#include "OnButtonInteractionDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnButtonInteractionDelegate, const FName&, ButtonId);

