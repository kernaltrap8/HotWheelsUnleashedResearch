#pragma once
#include "CoreMinimal.h"
#include "SpotLightInfos.generated.h"

class USpotLightComponent;

USTRUCT(BlueprintType)
struct FSpotLightInfos {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpotLightComponent* Component;
    
    IGNITIONRENDERING_API FSpotLightInfos();
};

