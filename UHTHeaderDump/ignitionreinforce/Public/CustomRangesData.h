#pragma once
#include "CoreMinimal.h"
#include "CustomRange.h"
#include "CustomRangesData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FCustomRangesData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCustomRange> Data;
    
    FCustomRangesData();
};

