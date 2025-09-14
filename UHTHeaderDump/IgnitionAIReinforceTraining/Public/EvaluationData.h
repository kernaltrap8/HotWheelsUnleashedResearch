#pragma once
#include "CoreMinimal.h"
#include "EvaluationData.generated.h"

USTRUCT(BlueprintType)
struct FEvaluationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString EpisodeName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BestLapTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CompletedLaps;
    
    IGNITIONAIREINFORCETRAINING_API FEvaluationData();
};

