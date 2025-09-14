#pragma once
#include "CoreMinimal.h"
#include "SwitchValueChangeDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSwitchValueChangeDelegate, int32, InNewValue);

