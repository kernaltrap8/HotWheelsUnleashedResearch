#pragma once
#include "CoreMinimal.h"
#include "CategoryFiltersMap.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCategoryFiltersMap {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Category;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Filters;
    
    FCategoryFiltersMap();
};

