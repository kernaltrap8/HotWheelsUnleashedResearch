#pragma once
#include "CoreMinimal.h"
#include "EIndyTrapActorStatus.h"
#include "IndyTrapActorState.generated.h"

USTRUCT(BlueprintType)
struct FIndyTrapActorState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIndyTrapActorStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PatternIdx;
    
    HOTWHEELS_API FIndyTrapActorState();
};

