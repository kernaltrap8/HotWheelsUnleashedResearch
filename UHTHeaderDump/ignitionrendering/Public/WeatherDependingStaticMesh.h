#pragma once
#include "CoreMinimal.h"
#include "WeatherDependingStaticMesh.generated.h"

class UStaticMesh;

USTRUCT(BlueprintType)
struct FWeatherDependingStaticMesh {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* SunnyMeshVersion;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* RainMeshVersion;
    
    IGNITIONRENDERING_API FWeatherDependingStaticMesh();
};

