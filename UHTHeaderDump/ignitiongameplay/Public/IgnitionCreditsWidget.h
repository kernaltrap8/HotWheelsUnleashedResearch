#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=SlateColor -FallbackName=SlateColor
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "CreditsStruct.h"
#include "IgnitionCreditsWidget.generated.h"

class UIgnitionTextBlock;
class UPanelWidget;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionCreditsWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* TitleContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* TitleText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* RolesText;
    
public:
    UIgnitionCreditsWidget();

    UFUNCTION(BlueprintCallable)
    void SetCreditsStruct(const FCreditsStruct& Credits, FSlateColor SpecialLineColor);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitializeWidgets(UPanelWidget*& OutTitleContainer, UIgnitionTextBlock*& OutTitleText, UIgnitionTextBlock*& OutRolesText);
    
};

