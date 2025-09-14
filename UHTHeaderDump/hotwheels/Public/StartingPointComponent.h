#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PrimitiveComponent -FallbackName=PrimitiveComponent
#include "StartingPointComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UStartingPointComponent : public UPrimitiveComponent {
    GENERATED_BODY()
public:
    UStartingPointComponent(const FObjectInitializer& ObjectInitializer);

};

