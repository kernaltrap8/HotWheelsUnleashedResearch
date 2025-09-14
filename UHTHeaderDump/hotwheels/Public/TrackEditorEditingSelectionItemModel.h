#pragma once
#include "CoreMinimal.h"
#include "TrackEditorSelectionItemModel.h"
#include "TrackEditorEditingSelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorEditingSelectionItemModel : public UTrackEditorSelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsInUse;
    
    UTrackEditorEditingSelectionItemModel();

};

