#pragma once
#include "CoreMinimal.h"
#include "IgnitionRemoteFileManagerGetUserLikesDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FIgnitionRemoteFileManagerGetUserLikesDelegate, int32, Response, const FString&, UserId, int32, Likes);

