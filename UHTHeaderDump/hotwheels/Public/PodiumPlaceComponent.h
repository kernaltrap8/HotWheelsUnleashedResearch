#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PrimitiveComponent -FallbackName=PrimitiveComponent
#include "PodiumPlaceComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UPodiumPlaceComponent : public UPrimitiveComponent {
    GENERATED_BODY()
public:
    UPodiumPlaceComponent(const FObjectInitializer& ObjectInitializer);

};

