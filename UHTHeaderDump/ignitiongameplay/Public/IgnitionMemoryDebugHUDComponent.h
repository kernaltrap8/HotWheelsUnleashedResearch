#pragma once
#include "CoreMinimal.h"
#include "IgnitionDebugHUDComponent.h"
#include "IgnitionMemoryDebugHUDComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionMemoryDebugHUDComponent : public UIgnitionDebugHUDComponent {
    GENERATED_BODY()
public:
    UIgnitionMemoryDebugHUDComponent(const FObjectInitializer& ObjectInitializer);

};

