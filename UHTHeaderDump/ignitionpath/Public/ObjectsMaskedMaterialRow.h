#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "ObjectsMaskedMaterialRow.generated.h"

class UMaterialInterface;

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FObjectsMaskedMaterialRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* MaskedMaterial;
    
    FObjectsMaskedMaterialRow();
};

