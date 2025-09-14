#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionOverlay -FallbackName=IgnitionOverlay
#include "IgnitionPlayGoWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionPlayGoWidget : public UIgnitionOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayGoLayerName;
    
    UIgnitionPlayGoWidget();

};

