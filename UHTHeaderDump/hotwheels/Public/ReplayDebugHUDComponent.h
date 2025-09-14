#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionDebugHUDComponent -FallbackName=IgnitionDebugHUDComponent
#include "ReplayDebugHUDComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UReplayDebugHUDComponent : public UIgnitionDebugHUDComponent {
    GENERATED_BODY()
public:
    UReplayDebugHUDComponent(const FObjectInitializer& ObjectInitializer);

};

