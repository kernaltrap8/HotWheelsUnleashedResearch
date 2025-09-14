#pragma once
#include "CoreMinimal.h"
#include "SelectionItemModel.h"
#include "TrackEditorSelectionItemModel.generated.h"

UCLASS(Abstract, Blueprintable)
class HOTWHEELS_API UTrackEditorSelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UTrackEditorSelectionItemModel();

};

