#pragma once
#include "CoreMinimal.h"
#include "GearData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FGearData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Ratio;
    
    FGearData();
};

