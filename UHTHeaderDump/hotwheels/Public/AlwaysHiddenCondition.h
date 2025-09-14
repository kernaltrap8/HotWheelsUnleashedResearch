#pragma once
#include "CoreMinimal.h"
#include "VisibilityCondition.h"
#include "AlwaysHiddenCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UAlwaysHiddenCondition : public UVisibilityCondition {
    GENERATED_BODY()
public:
    UAlwaysHiddenCondition();

};

