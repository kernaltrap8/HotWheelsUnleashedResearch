#pragma once
#include "CoreMinimal.h"
#include "ItemModelsFilterUIComponent.h"
#include "LiverySelectionFiltersUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULiverySelectionFiltersUIComponent : public UItemModelsFilterUIComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> LikeOrderCategory;
    
public:
    ULiverySelectionFiltersUIComponent();

};

