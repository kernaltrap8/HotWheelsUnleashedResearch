#pragma once
#include "CoreMinimal.h"
#include "ApplyLiveryExecutedDelegate.generated.h"

class AActor;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FApplyLiveryExecuted, AActor*, Target);

