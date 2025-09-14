#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "ElementsCounterWidgetInterface.generated.h"

UINTERFACE(Blueprintable)
class HOTWHEELS_API UElementsCounterWidgetInterface : public UInterface {
    GENERATED_BODY()
};

class HOTWHEELS_API IElementsCounterWidgetInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetupAllElementsCounter(bool bInShow, int32 InAllElementsCount, int32 InMaxElementsCount, const FText& AlternativeText);
    
};

