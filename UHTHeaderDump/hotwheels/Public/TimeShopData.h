#pragma once
#include "CoreMinimal.h"
#include "DuplicatesProtectionVehicleList.h"
#include "TimeShopData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTimeShopData {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float RefreshCounter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FName> TimeShopAvailableVehicles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<int32> PurchasedVehiclesIndexes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<int32, FDuplicatesProtectionVehicleList> DuplicatesProtectionListByRarity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<int32, bool> DuplicatesProtectionActiveByRarity;
    
public:
    FTimeShopData();
};

