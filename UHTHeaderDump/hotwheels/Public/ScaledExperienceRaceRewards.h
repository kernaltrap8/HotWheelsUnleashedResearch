#pragma once
#include "CoreMinimal.h"
#include "ExperienceRaceRewards.h"
#include "ScaledExperienceRaceRewards.generated.h"

USTRUCT(BlueprintType)
struct FScaledExperienceRaceRewards {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<float, FExperienceRaceRewards> ExperienceByCompletionRatio;
    
    HOTWHEELS_API FScaledExperienceRaceRewards();
};

