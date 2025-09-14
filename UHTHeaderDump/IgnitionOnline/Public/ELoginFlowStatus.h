#pragma once
#include "CoreMinimal.h"
#include "ELoginFlowStatus.generated.h"

UENUM(BlueprintType)
enum class ELoginFlowStatus : uint8 {
    None,
    PlatformLogin,
    LoginToServices,
    CheckPrivileges,
    CheckingPolicy,
    Complete,
    Transitioning,
    AdditionalServicesLogin,
};

