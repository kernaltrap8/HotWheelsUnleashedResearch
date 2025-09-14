#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "PhotoModeResolvedValues.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FPhotoModeResolvedValues : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ResolvedValue;
    
    FPhotoModeResolvedValues();
};

