#pragma once
#include "CoreMinimal.h"
#include "ESismicRiftActorStatus.h"
#include "SismicRiftActorState.generated.h"

USTRUCT(BlueprintType)
struct FSismicRiftActorState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESismicRiftActorStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PatternIdx;
    
    HOTWHEELS_API FSismicRiftActorState();
};

