#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionRespawnPointActor.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionRespawnPointActor : public AActor {
    GENERATED_BODY()
public:
    AIgnitionRespawnPointActor(const FObjectInitializer& ObjectInitializer);

};

