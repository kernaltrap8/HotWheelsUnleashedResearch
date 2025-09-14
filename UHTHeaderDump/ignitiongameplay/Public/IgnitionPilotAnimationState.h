#pragma once
#include "CoreMinimal.h"
#include "IgnitionPilotAnimationState.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FIgnitionPilotAnimationState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* PilotActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsLookingBack;
    
    IGNITIONGAMEPLAY_API FIgnitionPilotAnimationState();
};

