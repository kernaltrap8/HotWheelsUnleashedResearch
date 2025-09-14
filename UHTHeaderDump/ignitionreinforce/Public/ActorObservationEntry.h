#pragma once
#include "CoreMinimal.h"
#include "ActorObservationEntry.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FActorObservationEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PropertyPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxValue;
    
    FActorObservationEntry();
};

