#pragma once
#include "CoreMinimal.h"
#include "EEnvironmentSetupSource.generated.h"

UENUM(BlueprintType)
enum class EEnvironmentSetupSource : uint8 {
    PlayerProfile,
    VisitOtherBasement,
    CustomizeRace,
};

