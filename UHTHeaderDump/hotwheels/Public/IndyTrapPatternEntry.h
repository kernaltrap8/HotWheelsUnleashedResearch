#pragma once
#include "CoreMinimal.h"
#include "IndyTrapPatternEntry.generated.h"

USTRUCT(BlueprintType)
struct FIndyTrapPatternEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Hole;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WaitTime;
    
    HOTWHEELS_API FIndyTrapPatternEntry();
};

