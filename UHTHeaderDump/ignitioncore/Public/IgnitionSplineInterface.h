#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SplineComponent -FallbackName=SplineComponent
#include "IgnitionSplineInterface.generated.h"

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONCORE_API UIgnitionSplineInterface : public USplineComponent {
    GENERATED_BODY()
public:
    UIgnitionSplineInterface(const FObjectInitializer& ObjectInitializer);

};

