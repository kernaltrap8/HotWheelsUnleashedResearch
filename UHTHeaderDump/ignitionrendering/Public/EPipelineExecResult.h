#pragma once
#include "CoreMinimal.h"
#include "EPipelineExecResult.generated.h"

UENUM(BlueprintType)
enum class EPipelineExecResult : uint8 {
    kOk,
    kError,
    kInvalidInput,
    kInvalidPipelineDeclaration,
    kPipelineDoNotSupportParallelExecution,
};

