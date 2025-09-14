#pragma once
#include "CoreMinimal.h"
#include "SpotlightProducts.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FSpotlightProducts {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ProductId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 UIIndex;
    
    FSpotlightProducts();
};

