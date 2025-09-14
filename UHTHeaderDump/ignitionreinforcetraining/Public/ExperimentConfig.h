#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforce -ObjectName=AgentConfig -FallbackName=AgentConfig
#include "TrainingConfig.h"
#include "ExperimentConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCETRAINING_API FExperimentConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Environment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAgentConfig AgentConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTrainingConfig TrainingConfig;
    
    FExperimentConfig();
};

