#pragma once
#include "CoreMinimal.h"
#include "OnValueSelectionChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnValueSelectionChanged, const FName&, OldSelectedValue, const FName&, NewSelectedValue);

