#pragma once
#include "CoreMinimal.h"
#include "ProjectionPipeline.h"
#include "TickDistributedProjectionPipeline.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UTickDistributedProjectionPipeline : public UProjectionPipeline {
    GENERATED_BODY()
public:
    UTickDistributedProjectionPipeline();

};

