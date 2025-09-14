#pragma once
#include "CoreMinimal.h"
#include "SwitchTabWidget.h"
#include "AutomaticSwitchTabWidget.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UAutomaticSwitchTabWidget : public USwitchTabWidget {
    GENERATED_BODY()
public:
    UAutomaticSwitchTabWidget();

};

