#pragma once
#include "CoreMinimal.h"
#include "PhysicalMaterialChangedDelegate.generated.h"

class UPhysicalMaterial;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FPhysicalMaterialChanged, UPhysicalMaterial*, PhysicalMaterial, int32, WheelIndex);

