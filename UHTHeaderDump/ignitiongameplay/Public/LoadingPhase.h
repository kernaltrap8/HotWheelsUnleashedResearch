#pragma once
#include "CoreMinimal.h"
#include "LoadingPhase.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FLoadingPhase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Weight;
    
    FLoadingPhase();
};

