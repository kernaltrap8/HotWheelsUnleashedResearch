#pragma once
#include "CoreMinimal.h"
#include "AITableRowBase.h"
#include "AIControlServiceByMeterTableRow.generated.h"

class UDataTable;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FAIControlServiceByMeterTableRow : public FAITableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ServiceParamName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* AIDataTable;
    
    FAIControlServiceByMeterTableRow();
};

