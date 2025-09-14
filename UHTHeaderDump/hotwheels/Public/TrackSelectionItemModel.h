#pragma once
#include "CoreMinimal.h"
#include "SelectionItemModel.h"
#include "TrackModelUIData.h"
#include "UGCModelUIData.h"
#include "TrackSelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackSelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTrackModelUIData TrackData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUGCModelUIData UGCData;
    
    UTrackSelectionItemModel();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsUGC() const;
    
};

