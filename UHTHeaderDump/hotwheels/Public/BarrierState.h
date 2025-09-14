#pragma once
#include "CoreMinimal.h"
#include "EBarrierStatus.h"
#include "BarrierState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FBarrierState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EBarrierStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    HOTWHEELS_API FBarrierState();
};

