#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ApplySettingsFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UApplySettingsFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UApplySettingsFsmState();

};

