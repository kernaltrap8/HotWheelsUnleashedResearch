#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "MileNetOnFriendsIdsBatchRetrievedDelegateDelegate.h"
#include "MileNetOnFriendsIdsRetrievedDelegateDelegate.h"
#include "MileNetOnFriendsRetrievedDelegateDelegate.h"
#include "MileNetFriends.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONNETWORK_API UMileNetFriends : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMileNetOnFriendsRetrievedDelegate OnFriendsRetrieved;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMileNetOnFriendsIdsRetrievedDelegate OnFriendsMileNetIdsRetrieved;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMileNetOnFriendsIdsBatchRetrievedDelegate OnFriendsMileNetIdsBatchRetrieved;
    
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 FriendsRequestDelay;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TargetSubsystem;
    
public:
    UMileNetFriends();

};

