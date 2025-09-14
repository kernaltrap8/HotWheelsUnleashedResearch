#pragma once
#include "CoreMinimal.h"
#include "IgnitionLeaderboardRecord.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionLeaderboardRecord {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Score;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, int32> AdditionalProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AdditionalData;
    
    IGNITIONONLINE_API FIgnitionLeaderboardRecord();
};

