#pragma once
#include "CoreMinimal.h"
#include "MileNetFriendsMap.h"
#include "MileNetOnFriendsIdsRetrievedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FMileNetOnFriendsIdsRetrievedDelegate, bool, bWasSuccessful, const FMileNetFriendsMap&, FriendList);

