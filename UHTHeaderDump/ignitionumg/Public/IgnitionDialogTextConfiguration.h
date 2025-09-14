#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "EIgnitionDialogResponse.h"
#include "IgnitionDialogTextConfiguration.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONUMG_API FIgnitionDialogTextConfiguration : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EIgnitionDialogResponse, FString> ButtonTextConfigurations;
    
    FIgnitionDialogTextConfiguration();
};

