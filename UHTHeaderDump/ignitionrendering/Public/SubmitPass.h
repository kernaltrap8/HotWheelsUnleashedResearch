#pragma once
#include "CoreMinimal.h"
#include "PipelinePass.h"
#include "SubmitPass.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONRENDERING_API USubmitPass : public UPipelinePass {
    GENERATED_BODY()
public:
    USubmitPass();

};

