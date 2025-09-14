#pragma once
#include "CoreMinimal.h"
#include "SelectionButtonUserWidget.h"
#include "ScrollListButtonUserWidget.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UScrollListButtonUserWidget : public USelectionButtonUserWidget {
    GENERATED_BODY()
public:
    UScrollListButtonUserWidget();

};

