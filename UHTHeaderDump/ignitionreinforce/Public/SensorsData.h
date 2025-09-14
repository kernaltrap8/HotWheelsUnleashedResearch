#pragma once
#include "CoreMinimal.h"
#include "ObservationNormalizationData.h"
#include "SensorsData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FSensorsData {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FObservationNormalizationData> NormalizationData;
    
public:
    FSensorsData();
};

