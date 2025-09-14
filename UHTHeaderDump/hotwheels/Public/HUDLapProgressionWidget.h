#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "HUDLapProgressionWidget.generated.h"

class UGameResultItem;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDLapProgressionWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LapPerc;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameResultItem* ResultItem;
    
public:
    UHUDLapProgressionWidget();

};

