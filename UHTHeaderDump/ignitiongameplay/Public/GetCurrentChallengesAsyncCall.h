#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
#include "ChallengesArrayDelegateDelegate.h"
#include "GetCurrentChallengesAsyncCall.generated.h"

class UGetCurrentChallengesAsyncCall;
class UObject;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UGetCurrentChallengesAsyncCall : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FChallengesArrayDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    UGetCurrentChallengesAsyncCall();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UGetCurrentChallengesAsyncCall* GetCurrentChallenges(UObject* WorldContextObject, bool bForceRefresh);
    
};

