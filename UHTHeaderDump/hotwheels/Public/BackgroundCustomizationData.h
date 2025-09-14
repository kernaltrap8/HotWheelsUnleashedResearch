#pragma once
#include "CoreMinimal.h"
#include "BackgroundCustomizationData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FBackgroundCustomizationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName BackgroundKey;
    
    FBackgroundCustomizationData();
};

