#pragma once
#include "CoreMinimal.h"
#include "AITableRowBase.h"
#include "Templates/SubclassOf.h"
#include "AIControlServiceTableRow.generated.h"

class UIgnitionAIData;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FAIControlServiceTableRow : public FAITableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ServiceParamName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionAIData> AIData;
    
    FAIControlServiceTableRow();
};

