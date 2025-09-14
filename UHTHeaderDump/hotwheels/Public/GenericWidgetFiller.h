#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidgetFiller -FallbackName=IgnitionWidgetFiller
#include "Templates/SubclassOf.h"
#include "GenericWidgetFiller.generated.h"

class UGenericWidgetFiller;
class UIgnitionWidget;

UCLASS(Blueprintable)
class HOTWHEELS_API UGenericWidgetFiller : public UIgnitionWidgetFiller {
    GENERATED_BODY()
public:
    UGenericWidgetFiller();

    UFUNCTION(BlueprintCallable)
    static UGenericWidgetFiller* ExecuteFiller(UIgnitionWidget* InWidget, TSubclassOf<UGenericWidgetFiller> FillerClass);
    
};

