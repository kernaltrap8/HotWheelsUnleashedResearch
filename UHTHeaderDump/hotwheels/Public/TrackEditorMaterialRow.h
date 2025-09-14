#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=SegmentOverrideMaterials -FallbackName=SegmentOverrideMaterials
#include "TrackEditorMaterialRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorMaterialRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSegmentOverrideMaterials Materials;
    
    FTrackEditorMaterialRow();
};

