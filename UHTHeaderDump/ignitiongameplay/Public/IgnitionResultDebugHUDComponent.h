#pragma once
#include "CoreMinimal.h"
#include "IgnitionDebugHUDComponent.h"
#include "IgnitionResultDebugHUDComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionResultDebugHUDComponent : public UIgnitionDebugHUDComponent {
    GENERATED_BODY()
public:
    UIgnitionResultDebugHUDComponent(const FObjectInitializer& ObjectInitializer);

};

