#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "SplitScreenAchievementAlertState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API USplitScreenAchievementAlertState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    USplitScreenAchievementAlertState();

};

