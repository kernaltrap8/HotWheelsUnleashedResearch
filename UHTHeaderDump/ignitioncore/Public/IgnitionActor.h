#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionActor.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API AIgnitionActor : public AActor {
    GENERATED_BODY()
public:
    AIgnitionActor(const FObjectInitializer& ObjectInitializer);

};

