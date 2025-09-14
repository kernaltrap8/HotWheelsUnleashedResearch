#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=IntPoint -FallbackName=IntPoint
#include "Templates/SubclassOf.h"
#include "ProjectableWidgetData.generated.h"

class UUserWidget;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FProjectableWidgetData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> ProjectableWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIntPoint WidgetsDrawSize;
    
    FProjectableWidgetData();
};

