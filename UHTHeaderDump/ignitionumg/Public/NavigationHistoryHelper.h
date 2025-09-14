#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "NavigationHistoryHelper.generated.h"

class UIgnitionFocusableWidget;
class UWidget;

UCLASS(Blueprintable)
class IGNITIONUMG_API UNavigationHistoryHelper : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HistoryName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DefaultIndex;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionFocusableWidget*> Widgets;
    
public:
    UNavigationHistoryHelper();

    UFUNCTION(BlueprintCallable)
    void UnregisterPanel();
    
    UFUNCTION(BlueprintCallable)
    bool RestoreFocus();
    
    UFUNCTION(BlueprintCallable)
    void RegisterPanel(FName NavigationHistoryName, UWidget* ContainerWidget, int32 DefaultStartIndex);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnWidgetFocusReceived(const UIgnitionFocusableWidget* FocusableWidget);
    
public:
    UFUNCTION(BlueprintCallable)
    bool HasNavigationHistory();
    
    UFUNCTION(BlueprintCallable)
    int32 GetNavigationHistory();
    
    UFUNCTION(BlueprintCallable)
    void ClearNavigationHistory();
    
};

