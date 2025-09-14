#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionPauseTickManager.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API AIgnitionPauseTickManager : public AActor {
    GENERATED_BODY()
public:
    AIgnitionPauseTickManager(const FObjectInitializer& ObjectInitializer);

};

