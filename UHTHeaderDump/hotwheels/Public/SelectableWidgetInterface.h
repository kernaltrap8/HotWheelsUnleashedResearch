#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "SelectableWidgetInterface.generated.h"

UINTERFACE(Blueprintable)
class HOTWHEELS_API USelectableWidgetInterface : public UInterface {
    GENERATED_BODY()
};

class HOTWHEELS_API ISelectableWidgetInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Unselect();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Select();
    
};

