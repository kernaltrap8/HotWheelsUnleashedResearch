#pragma once
#include "CoreMinimal.h"
#include "SelectionItemModel.h"
#include "EnvironmentSelectionItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UEnvironmentSelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DLCKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsMissingDLC;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsBundledDLC;
    
    UEnvironmentSelectionItemModel();

};

