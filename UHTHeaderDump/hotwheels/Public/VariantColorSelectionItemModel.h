#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Color -FallbackName=Color
#include "SelectionItemModel.h"
#include "VariantColorSelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UVariantColorSelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FColor Color;
    
    UVariantColorSelectionItemModel();

};

