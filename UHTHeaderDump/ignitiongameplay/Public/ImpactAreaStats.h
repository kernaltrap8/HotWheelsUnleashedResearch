#pragma once
#include "CoreMinimal.h"
#include "ImpactAreaStats.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FImpactAreaStats {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AreaName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDamage;
    
    FImpactAreaStats();
};

