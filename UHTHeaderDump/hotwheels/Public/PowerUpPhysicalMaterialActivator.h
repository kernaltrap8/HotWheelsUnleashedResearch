#pragma once
#include "CoreMinimal.h"
#include "PowerUpActivator.h"
#include "PowerUpPhysicalMaterialActivator.generated.h"

class UPhysicalMaterial;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPowerUpPhysicalMaterialActivator : public UPowerUpActivator {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* Material;
    
public:
    UPowerUpPhysicalMaterialActivator();

};

