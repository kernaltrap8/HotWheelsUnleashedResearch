#pragma once
#include "CoreMinimal.h"
#include "EBPOnJoinSessionCompleteResult.generated.h"

UENUM(BlueprintType)
enum class EBPOnJoinSessionCompleteResult : uint8 {
    Success,
    SessionIsFull,
    SessionDoesNotExist,
    CouldNotRetrieveAddress,
    AlreadyInSession,
    UserCannotCrossPlay,
    IncompatibleSession,
    UnknownError,
};

