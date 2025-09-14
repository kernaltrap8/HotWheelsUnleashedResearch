#pragma once
#include "CoreMinimal.h"
#include "AITuningByMeterRow.h"
#include "TuningByMeterStructData.generated.h"

USTRUCT(BlueprintType)
struct FTuningByMeterStructData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FAITuningByMeterRow> TuningByMeterContainer;
    
    IGNITIONRACINGAI_API FTuningByMeterStructData();
};

