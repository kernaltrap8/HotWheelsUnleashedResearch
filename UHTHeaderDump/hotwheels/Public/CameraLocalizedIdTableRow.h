#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "CameraLocalizedIdTableRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCameraLocalizedIdTableRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CameraLocalizedId;
    
    FCameraLocalizedIdTableRow();
};

