#pragma once
#include "CoreMinimal.h"
#include "PipelinePass.h"
#include "DecodePass.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONRENDERING_API UDecodePass : public UPipelinePass {
    GENERATED_BODY()
public:
    UDecodePass();

};

