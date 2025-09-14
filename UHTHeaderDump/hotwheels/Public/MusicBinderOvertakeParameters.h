#pragma once
#include "CoreMinimal.h"
#include "MusicBinderOvertakeParameters.generated.h"

USTRUCT(BlueprintType)
struct FMusicBinderOvertakeParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OvertakeDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NoOVertakeTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> OvertakeMap;
    
    HOTWHEELS_API FMusicBinderOvertakeParameters();
};

