#pragma once
#include "CoreMinimal.h"
#include "IgnitionActorComponent.h"
#include "IgnitionCustomizationDataComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONCORE_API UIgnitionCustomizationDataComponent : public UIgnitionActorComponent {
    GENERATED_BODY()
public:
    UIgnitionCustomizationDataComponent(const FObjectInitializer& ObjectInitializer);

};

