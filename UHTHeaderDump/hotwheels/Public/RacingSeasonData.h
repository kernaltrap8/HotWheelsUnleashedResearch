#pragma once
#include "CoreMinimal.h"
#include "RacingSeasonQuestContainer.h"
#include "SeasonRewardsData.h"
#include "RacingSeasonData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FRacingSeasonData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FRacingSeasonQuestContainer RacingSeasonQuests;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 SeasonNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSeasonIsActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FSeasonRewardsData SeasonOneRewards;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FSeasonRewardsData SeasonTwoRewards;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FSeasonRewardsData SeasonThreeRewards;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FSeasonRewardsData SeasonFourRewards;
    
    FRacingSeasonData();
};

