#pragma once
#include "CoreMinimal.h"
#include "EUnlockContext.generated.h"

UENUM(BlueprintType)
enum class EUnlockContext : uint8 {
    None,
    ObtainCoins,
    ObtainGears,
    OpenBlindBox,
    UpgradedCommonVehicle,
    UpgradedRareVehicle,
    RaceFinished,
    AfterRaceFinished,
    ShopPurchase,
    TrackValidated,
    CareerProgress,
    SecretPadUnlocked,
    ObtainSecretVehicle,
    BoostUsed,
    DriftPerformed,
};

