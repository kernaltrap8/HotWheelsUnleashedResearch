#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "UpgradedCommonDLCVehicleUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UUpgradedCommonDLCVehicleUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VehiclesToUpgrade;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DLCId;
    
    UUpgradedCommonDLCVehicleUnlockableData();

};

