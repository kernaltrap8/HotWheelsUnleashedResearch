#pragma once
#include "CoreMinimal.h"
#include "ReplayFileMode.generated.h"

UENUM(BlueprintType)
namespace ReplayFileMode {
    enum Type {
        ReplayDefault,
        ReplayWriteToFile,
        ReplayReadFromFile,
    };
}

