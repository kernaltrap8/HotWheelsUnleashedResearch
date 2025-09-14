#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionNumericConsoleVariable -FallbackName=IgnitionNumericConsoleVariable
#include "FSRVideoSettingsRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FFSRVideoSettingsRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionNumericConsoleVariable> Values;
    
    FFSRVideoSettingsRow();
};

