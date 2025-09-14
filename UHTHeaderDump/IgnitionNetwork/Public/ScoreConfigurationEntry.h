#pragma once
#include "CoreMinimal.h"
#include "ScoreConfigurationEntry.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONNETWORK_API FScoreConfigurationEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PropertyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BitLength;
    
    FScoreConfigurationEntry();
};

