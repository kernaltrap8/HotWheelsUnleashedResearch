#pragma once
#include "CoreMinimal.h"
#include "RPMInterpValues.generated.h"

USTRUCT(BlueprintType)
struct FRPMInterpValues {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Greyscale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RPM;
    
    IGNITIONGAMEPLAY_API FRPMInterpValues();
};

