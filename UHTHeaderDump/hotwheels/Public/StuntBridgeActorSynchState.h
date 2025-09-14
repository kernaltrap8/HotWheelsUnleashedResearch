#pragma once
#include "CoreMinimal.h"
#include "StuntBridgeActorSynchState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FStuntBridgeActorSynchState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartTime;
    
    HOTWHEELS_API FStuntBridgeActorSynchState();
};

