#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "PlayerSentReadyDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "ClientSynchronizationContainerFsmState.generated.h"

class UIgnitionDialog;
class UIgnitionPage;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UClientSynchronizationContainerFsmState : public UIgnitionFsmContainerState {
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
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
public:
    UClientSynchronizationContainerFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void TrySendReady();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPlayerSentReady();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBeginWait();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanSendReady();
    
};

