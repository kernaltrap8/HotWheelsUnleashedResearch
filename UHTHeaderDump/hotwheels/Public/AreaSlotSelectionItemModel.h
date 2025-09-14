#pragma once
#include "CoreMinimal.h"
#include "SelectionItemModel.h"
#include "AreaSlotSelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UAreaSlotSelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CategoryId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LocalizationKey;
    
    UAreaSlotSelectionItemModel();

};

