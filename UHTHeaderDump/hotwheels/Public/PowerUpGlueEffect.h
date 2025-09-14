#pragma once
#include "CoreMinimal.h"
#include "PowerUpEffect.h"
#include "PowerUpGlueEffect.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpGlueEffect : public UPowerUpEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ProportionalConstant;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DerivativeConstant;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FilterConstant;
    
public:
    UPowerUpGlueEffect();

};

