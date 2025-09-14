#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "IgnitionManualRespawnComponent.h"
#include "IgnitionManualRespawnRaceElement.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionManualRespawnRaceElement : public UIgnitionManualRespawnComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UIgnitionManualRespawnRaceElement(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

