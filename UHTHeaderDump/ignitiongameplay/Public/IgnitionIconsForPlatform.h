#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "IgnitionIconsForPlatform.generated.h"

class UDataTable;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionIconsForPlatform : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Platform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* IconsTable;
    
    FIgnitionIconsForPlatform();
};

