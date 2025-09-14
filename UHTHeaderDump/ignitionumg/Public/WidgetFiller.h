#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "WidgetFiller.generated.h"

class UIgnitionWidget;
class UIgnitionWidgetFiller;

USTRUCT(BlueprintType)
struct IGNITIONUMG_API FWidgetFiller {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionWidgetFiller> Filler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* Widget;
    
    FWidgetFiller();
};

