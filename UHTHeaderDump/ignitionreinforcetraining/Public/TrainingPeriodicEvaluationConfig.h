#pragma once
#include "CoreMinimal.h"
#include "TrainingPeriodicEvaluationConfig.generated.h"

class UEpisode;
class UEpisodeBatchData;

USTRUCT(BlueprintType)
struct IGNITIONREINFORCETRAINING_API FTrainingPeriodicEvaluationConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UEpisode*> Episodes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<int32> EpisodesOffsets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UEpisodeBatchData*> EpisodesBatchData;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    double PhysTimeStartEvaluation;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    double PhysTimeEvaluationPeriod;
    
    FTrainingPeriodicEvaluationConfig();
};

