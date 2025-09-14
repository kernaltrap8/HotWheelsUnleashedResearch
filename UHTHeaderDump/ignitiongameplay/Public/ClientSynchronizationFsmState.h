#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "PlayerSentReadyDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "ClientSynchronizationFsmState.generated.h"

class UIgnitionDialog;
class UIgnitionPage;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UClientSynchronizationFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> WaitPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> WaitDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WaitingID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RefreshReadyDuration;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerSentReadyDelegate OnPlayerReady;
    
    UClientSynchronizationFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void TrySendReady();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanSendReady();
    
};

