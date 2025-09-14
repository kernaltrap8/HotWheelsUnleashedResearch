#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionTextRender.generated.h"

class UCanvas;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IGNITIONRENDERING_API UIgnitionTextRender : public UObject {
    GENERATED_BODY()
public:
    UIgnitionTextRender();

private:
    UFUNCTION(BlueprintCallable)
    void OnCanvasUpdate(UCanvas* Canvas, int32 Width, int32 Height);
    
};

