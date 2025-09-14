#pragma once
#include "CoreMinimal.h"
#include "EGeneratorCompetitionType.h"
#include "LapResultDataGeneratorConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FLapResultDataGeneratorConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    EGeneratorCompetitionType eCompetitionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString TrackName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<float> IdealSectorTimesDry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<float> IdealSectorTimesWet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float TrackWetnessPercentage;
    
    FLapResultDataGeneratorConfig();
};

