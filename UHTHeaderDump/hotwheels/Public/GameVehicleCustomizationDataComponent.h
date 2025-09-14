#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationDataComponent -FallbackName=IgnitionCustomizationDataComponent
#include "GameVehicleCustomizationDataComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameVehicleCustomizationDataComponent : public UIgnitionCustomizationDataComponent {
    GENERATED_BODY()
public:
    UGameVehicleCustomizationDataComponent(const FObjectInitializer& ObjectInitializer);

};

