#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnScoreCalculusCompletedDelegate.generated.h"

class UIgnitionScoreCalculator;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnScoreCalculusCompleted, UIgnitionScoreCalculator*, InSender);

