#pragma once
#include "CoreMinimal.h"
#include "UGCBrowsingDataSourceUIComponent.h"
#include "BaseCustomTrackBrowsingDataSourceUIComponent.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UBaseCustomTrackBrowsingDataSourceUIComponent : public UUGCBrowsingDataSourceUIComponent {
    GENERATED_BODY()
public:
    UBaseCustomTrackBrowsingDataSourceUIComponent();

};

