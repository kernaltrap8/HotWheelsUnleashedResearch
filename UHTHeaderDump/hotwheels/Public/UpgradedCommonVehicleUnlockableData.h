#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "UpgradedCommonVehicleUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UUpgradedCommonVehicleUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VehiclesToUpgrade;
    
    UUpgradedCommonVehicleUnlockableData();

};

