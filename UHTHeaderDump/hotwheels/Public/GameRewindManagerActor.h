#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=RewindManagerActor -FallbackName=RewindManagerActor
#include "GameRewindManagerActor.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AGameRewindManagerActor : public ARewindManagerActor {
    GENERATED_BODY()
public:
    AGameRewindManagerActor(const FObjectInitializer& ObjectInitializer);

};

