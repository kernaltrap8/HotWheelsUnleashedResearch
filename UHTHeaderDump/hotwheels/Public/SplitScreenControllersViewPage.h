#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=EInputType -FallbackName=EInputType
#include "GameSpecificControllerOptionsLogicPage.h"
#include "SplitScreenControllersViewPage.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API USplitScreenControllersViewPage : public UGameSpecificControllerOptionsLogicPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 OwningPlayerIndex;
    
public:
    USplitScreenControllersViewPage();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowRightJoycon();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowLeftJoycon();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowCommandsTable();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlayReadyAnimation(bool InIsForward);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnPlayerDeviceChanged_Implementation(int32 PlayerIndex, EInputType NewInputType);
    
};

