#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "HUDBoostEffectWidget.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDBoostEffectWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BoostCapacityAsSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasSlots;
    
public:
    UHUDBoostEffectWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RefreshUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetSwitcherIndex() const;
    
};

