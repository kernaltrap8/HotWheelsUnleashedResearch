#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
#include "PowerUpHUDEffect.h"
#include "ScorpionAcidPowerUpHUDEffect.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class HOTWHEELS_API UScorpionAcidPowerUpHUDEffect : public UPowerUpHUDEffect {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor BoostColor;
    
public:
    UScorpionAcidPowerUpHUDEffect();

};

