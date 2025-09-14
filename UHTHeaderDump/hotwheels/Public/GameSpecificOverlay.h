#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionOverlay -FallbackName=IgnitionOverlay
#include "GameSpecificOverlay.generated.h"

class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificOverlay : public UIgnitionOverlay {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* AutomaticEnterAnimation;
    
public:
    UGameSpecificOverlay();

};

