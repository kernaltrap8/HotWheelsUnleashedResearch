#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
#include "ChallengesArrayDelegateDelegate.h"
#include "GetPreviousChallengesAsyncCall.generated.h"

class UGetPreviousChallengesAsyncCall;
class UObject;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UGetPreviousChallengesAsyncCall : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FChallengesArrayDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    UGetPreviousChallengesAsyncCall();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UGetPreviousChallengesAsyncCall* GetPreviousChallenges(UObject* WorldContextObject, bool bForceRefresh);
    
};

