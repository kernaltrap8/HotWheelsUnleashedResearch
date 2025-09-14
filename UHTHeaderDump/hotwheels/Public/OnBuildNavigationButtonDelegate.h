#pragma once
#include "CoreMinimal.h"
#include "OnBuildNavigationButtonDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBuildNavigationButton, const FName&, InButtonId, const int32&, InSlotIndex);

