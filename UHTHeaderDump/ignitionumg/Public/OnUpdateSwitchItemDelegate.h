#pragma once
#include "CoreMinimal.h"
#include "OnUpdateSwitchItemDelegate.generated.h"

class UIgnitionSwitchView;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnUpdateSwitchItem, const UIgnitionSwitchView*, SwitchView, const FName&, Key);

