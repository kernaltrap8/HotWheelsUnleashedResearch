#pragma once
#include "CoreMinimal.h"
#include "PipelinePass.h"
#include "ConversionPass.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONRENDERING_API UConversionPass : public UPipelinePass {
    GENERATED_BODY()
public:
    UConversionPass();

};

