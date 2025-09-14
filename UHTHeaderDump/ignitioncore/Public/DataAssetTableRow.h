#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "DataAssetTableRow.generated.h"

class UDataAsset;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FDataAssetTableRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UDataAsset> DataAsset;
    
    FDataAssetTableRow();
};

