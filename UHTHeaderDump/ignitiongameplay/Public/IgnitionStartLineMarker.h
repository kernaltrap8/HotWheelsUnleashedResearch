#pragma once
#include "CoreMinimal.h"
#include "IgnitionSplineMarker.h"
#include "IgnitionStartLineMarker.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionStartLineMarker : public AIgnitionSplineMarker {
    GENERATED_BODY()
public:
    AIgnitionStartLineMarker(const FObjectInitializer& ObjectInitializer);

};

