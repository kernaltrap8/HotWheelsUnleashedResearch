#pragma once
#include "CoreMinimal.h"
#include "SelectionItemModelData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FSelectionItemModelData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsLocked;
    
    FSelectionItemModelData();
};

