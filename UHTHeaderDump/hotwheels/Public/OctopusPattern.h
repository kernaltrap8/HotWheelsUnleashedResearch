#pragma once
#include "CoreMinimal.h"
#include "OctopusPatternEntry.h"
#include "OctopusPattern.generated.h"

USTRUCT(BlueprintType)
struct FOctopusPattern {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FOctopusPatternEntry> Entries;
    
    HOTWHEELS_API FOctopusPattern();
};

