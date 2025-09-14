#pragma once
#include "CoreMinimal.h"
#include "ItemModelsFilterUIComponent.h"
#include "TrackSelectionFiltersUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackSelectionFiltersUIComponent : public UItemModelsFilterUIComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> LikeOrderCategory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NameFilterOptionLabel;
    
public:
    UTrackSelectionFiltersUIComponent();

};

