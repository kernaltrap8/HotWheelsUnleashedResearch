#pragma once
#include "CoreMinimal.h"
#include "ESpiderActorStatus.h"
#include "SpiderActorState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FSpiderActorState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESpiderActorStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    HOTWHEELS_API FSpiderActorState();
};

