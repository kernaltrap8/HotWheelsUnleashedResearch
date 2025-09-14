#pragma once
#include "CoreMinimal.h"
#include "IgnitionDebugHUDComponent.h"
#include "IgnitionFSMDebugHUDComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionFSMDebugHUDComponent : public UIgnitionDebugHUDComponent {
    GENERATED_BODY()
public:
    UIgnitionFSMDebugHUDComponent(const FObjectInitializer& ObjectInitializer);

};

