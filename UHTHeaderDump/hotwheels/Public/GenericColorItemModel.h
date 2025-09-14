#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
#include "SelectionItemModel.h"
#include "GenericColorItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGenericColorItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor ItemColor;
    
    UGenericColorItemModel();

};

