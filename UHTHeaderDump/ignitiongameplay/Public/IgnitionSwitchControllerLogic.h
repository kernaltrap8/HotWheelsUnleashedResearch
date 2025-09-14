#pragma once
#include "CoreMinimal.h"
#include "IgnitionControllerOptionsSwitch.h"
#include "IgnitionSwitchControllerLogic.generated.h"

class UImage;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionSwitchControllerLogic : public UIgnitionControllerOptionsSwitch {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName IgntionActionName;
    
public:
    UIgnitionSwitchControllerLogic();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetValue(const FText& InText);
    
    UFUNCTION(BlueprintCallable)
    void SetIgnitionActionName(const FName& InActionName);
    
    UFUNCTION(BlueprintCallable)
    FName GetIgnitionActionName();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UImage* GetIcon();
    
};

