#pragma once
#include "CoreMinimal.h"
#include "UIOptionConfiguration.h"
#include "OnOptionInteractionDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnOptionInteraction, FUIOptionConfiguration, OptionConfiguration);

