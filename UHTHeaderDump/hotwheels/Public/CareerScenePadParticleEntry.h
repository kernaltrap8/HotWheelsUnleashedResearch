#pragma once
#include "CoreMinimal.h"
#include "CareerScenePadParticleEntry.generated.h"

class UParticleSystem;

USTRUCT(BlueprintType)
struct FCareerScenePadParticleEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* ParticleSys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ParticleSortPrio;
    
    HOTWHEELS_API FCareerScenePadParticleEntry();
};

