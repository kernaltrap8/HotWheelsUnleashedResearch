#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TickFunction -FallbackName=TickFunction
#include "WeatherContextEndPhysicsTickFunction.generated.h"

class UWeatherSceneContextComponent;

USTRUCT(BlueprintType)
struct FWeatherContextEndPhysicsTickFunction : public FTickFunction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWeatherSceneContextComponent* Target;
    
    IGNITIONRENDERING_API FWeatherContextEndPhysicsTickFunction();
};

template<>
struct TStructOpsTypeTraits<FWeatherContextEndPhysicsTickFunction> : public TStructOpsTypeTraitsBase2<FWeatherContextEndPhysicsTickFunction>
{
    enum
    {
        WithCopy = false
    };
};

