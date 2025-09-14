#include "BPOnlineStatsRowFunctionLibrary.h"

UBPOnlineStatsRowFunctionLibrary::UBPOnlineStatsRowFunctionLibrary() {
}

int32 UBPOnlineStatsRowFunctionLibrary::GetRank(FBPOnlineStatsRow& reference) {
    return 0;
}

UBPVariant* UBPOnlineStatsRowFunctionLibrary::GetPlayerScore(FBPOnlineStatsRow& reference, const FName& StatName) {
    return NULL;
}

FString UBPOnlineStatsRowFunctionLibrary::GetPlayerNickname(FBPOnlineStatsRow& reference) {
    return TEXT("");
}

FBPUniqueNetId UBPOnlineStatsRowFunctionLibrary::GetPlayerId(FBPOnlineStatsRow& reference) {
    return FBPUniqueNetId{};
}

FString UBPOnlineStatsRowFunctionLibrary::GetAdditionalDataAsJson(FBPOnlineStatsRow& reference) {
    return TEXT("");
}


