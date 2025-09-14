#pragma once
#include "CoreMinimal.h"
#include "ETowerStatus.h"
#include "TowerState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FTowerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETowerStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusTime;
    
    HOTWHEELS_API FTowerState();
};

