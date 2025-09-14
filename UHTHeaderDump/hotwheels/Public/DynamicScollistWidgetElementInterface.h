#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "DynamicScollistWidgetElementInterface.generated.h"

UINTERFACE(Blueprintable)
class HOTWHEELS_API UDynamicScollistWidgetElementInterface : public UInterface {
    GENERATED_BODY()
};

class HOTWHEELS_API IDynamicScollistWidgetElementInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeModelShiftingFocusChange();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeModelRefresh();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AfterModelShiftingFocusChange();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AfterModelRefresh();
    
};

