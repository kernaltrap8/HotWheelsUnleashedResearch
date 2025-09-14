#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "HUDGhostVisibilitySwitchWidget.generated.h"

class UGameNavigationButton;
class UImage;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDGhostVisibilitySwitchWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* ImgGhostOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* ImgGhostOff;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameNavigationButton* GhostVisibilitySwitchButton;
    
public:
    UHUDGhostVisibilitySwitchWidget();

private:
    UFUNCTION(BlueprintCallable)
    void UpdateVisibility(bool bIsGhostActive);
    
};

