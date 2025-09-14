#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=OnInputAction__DelegateSignature -FallbackName=OnInputActionDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionButtonUserWidget -FallbackName=IgnitionButtonUserWidget
#include "PressedReleasedNavigationButton_OLD.generated.h"

class UNavigationDynamicIcon;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPressedReleasedNavigationButton_OLD : public UIgnitionButtonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNavigationDynamicIcon* ButtonIcon;
    
public:
    UPressedReleasedNavigationButton_OLD();

    UFUNCTION(BlueprintCallable)
    void Configure(const FName& ActionName, bool ConsumeInput, FOnInputAction PressedCallback, FOnInputAction ReleasedCallback);
    
};

