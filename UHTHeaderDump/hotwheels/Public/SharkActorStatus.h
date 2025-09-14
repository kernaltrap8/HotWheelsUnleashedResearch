#pragma once
#include "CoreMinimal.h"
#include "ESharkState.h"
#include "SharkActorStatus.generated.h"

USTRUCT(BlueprintType)
struct FSharkActorStatus {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESharkState State;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PhaseTime;
    
    HOTWHEELS_API FSharkActorStatus();
};

