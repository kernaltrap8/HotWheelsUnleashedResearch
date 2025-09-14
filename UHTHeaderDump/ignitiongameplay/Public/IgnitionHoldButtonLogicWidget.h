#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "IgnitionHoldButtonAction.h"
#include "IgnitionHoldButtonLogicWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionHoldButtonLogicWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TriggerId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PercentageParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionHoldButtonAction> HoldButtonsActions;
    
public:
    UIgnitionHoldButtonLogicWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RetrieveWidgets();
    
};

