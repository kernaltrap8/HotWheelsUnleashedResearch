#pragma once
#include "CoreMinimal.h"
#include "VisibilityCondition.h"
#include "AlwaysVisibleCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UAlwaysVisibleCondition : public UVisibilityCondition {
    GENERATED_BODY()
public:
    UAlwaysVisibleCondition();

};

