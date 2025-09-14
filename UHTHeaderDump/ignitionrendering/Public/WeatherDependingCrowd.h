#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "WeatherDependingStaticMesh.h"
#include "WeatherDependingCrowd.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UWeatherDependingCrowd : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FWeatherDependingStaticMesh> MeshPoses;
    
    UWeatherDependingCrowd();

};

