#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "DiscreteOptionMultipliers.h"
#include "DiscreteOptionMultiplierRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDiscreteOptionMultiplierRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDiscreteOptionMultipliers MultiplierData;
    
    FDiscreteOptionMultiplierRow();
};

