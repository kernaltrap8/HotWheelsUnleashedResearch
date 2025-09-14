#pragma once
#include "CoreMinimal.h"
#include "IgnitionMeta.h"
#include "IgnitionMetaPreload.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionMetaPreload : public FIgnitionMeta {
    GENERATED_BODY()
public:
    IGNITIONCORE_API FIgnitionMetaPreload();
};

