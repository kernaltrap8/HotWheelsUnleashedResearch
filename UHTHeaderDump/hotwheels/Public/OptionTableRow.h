#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "OptionTableRow.generated.h"

class UGlobalOptionAsset;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FOptionTableRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGlobalOptionAsset* OptionAsset;
    
    FOptionTableRow();
};

