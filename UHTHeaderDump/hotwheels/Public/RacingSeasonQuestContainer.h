#pragma once
#include "CoreMinimal.h"
#include "RacingSeasonQuestData.h"
#include "RacingSeasonTimerData.h"
#include "RacingSeasonQuestContainer.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FRacingSeasonQuestContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonQuestData> ActiveQuests;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FName> AlreadyCompletedMissions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FRacingSeasonTimerData LastQuestTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LastCompletedQuestTimestampInDays;
    
    FRacingSeasonQuestContainer();
};

