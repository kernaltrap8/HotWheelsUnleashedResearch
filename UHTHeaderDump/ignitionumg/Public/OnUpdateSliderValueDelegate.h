#pragma once
#include "CoreMinimal.h"
#include "OnUpdateSliderValueDelegate.generated.h"

class UIgnitionSliderView;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnUpdateSliderValue, UIgnitionSliderView*, SliderView, float, Value);

