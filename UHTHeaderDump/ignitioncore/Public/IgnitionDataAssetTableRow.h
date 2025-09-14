#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "IgnitionDataAssetTableRow.generated.h"

class UIgnitionDataAsset;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionDataAssetTableRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UIgnitionDataAsset> DataAsset;
    
    FIgnitionDataAssetTableRow();
};

