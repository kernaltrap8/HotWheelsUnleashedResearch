#pragma once
#include "CoreMinimal.h"
#include "RakeTrailData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FRakeTrailData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Rake;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Trail;
    
    FRakeTrailData();
};

