#pragma once
#include "CoreMinimal.h"
#include "GenericWidgetFiller.h"
#include "SimpleWidgetFiller.generated.h"

UCLASS(Abstract, Blueprintable)
class HOTWHEELS_API USimpleWidgetFiller : public UGenericWidgetFiller {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ValueName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ValueText;
    
public:
    USimpleWidgetFiller();

};

