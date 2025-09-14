#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionBackground -FallbackName=IgnitionBackground
#include "GameSpecificBackground.generated.h"

class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificBackground : public UIgnitionBackground {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* AutomaticEnterAnimation;
    
public:
    UGameSpecificBackground();

};

