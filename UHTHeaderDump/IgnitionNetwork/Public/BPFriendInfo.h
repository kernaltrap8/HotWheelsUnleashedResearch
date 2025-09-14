#pragma once
#include "CoreMinimal.h"
#include "BPFriendPresenceInfo.h"
#include "BPUniqueNetId.h"
#include "EBPOnlinePresenceState.h"
#include "BPFriendInfo.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONNETWORK_API FBPFriendInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DisplayName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RealName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EBPOnlinePresenceState::Type> OnlineState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBPUniqueNetId UniqueNetId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPlayingSameGame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBPFriendPresenceInfo PresenceInfo;
    
    FBPFriendInfo();
};
FORCEINLINE uint32 GetTypeHash(const FBPFriendInfo) { return 0; }

