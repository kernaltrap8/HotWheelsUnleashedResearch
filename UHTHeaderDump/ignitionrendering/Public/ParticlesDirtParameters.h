#pragma once
#include "CoreMinimal.h"
#include "ParticlesDirtParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FParticlesDirtParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DirtColorCustomizationName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParticleParameterName;
    
    FParticlesDirtParameters();
};

