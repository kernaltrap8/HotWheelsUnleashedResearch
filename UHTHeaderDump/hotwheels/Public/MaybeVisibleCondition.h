#pragma once
#include "CoreMinimal.h"
#include "VisibilityCondition.h"
#include "MaybeVisibleCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UMaybeVisibleCondition : public UVisibilityCondition {
    GENERATED_BODY()
public:
    UMaybeVisibleCondition();

};

