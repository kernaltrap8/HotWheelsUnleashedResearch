#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TickFunction -FallbackName=TickFunction
#include "LandscapeManagerEndPhysicsTickFunction.generated.h"

USTRUCT(BlueprintType)
struct FLandscapeManagerEndPhysicsTickFunction : public FTickFunction {
    GENERATED_BODY()
public:
    IGNITIONRENDERING_API FLandscapeManagerEndPhysicsTickFunction();
};

template<>
struct TStructOpsTypeTraits<FLandscapeManagerEndPhysicsTickFunction> : public TStructOpsTypeTraitsBase2<FLandscapeManagerEndPhysicsTickFunction>
{
    enum
    {
        WithCopy = false
    };
};

