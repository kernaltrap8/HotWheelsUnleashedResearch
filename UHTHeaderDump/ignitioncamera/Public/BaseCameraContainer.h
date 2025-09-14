#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActor -FallbackName=IgnitionActor
#include "BaseCameraContainer.generated.h"

UCLASS(Blueprintable)
class IGNITIONCAMERA_API ABaseCameraContainer : public AIgnitionActor {
    GENERATED_BODY()
public:
    ABaseCameraContainer(const FObjectInitializer& ObjectInitializer);

};

