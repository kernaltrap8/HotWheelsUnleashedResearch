#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TickFunction -FallbackName=TickFunction
#include "WeatherActorEndPhysicsTickFunction.generated.h"

USTRUCT(BlueprintType)
struct FWeatherActorEndPhysicsTickFunction : public FTickFunction {
    GENERATED_BODY()
public:
    IGNITIONRENDERING_API FWeatherActorEndPhysicsTickFunction();
};

template<>
struct TStructOpsTypeTraits<FWeatherActorEndPhysicsTickFunction> : public TStructOpsTypeTraitsBase2<FWeatherActorEndPhysicsTickFunction>
{
    enum
    {
        WithCopy = false
    };
};

