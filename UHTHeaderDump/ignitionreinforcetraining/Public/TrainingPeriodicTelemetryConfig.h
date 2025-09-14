#pragma once
#include "CoreMinimal.h"
#include "TrainingPeriodicTelemetryConfig.generated.h"

class UEpisode;
class UExperienceAnalyzer;

USTRUCT(BlueprintType)
struct IGNITIONREINFORCETRAINING_API FTrainingPeriodicTelemetryConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UExperienceAnalyzer*> Analyzers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UEpisode*> Episodes;
    
    FTrainingPeriodicTelemetryConfig();
};

