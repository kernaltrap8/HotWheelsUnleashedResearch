#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "PowerUpEffect.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpEffect : public UObject {
    GENERATED_BODY()
public:
    UPowerUpEffect();

};

