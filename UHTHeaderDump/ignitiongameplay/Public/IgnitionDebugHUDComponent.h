#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
#include "IgnitionDebugHUDComponent.generated.h"

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionDebugHUDComponent : public UIgnitionActorComponent {
    GENERATED_BODY()
public:
    UIgnitionDebugHUDComponent(const FObjectInitializer& ObjectInitializer);

};

