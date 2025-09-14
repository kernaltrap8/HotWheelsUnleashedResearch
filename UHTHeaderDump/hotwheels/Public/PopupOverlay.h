#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "PopupOverlay.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPopupOverlay : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
    UPopupOverlay();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetTextId(const FText& InTextId);
    
};

