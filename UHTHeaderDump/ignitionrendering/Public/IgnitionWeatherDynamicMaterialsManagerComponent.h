#pragma once
#include "CoreMinimal.h"
#include "IgnitionCurveMaterialCustomization.h"
#include "IgnitionDynamicMaterialsManagerListenerComponent.h"
#include "IgnitionWeatherDynamicMaterialsManagerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UIgnitionWeatherDynamicMaterialsManagerComponent : public UIgnitionDynamicMaterialsManagerListenerComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionCurveMaterialCustomization> MaterialCustomizations;
    
public:
    UIgnitionWeatherDynamicMaterialsManagerComponent(const FObjectInitializer& ObjectInitializer);

};

