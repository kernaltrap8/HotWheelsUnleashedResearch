#pragma once
#include "CoreMinimal.h"
#include "BaseColorSelectionPage.h"
#include "SwatchColorSelectionPage.generated.h"

class UGridSelectionWidget;
class USelectionWidgetManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USwatchColorSelectionPage : public UBaseColorSelectionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGridSelectionWidget* ColorSelectionGridWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USelectionWidgetManager* SelectionWidgetManager;
    
public:
    USwatchColorSelectionPage();

};

