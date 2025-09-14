#pragma once
#include "CoreMinimal.h"
#include "CoinsRaceRewards.h"
#include "ScaledCoinsRaceRewards.generated.h"

USTRUCT(BlueprintType)
struct FScaledCoinsRaceRewards {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<float, FCoinsRaceRewards> CoinsByCompletionRatio;
    
    HOTWHEELS_API FScaledCoinsRaceRewards();
};

