#pragma once
#include "CoreMinimal.h"
#include "VisibilityCondition.h"
#include "AvailableVideoSettingsVisibilityCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UAvailableVideoSettingsVisibilityCondition : public UVisibilityCondition {
    GENERATED_BODY()
public:
    UAvailableVideoSettingsVisibilityCondition();

};

