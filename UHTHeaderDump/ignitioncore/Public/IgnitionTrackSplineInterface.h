#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionTrackSplineInterface.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API AIgnitionTrackSplineInterface : public AActor {
    GENERATED_BODY()
public:
    AIgnitionTrackSplineInterface(const FObjectInitializer& ObjectInitializer);

};

