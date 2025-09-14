#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionOverlay -FallbackName=IgnitionOverlay
#include "IgnitionWatermarkWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionWatermarkWidget : public UIgnitionOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString WatermarkText;
    
    UIgnitionWatermarkWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetWatermarkText(const FString& Text);
    
};

