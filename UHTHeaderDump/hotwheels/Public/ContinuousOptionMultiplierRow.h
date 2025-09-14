#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "ContinuousOptionMultipliers.h"
#include "ContinuousOptionMultiplierRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FContinuousOptionMultiplierRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FContinuousOptionMultipliers MultiplierData;
    
    FContinuousOptionMultiplierRow();
};

