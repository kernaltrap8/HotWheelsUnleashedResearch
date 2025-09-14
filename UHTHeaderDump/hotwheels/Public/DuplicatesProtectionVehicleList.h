#pragma once
#include "CoreMinimal.h"
#include "DuplicatesProtectionVehicleList.generated.h"

USTRUCT(BlueprintType)
struct FDuplicatesProtectionVehicleList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FName> PurchasedVehicles;
    
    HOTWHEELS_API FDuplicatesProtectionVehicleList();
};

