#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=TuningEntry -FallbackName=TuningEntry
#include "DamageEntry.h"
#include "LogicalDamageEntry.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FLogicalDamageEntry : public FTuningEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDamageEntry> CollisionZones;
    
    FLogicalDamageEntry();
};

