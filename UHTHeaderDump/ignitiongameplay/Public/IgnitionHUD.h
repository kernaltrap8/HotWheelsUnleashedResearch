#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HUD -FallbackName=HUD
#include "IgnitionHUD.generated.h"

UCLASS(Blueprintable, NonTransient)
class IGNITIONGAMEPLAY_API AIgnitionHUD : public AHUD {
    GENERATED_BODY()
public:
    AIgnitionHUD(const FObjectInitializer& ObjectInitializer);

};

