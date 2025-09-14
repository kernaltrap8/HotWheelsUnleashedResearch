#pragma once
#include "CoreMinimal.h"
#include "SelectionItemModel.h"
#include "DecalSelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UDecalSelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DecalKey;
    
    UDecalSelectionItemModel();

};

