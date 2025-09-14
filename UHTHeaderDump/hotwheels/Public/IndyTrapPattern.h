#pragma once
#include "CoreMinimal.h"
#include "IndyTrapPatternEntry.h"
#include "IndyTrapPattern.generated.h"

USTRUCT(BlueprintType)
struct FIndyTrapPattern {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIndyTrapPatternEntry> Entries;
    
    HOTWHEELS_API FIndyTrapPattern();
};

