#pragma once
#include "CoreMinimal.h"
#include "ECareerSceneNavState.generated.h"

UENUM(BlueprintType)
enum class ECareerSceneNavState : uint8 {
    Step,
    StepAnim,
    Free,
    Ext,
    ExtAnim,
};

