#pragma once
#include "CoreMinimal.h"
#include "OnValueSelectionConfirmedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnValueSelectionConfirmed, const FName&, InSelectedValue);

