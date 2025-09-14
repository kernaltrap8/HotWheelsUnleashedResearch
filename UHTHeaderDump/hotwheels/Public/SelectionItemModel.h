#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ItemModel -FallbackName=ItemModel
#include "SelectionItemModelData.h"
#include "SelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API USelectionItemModel : public UItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsNew;
    
    USelectionItemModel();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSelectionItemModelData GetSelectionData() const;
    
};

