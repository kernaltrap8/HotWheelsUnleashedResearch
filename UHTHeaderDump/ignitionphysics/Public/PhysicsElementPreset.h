#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "PhysicsElementPreset.generated.h"

class UPhysicsElement;

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FPhysicsElementPreset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UPhysicsElement>> Classes;
    
    FPhysicsElementPreset();
};

