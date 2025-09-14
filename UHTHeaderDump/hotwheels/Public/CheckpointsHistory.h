#pragma once
#include "CoreMinimal.h"
#include "CheckpointsHistory.generated.h"

USTRUCT(BlueprintType)
struct FCheckpointsHistory {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<int32> Checkpoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<int32> LapStartIndex;
    
    HOTWHEELS_API FCheckpointsHistory();
};

