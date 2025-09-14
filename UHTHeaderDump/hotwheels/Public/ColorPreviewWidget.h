#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "ColorPreviewWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UColorPreviewWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UColorPreviewWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetColor(const FLinearColor& NewColor);
    
};

