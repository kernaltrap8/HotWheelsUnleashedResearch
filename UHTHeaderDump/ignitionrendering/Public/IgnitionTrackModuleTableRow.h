#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "IgnitionTrackModuleTableRow.generated.h"

class AIgnitionBaseTrackModule;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionTrackModuleTableRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AIgnitionBaseTrackModule> ModuleClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ModuleNumericId;
    
    FIgnitionTrackModuleTableRow();
};

