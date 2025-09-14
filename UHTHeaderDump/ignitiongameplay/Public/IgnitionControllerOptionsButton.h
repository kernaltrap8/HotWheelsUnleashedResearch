#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=EInputType -FallbackName=EInputType
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=IgnitionInput -FallbackName=IgnitionInput
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionButtonUserWidget -FallbackName=IgnitionButtonUserWidget
#include "IgnitionControllerOptionsButton.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionControllerOptionsButton : public UIgnitionButtonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionInput IgnitionInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EInputType InputType;
    
public:
    UIgnitionControllerOptionsButton();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool SetInputType(const EInputType& InInputType);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool SetIgnitionInput(const FIgnitionInput& Input);
    
    UFUNCTION(BlueprintCallable)
    bool IsUnassignedInput();
    
    UFUNCTION(BlueprintCallable)
    EInputType GetInputType();
    
    UFUNCTION(BlueprintCallable)
    FIgnitionInput GetIgnitionInput();
    
};

