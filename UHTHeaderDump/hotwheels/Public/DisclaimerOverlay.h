#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionOverlay -FallbackName=IgnitionOverlay
#include "DisclaimerOverlay.generated.h"

class UWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UDisclaimerOverlay : public UIgnitionOverlay {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* RightDisclaimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* BottomDisclaimer;
    
public:
    UDisclaimerOverlay();

};

