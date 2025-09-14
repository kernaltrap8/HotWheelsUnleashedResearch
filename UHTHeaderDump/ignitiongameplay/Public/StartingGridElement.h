#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "StartingGridElement.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UStartingGridElement : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UStartingGridElement();

};

