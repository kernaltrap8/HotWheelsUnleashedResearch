#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "DynamicReplayFloatTrackConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONTOOLS_API FDynamicReplayFloatTrackConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PropertyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D FloatStartEndValues;
    
    FDynamicReplayFloatTrackConfig();
};

