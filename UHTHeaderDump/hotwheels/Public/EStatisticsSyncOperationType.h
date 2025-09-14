#pragma once
#include "CoreMinimal.h"
#include "EStatisticsSyncOperationType.generated.h"

UENUM(BlueprintType)
enum class EStatisticsSyncOperationType : uint8 {
    UploadProfileToServer,
    DownloadProfileFromServer,
};

