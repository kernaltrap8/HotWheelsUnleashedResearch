#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "QueryDataSourceStruct.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FQueryDataSourceStruct : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Query;
    
    FQueryDataSourceStruct();
};

