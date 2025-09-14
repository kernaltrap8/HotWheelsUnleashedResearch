#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionScrollListView -FallbackName=IgnitionScrollListView
#include "GameSpecificScrollListView.generated.h"

class UScrollBox;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificScrollListView : public UIgnitionScrollListView {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 WindowSize;
    
    UGameSpecificScrollListView();

    UFUNCTION(BlueprintCallable)
    void ScrollPagePrev();
    
    UFUNCTION(BlueprintCallable)
    void ScrollPageNext();
    
protected:
    UFUNCTION(BlueprintCallable)
    UWidget* GetLastWidgetInListForNavigation();
    
    UFUNCTION(BlueprintCallable)
    UWidget* GetFirstWidgetInListForNavigation();
    
public:
    UFUNCTION(BlueprintCallable)
    UScrollBox* GetButtonContainer();
    
};

