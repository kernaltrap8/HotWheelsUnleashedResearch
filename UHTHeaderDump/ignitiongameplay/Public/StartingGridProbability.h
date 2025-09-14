#pragma once
#include "CoreMinimal.h"
#include "StartingGridProbability.generated.h"

class UStartingGridElement;

USTRUCT(BlueprintType)
struct FStartingGridProbability {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> Probabilities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UStartingGridElement*> StartingGridElements;
    
public:
    IGNITIONGAMEPLAY_API FStartingGridProbability();
};

