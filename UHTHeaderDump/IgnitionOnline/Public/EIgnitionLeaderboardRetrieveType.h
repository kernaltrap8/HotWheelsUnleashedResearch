#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLeaderboardRetrieveType.generated.h"

UENUM(BlueprintType)
enum EIgnitionLeaderboardRetrieveType {
    Self,
    Range,
    FriendsSelf,
    FriendsRange,
    List,
};

