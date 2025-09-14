#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "IgnitionHoldButtonLogicContainerWidget.generated.h"

class UIgnitionAreaTriggerManagerComponent;
class UIgnitionHoldButtonLogicWidget;
class UPanelWidget;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionHoldButtonLogicContainerWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* LogicPanelWidget;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionHoldButtonLogicWidget*> HoldButtonsWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAreaTriggerManagerComponent* AreaTriggerManagerRef;
    
public:
    UIgnitionHoldButtonLogicContainerWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RetrieveWidgets();
    
};

