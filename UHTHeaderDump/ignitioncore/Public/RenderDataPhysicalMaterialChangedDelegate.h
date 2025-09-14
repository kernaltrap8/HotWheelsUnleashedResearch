#pragma once
#include "CoreMinimal.h"
#include "RenderDataPhysicalMaterialChangedDelegate.generated.h"

class UPhysicalMaterial;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FRenderDataPhysicalMaterialChanged, UPhysicalMaterial*, PhysicalMaterial, int32, WheelIndex);

