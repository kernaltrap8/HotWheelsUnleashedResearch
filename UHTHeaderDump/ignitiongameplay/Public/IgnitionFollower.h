#pragma once
#include "CoreMinimal.h"
#include "IgnitionFollower.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionFollower {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Enabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TargetTimeDelta;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LinearAccelerationMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AngularAccelerationMultiplier;
    
    FIgnitionFollower();
};

