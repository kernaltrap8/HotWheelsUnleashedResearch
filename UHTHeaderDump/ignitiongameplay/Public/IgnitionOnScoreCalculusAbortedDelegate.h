#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnScoreCalculusAbortedDelegate.generated.h"

class UIgnitionScoreCalculator;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionOnScoreCalculusAborted, UIgnitionScoreCalculator*, InSender);

