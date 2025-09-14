#pragma once
#include "CoreMinimal.h"
#include "NetworkEntryPoint.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FNetworkEntryPoint {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Option;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Transition;
    
    FNetworkEntryPoint();
};

