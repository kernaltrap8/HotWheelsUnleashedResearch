#pragma once
#include "CoreMinimal.h"
#include "GameSpecificBackground.h"
#include "MenuCarAnimationBackground.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UMenuCarAnimationBackground : public UGameSpecificBackground {
    GENERATED_BODY()
public:
    UMenuCarAnimationBackground();

protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void RefreshUI();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCarKey() const;
    
};

