#pragma once
#include "CoreMinimal.h"
#include "CompetitionReplayTrackDbgStats.generated.h"

USTRUCT(BlueprintType)
struct FCompetitionReplayTrackDbgStats {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FString Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FString SizeSummary;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int64 UsedSize;
    
    IGNITIONGAMEPLAY_API FCompetitionReplayTrackDbgStats();
};

