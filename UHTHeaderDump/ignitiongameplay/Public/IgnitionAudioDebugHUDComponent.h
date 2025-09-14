#pragma once
#include "CoreMinimal.h"
#include "IgnitionDebugHUDComponent.h"
#include "IgnitionAudioDebugHUDComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionAudioDebugHUDComponent : public UIgnitionDebugHUDComponent {
    GENERATED_BODY()
public:
    UIgnitionAudioDebugHUDComponent(const FObjectInitializer& ObjectInitializer);

};

