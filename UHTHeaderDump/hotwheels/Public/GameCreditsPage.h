#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "Templates/SubclassOf.h"
#include "GameCreditsPage.generated.h"

class UIgnitionAutomaticScrollBox;
class UIgnitionCreditsWidget;
class UPanelWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameCreditsPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCreditsWidget> CreditsWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAutomaticScrollBox* AutomaticScrollBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* CreditsVBox;
    
public:
    UGameCreditsPage();

};

