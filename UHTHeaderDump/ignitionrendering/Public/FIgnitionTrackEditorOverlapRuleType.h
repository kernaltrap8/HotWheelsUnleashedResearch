#pragma once
#include "CoreMinimal.h"
#include "FIgnitionTrackEditorOverlapRuleType.generated.h"

UENUM(BlueprintType)
enum class FIgnitionTrackEditorOverlapRuleType : uint8 {
    Allow,
    Deny,
    Require,
};

