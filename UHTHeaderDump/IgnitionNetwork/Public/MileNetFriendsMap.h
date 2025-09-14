#pragma once
#include "CoreMinimal.h"
#include "BPFriendInfo.h"
#include "MileNetFriendsMap.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONNETWORK_API FMileNetFriendsMap {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FBPFriendInfo, FString> Friends;
    
    FMileNetFriendsMap();
};

