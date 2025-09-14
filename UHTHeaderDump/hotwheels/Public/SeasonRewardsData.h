#pragma once
#include "CoreMinimal.h"
#include "SeasonRewardsData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FSeasonRewardsData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FName> SeasonRewards;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 SeasonExperience;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bSeasonWasSeen;
    
    FSeasonRewardsData();
};

