#pragma once
#include "CoreMinimal.h"
#include "GaugeGenericInterpValues.generated.h"

USTRUCT(BlueprintType)
struct FGaugeGenericInterpValues {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float From;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float To;
    
    IGNITIONGAMEPLAY_API FGaugeGenericInterpValues();
};

