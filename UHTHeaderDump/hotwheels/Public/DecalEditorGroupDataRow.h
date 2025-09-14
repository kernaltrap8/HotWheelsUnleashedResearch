#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "DecalEditorGroupDataRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDecalEditorGroupDataRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DecalGroup;
    
    FDecalEditorGroupDataRow();
};

