#pragma once
#include "CoreMinimal.h"
#include "PipelinePassInitializedDelegate.generated.h"

class UObject;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPipelinePassInitialized, UObject*, PassPtr);

