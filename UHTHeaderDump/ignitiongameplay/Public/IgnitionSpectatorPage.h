#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "IgnitionSpectatorPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionSpectatorPage : public UIgnitionPage {
    GENERATED_BODY()
public:
    UIgnitionSpectatorPage();

    UFUNCTION(BlueprintCallable)
    void HideHUD();
    
};

