#pragma once
#include "CoreMinimal.h"
#include "CoinsRaceRewards.generated.h"

USTRUCT(BlueprintType)
struct FCoinsRaceRewards {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> CoinsRewardByPosition;
    
    HOTWHEELS_API FCoinsRaceRewards();
};

