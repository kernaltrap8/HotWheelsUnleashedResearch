#pragma once
#include "CoreMinimal.h"
#include "ButtonIdsList.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FButtonIdsList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ButtonIds;
    
    FButtonIdsList();
};

