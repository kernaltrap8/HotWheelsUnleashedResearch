#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=TrailComponent -FallbackName=TrailComponent
#include "TrailWheelComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UTrailWheelComponent : public UTrailComponent {
    GENERATED_BODY()
public:
    UTrailWheelComponent(const FObjectInitializer& ObjectInitializer);

};

