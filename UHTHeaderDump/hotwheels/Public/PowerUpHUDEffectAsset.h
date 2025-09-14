#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "PowerUpHUDEffectAsset.generated.h"

class UPowerUpHUDEffect;

UCLASS(Blueprintable)
class HOTWHEELS_API UPowerUpHUDEffectAsset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UPowerUpHUDEffect*> PowerUpHUDEffects;
    
    UPowerUpHUDEffectAsset();

};

