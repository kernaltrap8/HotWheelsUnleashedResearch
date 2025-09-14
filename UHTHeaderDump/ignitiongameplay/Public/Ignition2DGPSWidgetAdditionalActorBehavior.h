#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "Ignition2DGPSWidgetAdditionalActorBehavior.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnition2DGPSWidgetAdditionalActorBehavior : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UIgnition2DGPSWidgetAdditionalActorBehavior();

};

