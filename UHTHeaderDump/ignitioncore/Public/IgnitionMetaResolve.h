#pragma once
#include "CoreMinimal.h"
#include "IgnitionMeta.h"
#include "IgnitionMetaResolve.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionMetaResolve : public FIgnitionMeta {
    GENERATED_BODY()
public:
    IGNITIONCORE_API FIgnitionMetaResolve();
};

