#pragma once
#include "CoreMinimal.h"
#include "DBCareerRewardTrack.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDBCareerRewardTrack {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TrackKey;
    
    FDBCareerRewardTrack();
};

