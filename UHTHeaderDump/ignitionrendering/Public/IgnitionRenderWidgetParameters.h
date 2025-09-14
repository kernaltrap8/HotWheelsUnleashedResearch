#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "IgnitionRenderWidgetParameters.generated.h"

class UUserWidget;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionRenderWidgetParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> WidgetClass;
    
    FIgnitionRenderWidgetParameters();
};

