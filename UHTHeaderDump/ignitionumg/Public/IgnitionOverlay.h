#pragma once
#include "CoreMinimal.h"
#include "IgnitionWidget.h"
#include "IgnitionOverlay.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionOverlay : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UIgnitionOverlay();

    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    void Close();
    
};

