#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GamePerformanceActor.generated.h"

UCLASS(Blueprintable)
class AGamePerformanceActor : public AActor {
    GENERATED_BODY()
public:
    AGamePerformanceActor(const FObjectInitializer& ObjectInitializer);

};

