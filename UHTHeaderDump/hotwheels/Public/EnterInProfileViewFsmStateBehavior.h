#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "EnterInProfileViewFsmStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UEnterInProfileViewFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UEnterInProfileViewFsmStateBehavior();

};

