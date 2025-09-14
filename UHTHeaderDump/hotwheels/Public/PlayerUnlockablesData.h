#pragma once
#include "CoreMinimal.h"
#include "DLCVehiclesUpgradedByRarityCounterTuple.h"
#include "EEventType.h"
#include "RaceCompletedPosDataCounter.h"
#include "PlayerUnlockablesData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FPlayerUnlockablesData {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<int32, int32> VehicleUpgradedByRarityCounter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<FName, FDLCVehiclesUpgradedByRarityCounterTuple> DLCVehiclesUpgradedByRarityCounter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<EEventType, FRaceCompletedPosDataCounter> AfterRaceFinishedPosDataByEventTypeCounter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FName> ValidatedTracksList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float TotalBoostDurationSec;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float TotalDriftDistanceCm;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 TotalShopPurchasesCounter;
    
public:
    FPlayerUnlockablesData();
};

