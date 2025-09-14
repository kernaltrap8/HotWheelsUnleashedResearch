#pragma once
#include "CoreMinimal.h"
#include "GetUserLikesDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FGetUserLikesDelegate, int32, StatusCodeResponse, const FString&, UserId, int32, Likes);

