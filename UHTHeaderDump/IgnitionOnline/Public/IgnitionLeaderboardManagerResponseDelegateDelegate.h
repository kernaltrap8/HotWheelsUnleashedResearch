#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLeaderboardManagerResponse.h"
#include "IgnitionLeaderboardManagerResponseDelegateDelegate.generated.h"

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIgnitionLeaderboardManagerResponseDelegate, EIgnitionLeaderboardManagerResponse, Response);

