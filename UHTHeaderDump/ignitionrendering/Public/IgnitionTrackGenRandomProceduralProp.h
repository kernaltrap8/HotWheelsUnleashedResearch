#pragma once
#include "CoreMinimal.h"
#include "IgnitionTrackGenProceduralProp.h"
#include "IgnitionTrackGenRandomProceduralProp.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionTrackGenRandomProceduralProp {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionTrackGenProceduralProp ProceduralProp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RelativeFrequency;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SpawnAttempts;
    
    IGNITIONRENDERING_API FIgnitionTrackGenRandomProceduralProp();
};

