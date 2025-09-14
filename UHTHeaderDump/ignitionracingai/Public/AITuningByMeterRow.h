#pragma once
#include "CoreMinimal.h"
#include "AITuningByMeterRow.generated.h"

class UIgnitionAIData;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FAITuningByMeterRow {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAIData* AIData;
    
    FAITuningByMeterRow();
};

