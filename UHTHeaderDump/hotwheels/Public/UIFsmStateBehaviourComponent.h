#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "UIFsmStateBehaviourComponent.generated.h"

class UIgnitionWidget;

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class HOTWHEELS_API UUIFsmStateBehaviourComponent : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UIgnitionWidget> WidgetPtr;
    
public:
    UUIFsmStateBehaviourComponent();

private:
    UFUNCTION(BlueprintCallable)
    void InternalOnNavigationButtonInteraction(const FName& InButtonId);
    
};

