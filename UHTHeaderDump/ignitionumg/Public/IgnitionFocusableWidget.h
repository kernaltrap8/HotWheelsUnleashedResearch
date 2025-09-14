#pragma once
#include "CoreMinimal.h"
#include "IgnitionWidget.h"
#include "OnFocusLostDelegate.h"
#include "OnFocusReceivedDelegate.h"
#include "IgnitionFocusableWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionFocusableWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool InitializationCompleted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFocusReceived OnWidgetFocusReceived;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFocusLost OnWidgetFocusLost;
    
    UIgnitionFocusableWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnFocusReceivedEvent(bool WidgetInitialized);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnFocusLostEvent(bool WidgetInitialized);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitializeWidget();
    
};

