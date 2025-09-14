#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=EOrientation -FallbackName=EOrientation
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "NavigationBasedTabbedSelectionWidget.generated.h"

class UNamedSlot;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UNavigationBasedTabbedSelectionWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EOrientation> CategoryNavigationDirection;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNamedSlot* CategoriesSelectionWidgetSlot;
    
public:
    UNavigationBasedTabbedSelectionWidget();

};

