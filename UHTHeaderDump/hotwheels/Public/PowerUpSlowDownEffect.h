#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=ClampedRangeTranslator -FallbackName=ClampedRangeTranslator
#include "PowerUpEffect.h"
#include "PowerUpSlowDownEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpSlowDownEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaTimeMult;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FClampedRangeTranslator SpeedCmSToDecelerationCmS;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinVehicleSpeedCmS;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bApplyInAir;
    
public:
    UPowerUpSlowDownEffect();

};

