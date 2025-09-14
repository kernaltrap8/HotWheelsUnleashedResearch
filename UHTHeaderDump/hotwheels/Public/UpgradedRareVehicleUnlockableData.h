#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "UpgradedRareVehicleUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UUpgradedRareVehicleUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VehiclesToUpgrade;
    
    UUpgradedRareVehicleUnlockableData();

};

