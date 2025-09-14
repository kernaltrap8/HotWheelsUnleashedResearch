#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "DecalEditorDataRow.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDecalEditorDataRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> AssetId;
    
    FDecalEditorDataRow();
};

