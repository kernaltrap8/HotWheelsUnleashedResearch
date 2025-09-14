#pragma once
#include "CoreMinimal.h"
#include "PowerUpIncreaseVelocityEffect.h"
#include "PowerUpSpeedLaneEffect.generated.h"

class ATrackEditorSpeedLanesManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpSpeedLaneEffect : public UPowerUpIncreaseVelocityEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BorderWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ForwardMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BackwardMultiplier;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATrackEditorSpeedLanesManager* Manager;
    
public:
    UPowerUpSpeedLaneEffect();

};

