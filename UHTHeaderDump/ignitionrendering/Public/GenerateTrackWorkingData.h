#pragma once
#include "CoreMinimal.h"
#include "GenerateTrackWorkingData.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct FGenerateTrackWorkingData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* FlowMapTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* DeformTexture;
    
    IGNITIONRENDERING_API FGenerateTrackWorkingData();
};

