#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerUpGravityChangerEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpGravityChangerEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaTimeMult;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GravityMul;
    
public:
    UPowerUpGravityChangerEffect();

};

