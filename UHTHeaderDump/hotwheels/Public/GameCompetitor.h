#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionCompetitor -FallbackName=IgnitionCompetitor
#include "GameCompetitor.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AGameCompetitor : public AIgnitionCompetitor {
    GENERATED_BODY()
public:
    AGameCompetitor(const FObjectInitializer& ObjectInitializer);

};

