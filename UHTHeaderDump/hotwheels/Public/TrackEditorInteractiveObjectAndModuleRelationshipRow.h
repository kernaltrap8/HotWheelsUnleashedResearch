#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "TrackEditorModuleSet.h"
#include "TrackEditorInteractiveObjectAndModuleRelationshipRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorInteractiveObjectAndModuleRelationshipRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTrackEditorModuleSet ModuleSet;
    
    FTrackEditorInteractiveObjectAndModuleRelationshipRow();
};

