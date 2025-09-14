#pragma once
#include "CoreMinimal.h"
#include "IgnitionCollisionTrackSplineBuildSettings.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionCollisionTrackSplineBuildSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Inflate;
    
    FIgnitionCollisionTrackSplineBuildSettings();
};

