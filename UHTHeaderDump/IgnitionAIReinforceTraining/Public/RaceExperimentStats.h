#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforcetraining -ObjectName=ExperimentStats -FallbackName=ExperimentStats
#include "EvaluationData.h"
#include "OnRaceExperimentBestLapDelegate.h"
#include "RaceExperimentStats.generated.h"

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API URaceExperimentStats : public UExperimentStats {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FOnRaceExperimentBestLap OnEvaluationBestLap;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BestLap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AverageSpeed_KMH;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RanDist_M;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FEvaluationData> EvaluationEpisodesData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRecordEvaluationEpisode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentEvaluationEpisodeIndex;
    
public:
    URaceExperimentStats();

};

