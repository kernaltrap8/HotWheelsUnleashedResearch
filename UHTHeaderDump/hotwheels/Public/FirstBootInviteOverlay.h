#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionOverlay -FallbackName=IgnitionOverlay
#include "FirstBootInviteOverlay.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UFirstBootInviteOverlay : public UIgnitionOverlay {
    GENERATED_BODY()
public:
    UFirstBootInviteOverlay();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetTextId(const FText& InTextId);
    
};

