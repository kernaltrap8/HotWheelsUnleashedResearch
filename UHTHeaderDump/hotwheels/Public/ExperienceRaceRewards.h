#pragma once
#include "CoreMinimal.h"
#include "ExperienceRaceRewards.generated.h"

USTRUCT(BlueprintType)
struct FExperienceRaceRewards {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> ExperienceRewardByPosition;
    
    HOTWHEELS_API FExperienceRaceRewards();
};

