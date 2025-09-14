#pragma once
#include "CoreMinimal.h"
#include "DecalCategoryInfo.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDecalCategoryInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CategoryKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 UI_Index;
    
    FDecalCategoryInfo();
};

