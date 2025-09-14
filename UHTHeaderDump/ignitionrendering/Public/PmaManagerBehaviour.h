#pragma once
#include "CoreMinimal.h"
#include "PmaManagerBehaviour.generated.h"

class UParticleSystem;
class UPhysicalMaterial;

USTRUCT(BlueprintType)
struct FPmaManagerBehaviour {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UPhysicalMaterial*> Materials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* ParticleSystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Threshold;
    
    IGNITIONRENDERING_API FPmaManagerBehaviour();
};

