#pragma once
#include "CoreMinimal.h"
#include "PipelinePassExecutedDelegate.generated.h"

class UObject;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPipelinePassExecuted, UObject*, PassPtr);

