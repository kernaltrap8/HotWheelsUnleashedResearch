#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "IgnitionDriverNameLogicWidget.generated.h"

class UIgnitionDriverNameWidgetComponent;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionDriverNameLogicWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UIgnitionDriverNameWidgetComponent> OwnerWidgetComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* PositionText;
    
    UIgnitionDriverNameLogicWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitializeDriverNameWidget(UIgnitionDriverNameWidgetComponent* InDriverNameWidgetComponent);
    
};

