#pragma once
#include "CoreMinimal.h"
#include "EIgnitionRemoteFileManagerResponse.generated.h"

UENUM(BlueprintType)
enum class EIgnitionRemoteFileManagerResponse : uint8 {
    Ok,
    BadRequest,
    Conflict,
    NotEnoughSpace,
    Forbidden,
    NotFound,
    Gone,
    IOException,
    RequestedRangeNotSatisfiable,
    BodyDecriptionIssue,
    NameAlreadyInUse,
    CANNOT_SEND,
};

