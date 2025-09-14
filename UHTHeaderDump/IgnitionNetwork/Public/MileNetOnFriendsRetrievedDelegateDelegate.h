#pragma once
#include "CoreMinimal.h"
#include "BPFriendInfo.h"
#include "MileNetOnFriendsRetrievedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FMileNetOnFriendsRetrievedDelegate, bool, bWasSuccessful, const TArray<FBPFriendInfo>&, FriendList);

