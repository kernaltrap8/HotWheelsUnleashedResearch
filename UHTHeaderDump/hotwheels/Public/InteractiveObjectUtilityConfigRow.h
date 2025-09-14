#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "Templates/SubclassOf.h"
#include "InteractiveObjectUtilityConfigRow.generated.h"

class UInteractiveObjectInfo;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FInteractiveObjectUtilityConfigRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UInteractiveObjectInfo> ObjectInfoUtilityClass;
    
    FInteractiveObjectUtilityConfigRow();
};

