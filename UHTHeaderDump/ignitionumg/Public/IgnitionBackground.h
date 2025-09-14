#pragma once
#include "CoreMinimal.h"
#include "IgnitionWidget.h"
#include "IgnitionBackground.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionBackground : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UIgnitionBackground();

    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    void Close();
    
};

