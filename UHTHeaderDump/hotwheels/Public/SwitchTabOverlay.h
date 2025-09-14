#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "OnValueSelectionConfirmedDelegate.h"
#include "Templates/SubclassOf.h"
#include "SwitchTabOverlay.generated.h"

class UGenericWidgetFiller;
class USwitchTabWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API USwitchTabOverlay : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnValueSelectionConfirmed OnSelectionChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGenericWidgetFiller> ButtonFillerClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwitchTabWidget* SwitchTabWidget;
    
public:
    USwitchTabOverlay();

private:
    UFUNCTION(BlueprintCallable)
    void OnSwitchTabWidgetSelectionChanged(const FName& InOldSelectedValue, const FName& InNewSelectedValue);
    
};

