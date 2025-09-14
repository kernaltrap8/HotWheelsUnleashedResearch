#pragma once
#include "CoreMinimal.h"
#include "IgnitionSplineMarker.h"
#include "IgnitionSplitTimeMarker.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionSplitTimeMarker : public AIgnitionSplineMarker {
    GENERATED_BODY()
public:
    AIgnitionSplitTimeMarker(const FObjectInitializer& ObjectInitializer);

};

