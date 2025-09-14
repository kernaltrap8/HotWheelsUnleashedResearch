#pragma once
#include "CoreMinimal.h"
#include "DBVehicleInitialSetEntry.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDBVehicleInitialSetEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VehiclePool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VehicleKey;
    
    FDBVehicleInitialSetEntry();
};

