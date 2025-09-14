#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionGameTimeService.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API AIgnitionGameTimeService : public AActor {
    GENERATED_BODY()
public:
    AIgnitionGameTimeService(const FObjectInitializer& ObjectInitializer);

};

