#pragma once
#include "CoreMinimal.h"
#include "IgnitionVehiclePropertyCameraBehavior.h"
#include "IgnitionScrubVehiclePropertyCameraBehavior.generated.h"

class UIgnitionVehicleMovementComponent;
class UMXBikeAirControl;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionScrubVehiclePropertyCameraBehavior : public UIgnitionVehiclePropertyCameraBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bApplyBehaviorOnlyIfAirborne;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugPrintScrubValue;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMXBikeAirControl> OwnerMXBikeAirControl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UIgnitionVehicleMovementComponent> OwnerMovementComponent;
    
public:
    UIgnitionScrubVehiclePropertyCameraBehavior(const FObjectInitializer& ObjectInitializer);

};

