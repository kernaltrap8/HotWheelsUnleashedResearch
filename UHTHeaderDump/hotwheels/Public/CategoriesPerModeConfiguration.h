#pragma once
#include "CoreMinimal.h"
#include "CategoryConfiguration.h"
#include "CategoriesPerModeConfiguration.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCategoriesPerModeConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCategoryConfiguration> CategoriesArray;
    
    FCategoriesPerModeConfiguration();
};

