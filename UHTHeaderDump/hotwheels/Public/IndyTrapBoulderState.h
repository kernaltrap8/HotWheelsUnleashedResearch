#pragma once
#include "CoreMinimal.h"
#include "EIndyTrapBoulderStatus.h"
#include "IndyTrapBoulderState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FIndyTrapBoulderState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIndyTrapBoulderStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    HOTWHEELS_API FIndyTrapBoulderState();
};

