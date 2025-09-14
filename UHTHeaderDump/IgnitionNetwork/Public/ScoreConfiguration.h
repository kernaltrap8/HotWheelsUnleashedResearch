#pragma once
#include "CoreMinimal.h"
#include "ScoreConfigurationEntry.h"
#include "ScoreConfiguration.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONNETWORK_API FScoreConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FScoreConfigurationEntry> Entries;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool LegacyMode;
    
    FScoreConfiguration();
};

