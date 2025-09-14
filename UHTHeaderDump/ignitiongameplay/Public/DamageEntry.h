#pragma once
#include "CoreMinimal.h"
#include "ECollisionLocation.h"
#include "DamageEntry.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FDamageEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ECollisionLocation> CollisionLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinImpulse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxImpulse;
    
    FDamageEntry();
};

