#pragma once
#include "CoreMinimal.h"
#include "LightbarLevel.h"
#include "LightbarProperties.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FLightbarProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLightbarLevel> LightbarLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BlinkInterval;
    
    FLightbarProperties();
};

