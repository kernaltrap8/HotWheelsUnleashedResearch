#pragma once
#include "CoreMinimal.h"
#include "IgnitionMxBikeInfo.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionMxBikeInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    int32 ImbalanceType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    float NextJumpDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    float NextJumpHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    bool IsInWhoopRange;
    
    IGNITIONGAMEPLAY_API FIgnitionMxBikeInfo();
};

