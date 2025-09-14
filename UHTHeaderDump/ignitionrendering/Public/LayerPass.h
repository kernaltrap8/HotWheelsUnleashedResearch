#pragma once
#include "CoreMinimal.h"
#include "PipelinePass.h"
#include "LayerPass.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONRENDERING_API ULayerPass : public UPipelinePass {
    GENERATED_BODY()
public:
    ULayerPass();

};

