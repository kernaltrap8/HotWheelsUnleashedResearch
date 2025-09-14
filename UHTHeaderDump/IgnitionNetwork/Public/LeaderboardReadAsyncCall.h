#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
#include "BPUniqueNetId.h"
#include "EVariantType.h"
#include "OlineStatsArrayDelegateDelegate.h"
#include "LeaderboardReadAsyncCall.generated.h"

class ULeaderboardReadAsyncCall;
class UObject;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API ULeaderboardReadAsyncCall : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOlineStatsArrayDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    ULeaderboardReadAsyncCall();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static ULeaderboardReadAsyncCall* ReadPlayerRecord(UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static ULeaderboardReadAsyncCall* ReadLeaderboardByRank(UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType, int32 RankFrom, int32 NumberOfRows);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static ULeaderboardReadAsyncCall* ReadLeaderboardByPlayers(UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType, const TArray<FBPUniqueNetId>& aPlayers);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static ULeaderboardReadAsyncCall* ReadLeaderboardByFriends(UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType);
    
};

