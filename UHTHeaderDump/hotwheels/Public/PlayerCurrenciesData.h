#pragma once
#include "CoreMinimal.h"
#include "PlayerCurrenciesData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FPlayerCurrenciesData {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 Coins;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 Gears;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 TotalObtainedCoins;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 TotalObtainedGears;
    
public:
    FPlayerCurrenciesData();
};

