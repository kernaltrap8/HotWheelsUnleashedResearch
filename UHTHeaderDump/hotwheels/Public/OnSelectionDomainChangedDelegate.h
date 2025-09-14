#pragma once
#include "CoreMinimal.h"
#include "OnSelectionDomainChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSelectionDomainChanged, int32, InModelsCount, int32, InDisabledModelsCount);

