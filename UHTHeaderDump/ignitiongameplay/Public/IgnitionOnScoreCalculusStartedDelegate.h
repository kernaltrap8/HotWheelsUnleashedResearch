#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnScoreCalculusStartedDelegate.generated.h"

class UIgnitionScoreCalculator;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnScoreCalculusStarted, UIgnitionScoreCalculator*, InSender);

