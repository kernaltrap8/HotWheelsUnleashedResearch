#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "ETrackEditorCustomizationType.h"
#include "TrackEditorCustomizationRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorCustomizationRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Category;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETrackEditorCustomizationType CustomizationType;
    
    FTrackEditorCustomizationRow();
};

