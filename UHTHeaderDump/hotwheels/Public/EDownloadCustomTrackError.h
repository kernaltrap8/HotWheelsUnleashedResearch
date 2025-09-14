#pragma once
#include "CoreMinimal.h"
#include "EDownloadCustomTrackError.generated.h"

UENUM(BlueprintType)
enum class EDownloadCustomTrackError : uint8 {
    DownloadError,
    TrackBlocked,
    UGCBlocked,
};

