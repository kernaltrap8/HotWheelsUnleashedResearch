#pragma once
#include "CoreMinimal.h"
#include "EBPLoginStatus.generated.h"

UENUM(BlueprintType)
namespace EBPLoginStatus {
    enum Type {
        NotLoggedIn,
        UsingLocalProfile,
        LoggedIn,
    };
}

