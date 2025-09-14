#pragma once
#include "CoreMinimal.h"
#include "ENewElementType.h"
#include "NewElementTypesArray.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FNewElementTypesArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ENewElementType> NewElementsTypes;
    
    FNewElementTypesArray();
};

