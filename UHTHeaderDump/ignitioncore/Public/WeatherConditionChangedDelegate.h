#pragma once
#include "CoreMinimal.h"
#include "WeatherConditionChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FWeatherConditionChanged, bool, IsRaining);

