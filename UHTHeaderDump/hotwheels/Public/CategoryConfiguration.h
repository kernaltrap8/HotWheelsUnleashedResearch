#pragma once
#include "CoreMinimal.h"
#include "CategoryConfiguration.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCategoryConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CategoryId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText CategoryText;
    
    FCategoryConfiguration();
};

