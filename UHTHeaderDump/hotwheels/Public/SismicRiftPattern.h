#pragma once
#include "CoreMinimal.h"
#include "SismicRiftPatternEntry.h"
#include "SismicRiftPattern.generated.h"

USTRUCT(BlueprintType)
struct FSismicRiftPattern {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSismicRiftPatternEntry> Entries;
    
    HOTWHEELS_API FSismicRiftPattern();
};

