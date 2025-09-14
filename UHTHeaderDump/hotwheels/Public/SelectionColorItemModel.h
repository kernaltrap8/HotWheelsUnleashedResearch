#pragma once
#include "CoreMinimal.h"
#include "GenericColorItemModel.h"
#include "SelectionColorItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API USelectionColorItemModel : public UGenericColorItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsOverwriting;
    
    USelectionColorItemModel();

};

