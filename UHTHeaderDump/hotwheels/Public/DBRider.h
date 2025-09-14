#pragma once
#include "CoreMinimal.h"
#include "DBRider.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDBRider {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    FDBRider();
};

