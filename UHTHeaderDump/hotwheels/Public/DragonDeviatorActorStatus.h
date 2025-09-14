#pragma once
#include "CoreMinimal.h"
#include "EDragonDeviatorActorState.h"
#include "DragonDeviatorActorStatus.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FDragonDeviatorActorStatus {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDragonDeviatorActorState State;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PhaseCurrentTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PhaseTotTime;
    
    HOTWHEELS_API FDragonDeviatorActorStatus();
};

