#pragma once
#include "CoreMinimal.h"
#include "TrackEditorSelectionItemsArray.generated.h"

class UItemModel;

USTRUCT(BlueprintType)
struct FTrackEditorSelectionItemsArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> ItemModels;
    
    HOTWHEELS_API FTrackEditorSelectionItemsArray();
};

