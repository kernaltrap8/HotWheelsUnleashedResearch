#pragma once
#include "CoreMinimal.h"
#include "TelemetryConfig.generated.h"

class UExperienceAnalyzer;
class UTelemetryUserConfig;

USTRUCT(BlueprintType)
struct IGNITIONREINFORCETRAINING_API FTelemetryConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 EpisiodeCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTelemetryUserConfig*> UserConfigs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UExperienceAnalyzer*> Analyzers;
    
    FTelemetryConfig();
};

