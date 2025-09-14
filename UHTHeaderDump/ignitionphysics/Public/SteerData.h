#pragma once
#include "CoreMinimal.h"
#include "SteerData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FSteerData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AckermannAccuracy;
    
    FSteerData();
};

