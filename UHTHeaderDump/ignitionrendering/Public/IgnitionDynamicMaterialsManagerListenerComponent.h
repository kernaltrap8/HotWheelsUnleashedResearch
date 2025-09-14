#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionDynamicMaterialsManagerListenerComponent.generated.h"

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UIgnitionDynamicMaterialsManagerListenerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UIgnitionDynamicMaterialsManagerListenerComponent(const FObjectInitializer& ObjectInitializer);

};

