#pragma once
#include "CoreMinimal.h"
#include "ApplyLiveryOnMovementExecutedDelegate.generated.h"

class AActor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FApplyLiveryOnMovementExecuted, AActor*, Target);

