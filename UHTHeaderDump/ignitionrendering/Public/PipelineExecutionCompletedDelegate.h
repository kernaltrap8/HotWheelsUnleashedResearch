#pragma once
#include "CoreMinimal.h"
#include "EPipelineExecResult.h"
#include "PipelineExecutionCompletedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPipelineExecutionCompleted, EPipelineExecResult, Result);

