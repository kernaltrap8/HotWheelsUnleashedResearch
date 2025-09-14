#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "EIgnitionDialogResponse.h"
#include "IgnitionDialogConfiguration.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONUMG_API FIgnitionDialogConfiguration : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EIgnitionDialogResponse> Options;
    
    FIgnitionDialogConfiguration();
};

