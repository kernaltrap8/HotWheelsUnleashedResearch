#pragma once
#include "CoreMinimal.h"
#include "UIOptionConfiguration.h"
#include "OnOptionFocusChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnOptionFocusChanged, const FUIOptionConfiguration, OptionConfiguration);

