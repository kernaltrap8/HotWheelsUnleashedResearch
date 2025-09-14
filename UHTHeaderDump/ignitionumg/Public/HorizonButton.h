#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=Button -FallbackName=Button
#include "OnHorizonButtonEventDelegate.h"
#include "HorizonButton.generated.h"

UCLASS(Blueprintable)
class IGNITIONUMG_API UHorizonButton : public UButton {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHorizonButtonEvent OnClickedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHorizonButtonEvent OnPressedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHorizonButtonEvent OnReleasedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHorizonButtonEvent OnHoveredDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHorizonButtonEvent OnUnhoveredDelegate;
    
    UHorizonButton();

protected:
    UFUNCTION(BlueprintCallable)
    void OnUnhoveredButton();
    
    UFUNCTION(BlueprintCallable)
    void OnReleasedButton();
    
    UFUNCTION(BlueprintCallable)
    void OnPressedButton();
    
    UFUNCTION(BlueprintCallable)
    void OnHoveredButton();
    
    UFUNCTION(BlueprintCallable)
    void OnClickedButton();
    
};

