#pragma once
#include "CoreMinimal.h"
#include "IgnitionSplineMarker.h"
#include "IgnitionFinishLineMarker.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionFinishLineMarker : public AIgnitionSplineMarker {
    GENERATED_BODY()
public:
    AIgnitionFinishLineMarker(const FObjectInitializer& ObjectInitializer);

};

