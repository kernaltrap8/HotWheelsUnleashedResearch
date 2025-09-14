#pragma once
#include "CoreMinimal.h"
#include "OnMouseClickDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMouseClickDelegate, bool, bAutoFocusEnabled);

