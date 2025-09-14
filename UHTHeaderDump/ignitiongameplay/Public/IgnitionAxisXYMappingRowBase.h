#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "IgnitionAxisXYMappingRowBase.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionAxisXYMappingRowBase : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName XAxisKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName YAxisKey;
    
    FIgnitionAxisXYMappingRowBase();
};

