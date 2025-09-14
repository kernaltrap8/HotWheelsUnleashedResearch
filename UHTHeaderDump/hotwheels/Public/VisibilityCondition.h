#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "VisibilityCondition.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class HOTWHEELS_API UVisibilityCondition : public UObject {
    GENERATED_BODY()
public:
    UVisibilityCondition();

};

