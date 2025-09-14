#pragma once
#include "CoreMinimal.h"
#include "ETornadoActorStatus.h"
#include "TornadoActorState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FTornadoActorState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETornadoActorStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartPhase;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CaptureY;
    
    HOTWHEELS_API FTornadoActorState();
};

