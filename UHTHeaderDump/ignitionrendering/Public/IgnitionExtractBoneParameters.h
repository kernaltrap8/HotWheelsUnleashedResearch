#pragma once
#include "CoreMinimal.h"
#include "IgnitionExtractBoneParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionExtractBoneParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BoneName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TransformName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvert;
    
    FIgnitionExtractBoneParameters();
};

