#pragma once
#include "CoreMinimal.h"
#include "AITableRowBase.h"
#include "Templates/SubclassOf.h"
#include "AIControlServiceByMeterTableRowContent.generated.h"

class UIgnitionAIData;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FAIControlServiceByMeterTableRowContent : public FAITableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartMeter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EndMeter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionAIData> AIData;
    
    FAIControlServiceByMeterTableRowContent();
};

