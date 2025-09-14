#pragma once
#include "CoreMinimal.h"
#include "GameParticlePoolEntry.generated.h"

class UParticleSystemComponent;

USTRUCT(BlueprintType)
struct FGameParticlePoolEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UParticleSystemComponent* Compo;
    
    HOTWHEELS_API FGameParticlePoolEntry();
};

