#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "TutorialAchievementRestoreFSMStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTutorialAchievementRestoreFSMStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UTutorialAchievementRestoreFSMStateBehavior();

};

