#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=BlueprintSessionResult -FallbackName=BlueprintSessionResult
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "FindSessionResultsDelegateDelegate.h"
#include "SessionResultWidgetDelegateDelegate.h"
#include "SessionResultWidgetFocusChangedDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "MpSessionListBaseLogic.generated.h"

class UIgnitionButtonUserWidget;
class USessionResultsFilter;
class USessionResultsSorter;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UMpSessionListBaseLogic : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USessionResultsSorter* Sorter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USessionResultsFilter*> Filters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionButtonUserWidget> SessionResultWidgetType;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FFindSessionResultsDelegate OnFindSessionResults;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSessionResultWidgetDelegate OnSessionResultWidgetClicked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSessionResultWidgetFocusChangedDelegate OnSessionResultWidgetFocusChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionButtonUserWidget*> SessionResultsWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionButtonUserWidget* CurrentSessionResultWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UIgnitionButtonUserWidget*, FBlueprintSessionResult> SessionResultWidgetToSessionResults;
    
public:
    UMpSessionListBaseLogic();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveSessionResultsWidgets(const TArray<UIgnitionButtonUserWidget*>& OldSessionResultsWidgets);
    
public:
    UFUNCTION(BlueprintCallable)
    void Refresh();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleSessionsRefresh();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleSessionResultWidgetFocusChanged(UIgnitionButtonUserWidget* SessionResultWidget, bool bHasFocus);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleSessionResultWidgetClicked(UIgnitionButtonUserWidget* SessionResultWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleRefreshSessions();
    
    UFUNCTION(BlueprintCallable)
    void HandleFindSessionsSuccess(const TArray<FBlueprintSessionResult>& FoundSessionResults);
    
    UFUNCTION(BlueprintCallable)
    void HandleFindSessionsFailure();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FBlueprintSessionResult GetSessionResult(UIgnitionButtonUserWidget* SessionResultWidget) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionButtonUserWidget* GetCurrentSessionResultWidget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FBlueprintSessionResult GetCurrentSessionResult() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void FillSessionResultWidget(UIgnitionButtonUserWidget* SessionResultWidget, const FBlueprintSessionResult& SessionResult);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddSessionResultsWidgets(const TArray<UIgnitionButtonUserWidget*>& NewSessionResultsWidgets);
    
};

