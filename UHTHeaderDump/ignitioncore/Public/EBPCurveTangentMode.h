#pragma once
#include "CoreMinimal.h"
#include "EBPCurveTangentMode.generated.h"

UENUM(BlueprintType)
enum class EBPCurveTangentMode : uint8 {
    BPCTM_Auto,
    BPCTM_User,
    BPCTM_Break,
    BPCTM_None,
};

