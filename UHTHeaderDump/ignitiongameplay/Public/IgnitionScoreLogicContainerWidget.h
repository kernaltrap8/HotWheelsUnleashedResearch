#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "IgnitionScoreLogicContainerWidget.generated.h"

class UIgnitionScoreLogicWidget;
class UIgnitionScoreTotalLogicWidget;
class UIgnitionScoreWidgetManagerComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionScoreLogicContainerWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionScoreLogicWidget*> ScoreWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScoreTotalLogicWidget* LogicScoreTotalWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScoreWidgetManagerComponent* ScoreWidgetManagerRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxTotalShowTime;
    
public:
    UIgnitionScoreLogicContainerWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RetrieveScoreWidgets();
    
};

