#include "LeaderboardReadAsyncCall.h"

ULeaderboardReadAsyncCall::ULeaderboardReadAsyncCall() {
}

ULeaderboardReadAsyncCall* ULeaderboardReadAsyncCall::ReadPlayerRecord(UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType) {
    return NULL;
}

ULeaderboardReadAsyncCall* ULeaderboardReadAsyncCall::ReadLeaderboardByRank(UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType, int32 RankFrom, int32 NumberOfRows) {
    return NULL;
}

ULeaderboardReadAsyncCall* ULeaderboardReadAsyncCall::ReadLeaderboardByPlayers(UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType, const TArray<FBPUniqueNetId>& aPlayers) {
    return NULL;
}

ULeaderboardReadAsyncCall* ULeaderboardReadAsyncCall::ReadLeaderboardByFriends(UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType) {
    return NULL;
}


