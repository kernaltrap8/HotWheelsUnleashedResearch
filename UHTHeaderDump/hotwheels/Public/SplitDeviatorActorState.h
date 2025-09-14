#pragma once
#include "CoreMinimal.h"
#include "ESplitDeviatorActorStatus.h"
#include "SplitDeviatorActorState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FSplitDeviatorActorState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESplitDeviatorActorStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    HOTWHEELS_API FSplitDeviatorActorState();
};

