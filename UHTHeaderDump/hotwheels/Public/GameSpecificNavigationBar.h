#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionNavigationBarOverlay -FallbackName=IgnitionNavigationBarOverlay
#include "OnBuildNavigationButtonDelegate.h"
#include "GameSpecificNavigationBar.generated.h"

class UIgnitionButtonUserWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificNavigationBar : public UIgnitionNavigationBarOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnBuildNavigationButton OnBuildButton;
    
    UGameSpecificNavigationBar();

private:
    UFUNCTION(BlueprintCallable)
    void HandleButtonClick(UIgnitionButtonUserWidget* Button);
    
};

