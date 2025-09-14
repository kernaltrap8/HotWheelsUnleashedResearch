#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "RainActor.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API ARainActor : public AActor {
    GENERATED_BODY()
public:
    ARainActor(const FObjectInitializer& ObjectInitializer);

};

