#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=ESlateVisibility -FallbackName=ESlateVisibility
#include "HorizonWidgetFunctionLibrary.generated.h"

class UCanvasPanelSlot;
class UUserWidget;
class UWidget;
class UWidgetAnimation;

UCLASS(Blueprintable)
class IGNITIONUMG_API UHorizonWidgetFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UHorizonWidgetFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static UWidget* SetWidgetVisibility(UUserWidget* UserWidget, FName WidgetName, ESlateVisibility eVisiblity);
    
    UFUNCTION(BlueprintCallable)
    static UWidget* GetWidgetFromNameRecursively(UUserWidget* pUserWidget, const FName& InWidgetName);
    
    UFUNCTION(BlueprintCallable)
    static UWidgetAnimation* GetUserWidgetAnimation(UUserWidget* pUserWidget, const FName& animeName);
    
    UFUNCTION(BlueprintCallable)
    static UCanvasPanelSlot* GetParentCanvasPanelSlot(UWidget* pWidget);
    
};

