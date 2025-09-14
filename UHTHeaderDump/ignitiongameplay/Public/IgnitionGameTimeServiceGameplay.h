#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionGameTimeService -FallbackName=IgnitionGameTimeService
#include "IgnitionGameTimeServiceGameplay.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionGameTimeServiceGameplay : public AIgnitionGameTimeService {
    GENERATED_BODY()
public:
    AIgnitionGameTimeServiceGameplay(const FObjectInitializer& ObjectInitializer);

};

