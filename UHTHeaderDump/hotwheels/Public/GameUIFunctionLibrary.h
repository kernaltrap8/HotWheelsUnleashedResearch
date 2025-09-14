#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "GameUIFunctionLibrary.generated.h"

class UIgnitionButtonUserWidget;
class UIgnitionNavigationButton;
class UUserWidget;
class UWidget;
class UWidgetAnimation;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameUIFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UGameUIFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void WidgetArrayToIgnitionNavigationButtonArray(const TArray<UWidget*> InSourceWidgetArray, UPARAM(Ref) TArray<UIgnitionNavigationButton*>& InDestIgnitionNavigationButtonArray, TArray<UIgnitionNavigationButton*>& OutDestIgnitionNavigationButtonArray);
    
    UFUNCTION(BlueprintCallable)
    static void WidgetArrayToIgnitionButtonUserWidgetArray(const TArray<UWidget*> InSourceWidgetArray, UPARAM(Ref) TArray<UIgnitionButtonUserWidget*>& InDestIgnitionButtonArray, TArray<UIgnitionButtonUserWidget*>& OutDestIgnitionButtonArray);
    
    UFUNCTION(BlueprintCallable)
    static void PlayMutualExclusionAnimation(UUserWidget* InWidget, UWidgetAnimation* InAnimationToPlay, const TArray<UWidgetAnimation*>& InMutualExclusionAnimations);
    
};

